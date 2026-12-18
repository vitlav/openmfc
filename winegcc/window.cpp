#include <afxcmn.h>
#include <map>
#include <memory>
#include <utility>

// Objects attached to a live window are owned by the application. Borrowed
// handles get a separate wrapper, never reinterpret an HWND as a CWnd*.
namespace {
constexpr wchar_t property[] = L"OpenMFC.Window";
thread_local MSG current{};
CWnd *attached(HWND h) { return (CWnd *)GetPropW(h, property); }
LRESULT CALLBACK route(HWND h, UINT msg, WPARAM w, LPARAM l, UINT_PTR id, DWORD_PTR data) {
    auto *wnd = (CWnd *)data;
    auto saved = std::exchange(current, MSG{h, msg, w, l});
    auto result = wnd->WindowProc(msg, w, l);
    current = saved;
    if (msg == WM_NCDESTROY && attached(h) == wnd) {
        RemoveWindowSubclass(h, route, id);
        RemovePropW(h, property);
        wnd->m_hWnd = nullptr;
        wnd->PostNcDestroy();
    }
    return result;
}
INT_PTR CALLBACK init(HWND h, UINT m, WPARAM, LPARAM l) {
    if (m != WM_INITDIALOG)
        return FALSE;
    auto *dlg = reinterpret_cast<CDialog *>(l);
    if (!dlg->SubclassWindow(h))
        return FALSE;
    dlg->PreInitDialog();
    BOOL focus = dlg->OnInitDialog();
    if (attached(h) == dlg && dlg->CheckAutoCenter())
        dlg->CenterWindow(nullptr);
    return focus;
}
const AFX_MSGMAP_ENTRY *findEntry(CWnd *wnd, UINT msg, UINT id = 0, UINT code = 0) {
    for (auto map = wnd->GetMessageMap(); map; map = map->pfnGetBaseMap ? map->pfnGetBaseMap() : nullptr) {
        for (auto p = map->lpEntries; p && p->pfn; ++p) {
            if (p->nMessage == msg && p->nCode == code && id >= p->nID && id <= p->nLastID)
                return p;
        }
    }
    return nullptr;
}
template <class R = void, class... A> R invoke(CWnd *wnd, const AFX_MSGMAP_ENTRY *entry, A... args) {
    auto handler = reinterpret_cast<R (CCmdTarget::*)(A...)>(entry->pfn);
    return (wnd->*handler)(args...);
}
} // namespace
BOOL CWnd::SubclassWindow(HWND h) {
    if (!h || m_hWnd || attached(h) || !SetPropW(h, property, this))
        return FALSE;
    m_hWnd = h;
    PreSubclassWindow();
    if (SetWindowSubclass(h, route, 1, (DWORD_PTR)this))
        return TRUE;
    RemovePropW(h, property);
    m_hWnd = nullptr;
    return FALSE;
}
extern "C" void OpenMfcDestroyCWndMembers(CWnd *p) {
    HWND h = p->m_hWnd;
    if (h && attached(h) == p) {
        RemoveWindowSubclass(h, route, 1);
        RemovePropW(h, property);
        p->m_hWnd = nullptr;
        ::DestroyWindow(h);
    }
}
extern "C" BOOL impl__DestroyWindow_CWnd__UEAAHXZ(CWnd *p) { return ::DestroyWindow(p->m_hWnd); }
CWnd *CWnd::FromHandle(HWND h) {
    if (!h)
        return nullptr;
    if (auto *p = attached(h))
        return p;
    static thread_local std::map<HWND, std::unique_ptr<CWnd>> borrowed;
    auto &p = borrowed[h];
    if (!p) {
        wchar_t name[80]{};
        ::GetClassNameW(h, name, 80);
        if (!lstrcmpiW(name, WC_HEADERW))
            p = std::make_unique<CHeaderCtrl>();
        else if (!lstrcmpiW(name, L"Edit"))
            p = std::make_unique<CEdit>();
        else
            p = std::make_unique<CWnd>();
        p->m_hWnd = h;
    }
    return p.get();
}
BOOL CWnd::Create(const wchar_t *c, const wchar_t *title, DWORD s, const RECT &r, CWnd *parent, UINT id,
                  CCreateContext *ctx) {
    return CreateEx(0, c, title, s, r, parent, id, ctx);
}
BOOL CWnd::CreateEx(DWORD e, const wchar_t *c, const wchar_t *title, DWORD s, const RECT &r, CWnd *parent,
                    UINT id, void *arg) {
    return CreateEx(e, c, title, s, r.left, r.top, r.right - r.left, r.bottom - r.top,
                    parent ? parent->m_hWnd : nullptr, (HMENU)(UINT_PTR)id, arg);
}
BOOL CWnd::CreateEx(DWORD e, const wchar_t *c, const wchar_t *title, DWORD s, int x, int y, int w, int h,
                    HWND parent, HMENU id, void *arg) {
    CREATESTRUCTW cs{arg, AfxGetInstanceHandle(), id, parent, h, w, y, x, (LONG)s, title, c, e};
    if (!PreCreateWindow(cs))
        return FALSE;
    HWND handle = ::CreateWindowExW(cs.dwExStyle, cs.lpszClass, cs.lpszName, cs.style, cs.x, cs.y, cs.cx,
                                    cs.cy, cs.hwndParent, cs.hMenu, cs.hInstance, cs.lpCreateParams);
    if (!handle)
        return FALSE;
    if (!SubclassWindow(handle)) {
        ::DestroyWindow(handle);
        return FALSE;
    }
    if (auto *entry = findEntry(this, WM_CREATE); entry && invoke<int>(this, entry, &cs) == -1) {
        DestroyWindow();
        return FALSE;
    }
    return TRUE;
}
BOOL CWnd::PreCreateWindow(CREATESTRUCTW &) { return TRUE; }
LRESULT CWnd::DefWindowProcW(UINT m, WPARAM w, LPARAM l) { return DefSubclassProc(m_hWnd, m, w, l); }
LONGLONG CWnd::Default() { return DefWindowProcW(current.message, current.wParam, current.lParam); }
const AFX_MSGMAP *CWnd::GetThisMessageMap() { return nullptr; }
const AFX_MSGMAP *CWnd::GetMessageMap() const { return GetThisMessageMap(); }
const AFX_MSGMAP *CDialog::GetThisMessageMap() { return CWnd::GetThisMessageMap(); }
const AFX_MSGMAP *CDialog::GetMessageMap() const { return GetThisMessageMap(); }
extern "C" int impl__OnWndMsg_CWnd__MEAAHI_K_JPEA_J_Z(CWnd *p, UINT m, WPARAM w, LPARAM l, LRESULT *result) {
    if (m == WM_COMMAND) {
        if (auto entry = findEntry(p, m, LOWORD(w), HIWORD(w) == 1 && !l ? 0 : HIWORD(w))) {
            invoke(p, entry);
            return TRUE;
        }
        return p->OnCommand(w, l);
    }
    if (m == WM_NOTIFY && l) {
        auto *n = (NMHDR *)l;
        if (auto child = attached(n->hwndFrom)) {
            if (auto entry = findEntry(child, WM_NOTIFY + WM_REFLECT_BASE, 0, LOWORD(n->code))) {
                invoke(child, entry, n, result);
                return TRUE;
            }
        }
        return p->OnNotify(w, l, result);
    }
    auto e = findEntry(p, m);
    if (!e)
        return FALSE;
    CPoint point(GET_X_LPARAM(l), GET_Y_LPARAM(l));
    switch (e->nSig) {
    case AfxSig_l_w_l:
        *result = invoke<LRESULT>(p, e, w, l);
        break;
    case AfxSig_v_u_ii:
        invoke(p, e, (UINT)w, (int)LOWORD(l), (int)HIWORD(l));
        break;
    case AfxSig_v_u_uu:
        invoke(p, e, (UINT)w, (UINT)LOWORD(l), (UINT)HIWORD(l));
        break;
    case AfxSig_v_up_v:
        invoke(p, e, w);
        break;
    case AfxSig_ACTIVATE:
        invoke(p, e, (UINT)LOWORD(w), CWnd::FromHandle((HWND)l), (BOOL)HIWORD(w));
        break;
    case AfxSig_v_W_p:
        invoke(p, e, CWnd::FromHandle((HWND)w), point);
        break;
    case AfxSig_l_p:
        *result = invoke<LRESULT>(p, e, point);
        break;
    case AfxSig_u_v_v:
        *result = invoke<UINT>(p, e);
        break;
    case AfxSig_v_v_s:
        invoke(p, e, (MINMAXINFO *)l);
        break;
    case AfxSig_v_u_p:
        invoke(p, e, (UINT)w, point);
        break;
    case AfxSig_v_M_v:
        invoke(p, e, CMenu::FromHandle((HMENU)w));
        break;
    case AfxSig_v_uu_M:
        invoke(p, e, (UINT)LOWORD(w), (UINT)HIWORD(w), CMenu::FromHandle((HMENU)l));
        break;
    case AfxSig_OWNERDRAW:
        invoke(p, e, (int)w, (DRAWITEMSTRUCT *)l);
        *result = TRUE;
        break;
    default:
        if (m != WM_PAINT && m != WM_DESTROY)
            return FALSE;
        invoke(p, e);
    }
    return TRUE;
}
BOOL CWnd::CreateDlgIndirect(const DLGTEMPLATE *t, void *parent, HINSTANCE instance) {
    auto dlg = dynamic_cast<CDialog *>(this);
    auto owner = static_cast<CWnd *>(parent);
    return dlg &&
           ::CreateDialogIndirectParamW(instance, t, owner ? owner->m_hWnd : nullptr, init, (LPARAM)dlg);
}
CDialog::CDialog() : CDialog((const wchar_t *)nullptr, nullptr) {}
CDialog::CDialog(UINT id, CWnd *owner) : CDialog(MAKEINTRESOURCEW(id), owner) {}
CDialog::CDialog(const wchar_t *name, CWnd *owner)
    : m_nIDHelp(0), m_lpszTemplateName(name), m_hDialogTemplate(nullptr), m_lpDialogTemplate(nullptr),
      m_lpDialogInit(nullptr), m_pParentWnd(owner), m_hWndTop(nullptr), m_bClosedByEndDialog(FALSE),
      m_pOccDialogInfo(nullptr) {}
CDialog::~CDialog() = default;
BOOL CDialog::Create(const wchar_t *name, CWnd *parent) {
    return ::CreateDialogParamW(AfxGetResourceHandle(), name, parent ? parent->m_hWnd : nullptr, init,
                                (LPARAM)this) != nullptr;
}
BOOL CDialog::Create(UINT id, CWnd *parent) { return Create(MAKEINTRESOURCEW(id), parent); }
BOOL CDialog::CreateIndirect(const DLGTEMPLATE *t, CWnd *parent, void *) {
    return CreateDlgIndirect(t, parent, AfxGetResourceHandle());
}
BOOL CDialog::CreateIndirect(HGLOBAL g, CWnd *parent) {
    auto t = (DLGTEMPLATE *)::GlobalLock(g);
    if (!t)
        return FALSE;
    auto ok = CreateIndirect(t, parent);
    GlobalUnlock(g);
    return ok;
}
INT_PTR CDialog::DoModal() {
    auto parent = m_pParentWnd ? m_pParentWnd->m_hWnd : ::GetActiveWindow();
    return ::DialogBoxParamW(AfxGetResourceHandle(), m_lpszTemplateName, parent, init, (LPARAM)this);
}
void CDialog::EndDialog(int code) {
    m_bClosedByEndDialog = TRUE;
    ::EndDialog(m_hWnd, code);
}
void CDialog::OnOK() { EndDialog(IDOK); }
void CDialog::OnCancel() { EndDialog(IDCANCEL); }
BOOL CDialog::OnCmdMsg(UINT id, int code, void *extra, AFX_CMDHANDLERINFO *info) {
    if (!code && !info) {
        if (id == IDOK) {
            OnOK();
            return TRUE;
        }
        if (id == IDCANCEL) {
            OnCancel();
            return TRUE;
        }
    }
    return CWnd::OnCmdMsg(id, code, extra, info);
}
BOOL CDialog::OnInitDialog() { return TRUE; }
void CDialog::OnSetFont(CFont *font) { SetFont(font); }
void CDialog::PreInitDialog() {}
BOOL CDialog::PreTranslateMessage(MSG *msg) { return ::IsDialogMessageW(m_hWnd, msg); }
BOOL CDialog::CheckAutoCenter() { return TRUE; }
BOOL CDialog::SetOccDialogInfo(_AFX_OCC_DIALOG_INFO *info) {
    m_pOccDialogInfo = info;
    return TRUE;
}
_AFX_OCC_DIALOG_INFO *CDialog::GetOccDialogInfo() { return m_pOccDialogInfo; }
void CWnd::CenterWindow(void *parent) {
    auto owner = static_cast<CWnd *>(parent);
    RECT r{}, area{};
    if (!::GetWindowRect(m_hWnd, &r))
        return;
    if (!owner || !::GetWindowRect(owner->m_hWnd, &area))
        SystemParametersInfoW(SPI_GETWORKAREA, 0, &area, 0);
    SetWindowPos(nullptr, (area.left + area.right - r.right + r.left) / 2,
                 (area.top + area.bottom - r.bottom + r.top) / 2, 0, 0,
                 SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE);
}
int CWnd::SetWindowPos(const CWnd *after, int x, int y, int w, int h, UINT flags) {
    return ::SetWindowPos(m_hWnd, after ? after->m_hWnd : nullptr, x, y, w, h, flags);
}
static BOOL changeStyle(HWND h, int index, DWORD remove, DWORD add, UINT flags) {
    auto old = GetWindowLongW(h, index);
    auto value = (old & ~remove) | add;
    if (value == old)
        return FALSE;
    SetLastError(0);
    if (!SetWindowLongW(h, index, value) && GetLastError())
        return FALSE;
    if (flags)
        ::SetWindowPos(h, nullptr, 0, 0, 0, 0,
                       SWP_NOZORDER | SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE | flags);
    return TRUE;
}
BOOL CWnd::ModifyStyle(HWND h, DWORD remove, DWORD add, UINT flags) {
    return changeStyle(h, GWL_STYLE, remove, add, flags);
}
BOOL CWnd::ModifyStyleEx(HWND h, DWORD remove, DWORD add, UINT flags) {
    return changeStyle(h, GWL_EXSTYLE, remove, add, flags);
}
DWORD CWnd::GetStyle() const { return GetWindowLongW(m_hWnd, GWL_STYLE); }
CWnd *CWnd::GetDlgItem(int id) const { return FromHandle(::GetDlgItem(m_hWnd, id)); }
BOOL CWnd::EnableWindow(BOOL on) { return ::EnableWindow(m_hWnd, on); }
BOOL CWnd::IsWindowEnabled() const { return ::IsWindowEnabled(m_hWnd); }
CWnd *CWnd::SetFocus() { return FromHandle(::SetFocus(m_hWnd)); }
int CWnd::MessageBoxW(const WCHAR *text, const WCHAR *title, UINT flags) {
    return ::MessageBoxW(m_hWnd, text, title, flags);
}
CMenu *CWnd::GetMenu() const { return CMenu::FromHandle(::GetMenu(m_hWnd)); }
BOOL CWnd::SetMenu(CMenu *menu) { return ::SetMenu(m_hWnd, menu ? menu->m_hMenu : nullptr); }
void CWnd::OnDestroy() { Default(); }
void CWnd::OnInitMenu(CMenu *) { Default(); }
void CWnd::OnKeyDown(UINT, UINT, UINT) { Default(); }
void CWnd::OnActivate(UINT, CWnd *, BOOL) { Default(); }
void CWnd::OnSize(UINT, int, int) { Default(); }
void CWnd::OnTimer(UINT_PTR) { Default(); }
UINT CWnd::OnGetDlgCode() { return Default(); }
LRESULT CWnd::OnNcHitTest(CPoint) { return Default(); }
void CWnd::CalcWindowRect(RECT *r, UINT) {
    ::AdjustWindowRectEx(r, GetStyle(), ::GetMenu(m_hWnd) != nullptr, ::GetWindowLongW(m_hWnd, GWL_EXSTYLE));
}
WNDPROC *CWnd::GetSuperWndProcAddr() { return &m_pfnSuper; }
void CWnd::InitializeAccessibility() { m_xAccessible = m_xAccessibleServer = nullptr; }
void CWnd::WinHelpW(ULONG_PTR data, UINT cmd) {
    ::WinHelpW(m_hWnd, AfxGetApp()->m_pszHelpFilePath, cmd, data);
}
void CWnd::WinHelpInternal(ULONG_PTR data, UINT cmd) { WinHelpW(data, cmd); }
void CWnd::EndModalLoop(int code) {
    m_nModalResult = code;
    ::PostMessageW(m_hWnd, WM_NULL, 0, 0);
}
BOOL CWnd::ContinueModal() { return !m_nModalResult; }
