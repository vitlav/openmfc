#include <afxcmn.h>
#include <map>
#include <utility>

// Maps contain non-owning views. Clear borrowed handles before the wrappers'
// destructors run, since the originals belong to the controls or the caller.
template <class T, class H, auto member> static T *borrowed(H h) {
    if (!h)
        return nullptr;
    struct View : T {
        ~View() { this->*member = nullptr; }
    };
    static thread_local std::map<H, View> cache;
    auto &view = cache[h];
    view.*member = h;
    return &view;
}
CMenu::~CMenu() {
    if (m_hMenu)
        ::DestroyMenu(m_hMenu);
}
CMenu *CMenu::FromHandle(HMENU h) { return borrowed<CMenu, HMENU, &CMenu::m_hMenu>(h); }
UINT CMenu::EnableMenuItem(UINT id, UINT flags) { return ::EnableMenuItem(m_hMenu, id, flags); }
UINT CMenu::CheckMenuItem(UINT id, UINT flags) { return ::CheckMenuItem(m_hMenu, id, flags); }
void CMenu::DrawItem(void *) {}
void CMenu::MeasureItem(void *) {}
CImageList::CImageList() : m_hImageList(nullptr) {}
CImageList::~CImageList() { DeleteImageList(); }
CImageList *CImageList::FromHandle(HIMAGELIST h) {
    return borrowed<CImageList, HIMAGELIST, &CImageList::m_hImageList>(h);
}
BOOL CImageList::Attach(HIMAGELIST h) {
    if (!h || m_hImageList)
        return FALSE;
    m_hImageList = h;
    return TRUE;
}
HIMAGELIST CImageList::Detach() { return std::exchange(m_hImageList, nullptr); }
BOOL CImageList::DeleteImageList() { return m_hImageList && ImageList_Destroy(Detach()); }
CFont::CFont() = default;
BOOL CGdiObject::Attach(HGDIOBJ h) {
    if (!h || m_hObject)
        return FALSE;
    m_hObject = h;
    return TRUE;
}
HGDIOBJ CGdiObject::Detach() { return std::exchange(m_hObject, nullptr); }
BOOL CGdiObject::DeleteObject() { return m_hObject && ::DeleteObject(Detach()); }
BOOL CBitmap::LoadBitmapW(UINT id) {
    return !m_hObject && Attach(::LoadBitmapW(AfxGetResourceHandle(), MAKEINTRESOURCEW(id)));
}
static CFont *fontView(HGDIOBJ h) { return borrowed<CFont, HGDIOBJ, &CFont::m_hObject>(h); }
CFont *CWnd::GetFont() const { return fontView((HGDIOBJ)::SendMessageW(m_hWnd, WM_GETFONT, 0, 0)); }
void CWnd::SetFont(CFont *font, BOOL draw) {
    ::SendMessageW(m_hWnd, WM_SETFONT, font ? (WPARAM)font->m_hObject : 0, draw);
}
CDC::CDC() : m_hDC(nullptr), m_hAttribDC(nullptr), m_bPrinting(FALSE) {}
CDC::~CDC() {
    if (m_hDC)
        ::DeleteDC(m_hDC);
}
CClientDC::CClientDC(CWnd *wnd) : m_hWnd(wnd ? wnd->m_hWnd : nullptr) {
    m_hDC = m_hAttribDC = ::GetDC(m_hWnd);
}
CClientDC::~CClientDC() {
    if (m_hDC)
        ::ReleaseDC(m_hWnd, m_hDC);
    m_hDC = m_hAttribDC = nullptr;
}
void CDC::SetAttribDC(HDC dc) { m_hAttribDC = dc; }
void CDC::SetOutputDC(HDC dc) { m_hDC = dc; }
void CDC::ReleaseAttribDC() { m_hAttribDC = nullptr; }
void CDC::ReleaseOutputDC() { m_hDC = nullptr; }
int CDC::SaveDC() { return ::SaveDC(m_hDC); }
BOOL CDC::RestoreDC(int i) { return ::RestoreDC(m_hDC, i); }
CGdiObject *CDC::SelectStockObject(int id) {
    return borrowed<CGdiObject, HGDIOBJ, &CGdiObject::m_hObject>(::SelectObject(m_hDC, ::GetStockObject(id)));
}
CFont *CDC::SelectObject(CFont *f) { return fontView(::SelectObject(m_hDC, f->m_hObject)); }
COLORREF CDC::SetBkColor(COLORREF c) { return ::SetBkColor(m_hDC, c); }
COLORREF CDC::SetTextColor(COLORREF c) { return ::SetTextColor(m_hDC, c); }
int CDC::SetMapMode(int mode) { return ::SetMapMode(m_hDC, mode); }
CPoint CDC::SetViewportOrg(int x, int y) {
    POINT p{};
    ::SetViewportOrgEx(m_hDC, x, y, &p);
    return p;
}
CPoint CDC::OffsetViewportOrg(int x, int y) {
    POINT p{};
    ::OffsetViewportOrgEx(m_hDC, x, y, &p);
    return p;
}
CSize CDC::SetViewportExt(int x, int y) {
    SIZE s{};
    ::SetViewportExtEx(m_hDC, x, y, &s);
    return s;
}
CSize CDC::SetWindowExt(int x, int y) {
    SIZE s{};
    ::SetWindowExtEx(m_hDC, x, y, &s);
    return s;
}
CSize CDC::ScaleViewportExt(int a, int b, int c, int d) {
    SIZE s{};
    ::ScaleViewportExtEx(m_hDC, a, b, c, d, &s);
    return s;
}
CSize CDC::ScaleWindowExt(int a, int b, int c, int d) {
    SIZE s{};
    ::ScaleWindowExtEx(m_hDC, a, b, c, d, &s);
    return s;
}
int CDC::GetClipBox(LPRECT r) const { return ::GetClipBox(m_hDC, r); }
BOOL CDC::PtVisible(int x, int y) const { return ::PtVisible(m_hDC, x, y); }
BOOL CDC::RectVisible(LPCRECT r) const { return ::RectVisible(m_hDC, r); }
BOOL CDC::TextOut(int x, int y, const wchar_t *t, int n) {
    return ::TextOutW(m_hDC, x, y, t, n < 0 ? lstrlenW(t) : n);
}
BOOL CDC::ExtTextOut(int x, int y, UINT options, LPCRECT r, const wchar_t *t, UINT n, const int *dx) {
    return ::ExtTextOutW(m_hDC, x, y, options, r, t, n, dx);
}
CSize CDC::TabbedTextOut(int x, int y, const wchar_t *t, int n, int count, int *tabs, int start) {
    auto v = ::TabbedTextOutW(m_hDC, x, y, t, n, count, tabs, start);
    return CSize(LOWORD(v), HIWORD(v));
}
int CDC::DrawText(const wchar_t *t, int n, LPRECT r, UINT flags) {
    return ::DrawTextW(m_hDC, t, n, r, flags);
}
int CDC::DrawTextEx(wchar_t *t, int n, LPRECT r, UINT flags, LPDRAWTEXTPARAMS p) {
    return ::DrawTextExW(m_hDC, t, n, r, flags, p);
}
BOOL CDC::GrayString(CBrush *b, GRAYSTRINGPROC proc, LPARAM data, int n, int x, int y, int w, int h) {
    return ::GrayStringW(m_hDC, b ? (HBRUSH)b->m_hObject : nullptr, proc, data, n, x, y, w, h);
}
int CDC::Escape(int op, int n, const char *data, void *out) { return ::Escape(m_hDC, op, n, data, out); }
