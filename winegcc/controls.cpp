#include <afxcmn.h>
#include <vector>

BOOL CHeaderCtrl::GetItem(int i, HDITEMW *p) const { return Header_GetItem(m_hWnd, i, p); }
BOOL CHeaderCtrl::SetItem(int i, HDITEMW *p) { return Header_SetItem(m_hWnd, i, p); }
int CHeaderCtrl::GetItemCount() const { return Header_GetItemCount(m_hWnd); }
CHeaderCtrl *CListCtrl::GetHeaderCtrl() const {
    return dynamic_cast<CHeaderCtrl *>(FromHandle(ListView_GetHeader(m_hWnd)));
}
BOOL CListCtrl::SetColumnOrderArray(int n, int *a) { return ListView_SetColumnOrderArray(m_hWnd, n, a); }
BOOL CListCtrl::GetColumnOrderArray(int *a, int n) const {
    return ListView_GetColumnOrderArray(m_hWnd, n, a);
}
DWORD CListCtrl::SetExtendedStyle(DWORD style) {
    return ::SendMessageW(m_hWnd, LVM_SETEXTENDEDLISTVIEWSTYLE, 0, style);
}
DWORD CListCtrl::GetExtendedStyle() const { return ListView_GetExtendedListViewStyle(m_hWnd); }
BOOL CListCtrl::SetItemState(int i, UINT state, UINT mask) {
    LVITEMW item{};
    item.state = state;
    item.stateMask = mask;
    return ::SendMessageW(m_hWnd, LVM_SETITEMSTATE, i, (LPARAM)&item);
}
UINT CListCtrl::GetItemState(int i, UINT mask) const { return ListView_GetItemState(m_hWnd, i, mask); }
BOOL CListCtrl::SetColumnWidth(int i, int w) { return ListView_SetColumnWidth(m_hWnd, i, w); }
int CListCtrl::GetColumnWidth(int i) const { return ListView_GetColumnWidth(m_hWnd, i); }
BOOL CListCtrl::EnsureVisible(int i, BOOL partial) { return ListView_EnsureVisible(m_hWnd, i, partial); }
BOOL CListCtrl::GetItemPosition(int i, POINT *p) const { return ListView_GetItemPosition(m_hWnd, i, p); }
BOOL CListCtrl::GetItemRect(int i, RECT *p, UINT code) const {
    return ListView_GetItemRect(m_hWnd, i, p, code);
}
void *CListCtrl::GetFirstSelectedItemPosition() const {
    return (void *)(INT_PTR)(ListView_GetNextItem(m_hWnd, -1, LVNI_SELECTED) + 1);
}
int CListCtrl::GetNextSelectedItem(void *&pos) const {
    int i = (INT_PTR)pos - 1;
    pos = (void *)(INT_PTR)(ListView_GetNextItem(m_hWnd, i, LVNI_SELECTED) + 1);
    return i;
}
CImageList *CListCtrl::SetImageList(CImageList *list, int kind) {
    return CImageList::FromHandle(ListView_SetImageList(m_hWnd, list ? list->m_hImageList : nullptr, kind));
}
BOOL CListCtrl::SetItem(const LVITEMW *p) { return ListView_SetItem(m_hWnd, p); }
BOOL CListCtrl::SetItemCount(int n) { return ::SendMessageW(m_hWnd, LVM_SETITEMCOUNT, n, 0); }
BOOL CListCtrl::SortItems(PFNLVCOMPARE fn, DWORD_PTR data) { return ListView_SortItems(m_hWnd, fn, data); }
void CListCtrl::OnDrawItem(int, LPDRAWITEMSTRUCT) { Default(); }
CString CListCtrl::GetItemText(int i, int col) const {
    LVITEMW item{};
    item.iSubItem = col;
    for (int n = 128; n <= 1048576; n *= 2) {
        std::vector<wchar_t> text(n);
        item.pszText = text.data();
        item.cchTextMax = n;
        if (::SendMessageW(m_hWnd, LVM_GETITEMTEXTW, i, (LPARAM)&item) < n - 1)
            return CString(text.data(), (int)wcslen(text.data()));
    }
    return {};
}
CEdit *CTreeCtrl::GetEditControl() const {
    return dynamic_cast<CEdit *>(FromHandle(TreeView_GetEditControl(m_hWnd)));
}
CImageList *CTreeCtrl::SetImageList(CImageList *list, int kind) {
    return CImageList::FromHandle(TreeView_SetImageList(m_hWnd, list ? list->m_hImageList : nullptr, kind));
}
BOOL CTreeCtrl::SortChildren(HTREEITEM h) { return TreeView_SortChildren(m_hWnd, h, FALSE); }
UINT CTreeCtrl::GetItemState(HTREEITEM h, UINT mask) const {
    return ::SendMessageW(m_hWnd, TVM_GETITEMSTATE, (WPARAM)h, mask);
}
BOOL CTreeCtrl::SetItemState(HTREEITEM h, UINT s, UINT mask) {
    TVITEMW item{};
    item.hItem = h;
    item.mask = TVIF_STATE;
    item.state = s;
    item.stateMask = mask;
    return TreeView_SetItem(m_hWnd, &item);
}
HTREEITEM CTreeCtrl::GetNextItem(HTREEITEM h, UINT code) const {
    return TreeView_GetNextItem(m_hWnd, h, code);
}
BOOL CTreeCtrl::Select(HTREEITEM h, UINT code) { return TreeView_Select(m_hWnd, h, code); }
BOOL CTreeCtrl::GetItemRect(HTREEITEM h, RECT *r, BOOL text) const {
    return TreeView_GetItemRect(m_hWnd, h, r, text);
}
HTREEITEM CTreeCtrl::HitTest(POINT p, UINT *flags) const {
    TVHITTESTINFO hit{};
    hit.pt = p;
    auto h = TreeView_HitTest(m_hWnd, &hit);
    if (flags)
        *flags = hit.flags;
    return h;
}
CString CTreeCtrl::GetItemText(HTREEITEM h) const {
    TVITEMW item{};
    item.hItem = h;
    item.mask = TVIF_TEXT;
    for (int n = 128; n <= 1048576; n *= 2) {
        std::vector<wchar_t> text(n);
        item.pszText = text.data();
        item.cchTextMax = n;
        if (!TreeView_GetItem(m_hWnd, &item))
            break;
        if (wcslen(text.data()) < n - 1)
            return CString(text.data(), (int)wcslen(text.data()));
    }
    return {};
}
void CEdit::GetRect(RECT *r) const { ::SendMessageW(m_hWnd, EM_GETRECT, 0, (LPARAM)r); }
void CEdit::SetRectNP(const RECT *r) { ::SendMessageW(m_hWnd, EM_SETRECTNP, 0, (LPARAM)r); }
int CEdit::LineIndex(int i) const { return ::SendMessageW(m_hWnd, EM_LINEINDEX, i, 0); }
int CEdit::LineLength(int i) const { return ::SendMessageW(m_hWnd, EM_LINELENGTH, i, 0); }
CRichEditCtrl::CRichEditCtrl() = default;
CRichEditCtrl::~CRichEditCtrl() = default;
BOOL CRichEditCtrl::Create(DWORD style, const RECT &r, CWnd *parent, UINT id) {
    return CWnd::Create(RICHEDIT_CLASSW, L"", style, r, parent, id);
}
BOOL CRichEditCtrl::GetModify() const { return ::SendMessageW(m_hWnd, EM_GETMODIFY, 0, 0); }
void CRichEditCtrl::SetModify(BOOL on) { ::SendMessageW(m_hWnd, EM_SETMODIFY, on, 0); }
void CRichEditCtrl::HideSelection(BOOL hide, BOOL change) {
    ::SendMessageW(m_hWnd, EM_HIDESELECTION, hide, change);
}
COLORREF CRichEditCtrl::SetBackgroundColor(BOOL sys, COLORREF color) {
    return ::SendMessageW(m_hWnd, EM_SETBKGNDCOLOR, sys, color);
}
DWORD CRichEditCtrl::SetEventMask(DWORD m) { return ::SendMessageW(m_hWnd, EM_SETEVENTMASK, 0, m); }
DWORD CRichEditCtrl::GetEventMask() const { return ::SendMessageW(m_hWnd, EM_GETEVENTMASK, 0, 0); }
LONG CRichEditCtrl::StreamIn(int format, EDITSTREAM &stream) {
    return ::SendMessageW(m_hWnd, EM_STREAMIN, format, (LPARAM)&stream);
}
BOOL CRichEditCtrl::SetSel(int first, int last) {
    CHARRANGE range{first, last};
    return ::SendMessageW(m_hWnd, EM_EXSETSEL, 0, (LPARAM)&range);
}
void CRichEditCtrl::ReplaceSel(const wchar_t *text, BOOL undo) {
    ::SendMessageW(m_hWnd, EM_REPLACESEL, undo, (LPARAM)text);
}
BOOL CRichEditCtrl::SetReadOnly(BOOL ro) { return ::SendMessageW(m_hWnd, EM_SETREADONLY, ro, 0); }
BOOL CComboBox::OnChildNotify(UINT m, WPARAM w, LPARAM l, LRESULT *result) {
    switch (m) {
    case WM_DRAWITEM:
        DrawItem((DRAWITEMSTRUCT *)l);
        break;
    case WM_MEASUREITEM:
        MeasureItem((MEASUREITEMSTRUCT *)l);
        break;
    case WM_DELETEITEM:
        DeleteItem((DELETEITEMSTRUCT *)l);
        break;
    case WM_COMPAREITEM:
        *result = CompareItem((COMPAREITEMSTRUCT *)l);
        break;
    default:
        return CWnd::OnChildNotify(m, w, l, result);
    }
    return TRUE;
}
