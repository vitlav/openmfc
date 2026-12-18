#pragma once
#include <afxwin.h>
#define __AFXWIN_H__
#define _ENUM_FLAG_CONSTEXPR constexpr
#define _ENUM_FLAG_SIZED_INTEGER std::underlying_type
#define afx_msg
#include <tchar.h>
#include <windowsx.h>
#define _NODISCARD [[nodiscard]]
#ifndef IDC_STATIC
#define IDC_STATIC (-1)
#endif
class CWaitCursor {
    HCURSOR previous;

  public:
    CWaitCursor() : previous(::SetCursor(::LoadCursorW(nullptr, IDC_WAIT))) {}
    ~CWaitCursor() { ::SetCursor(previous); }
    CWaitCursor(const CWaitCursor &) = delete;
    CWaitCursor &operator=(const CWaitCursor &) = delete;
};
inline void AfxPostQuitMessage(int code) { ::PostQuitMessage(code); }
#undef SubclassWindow
HINSTANCE AfxFindResourceHandle(LPCWSTR, LPCWSTR);
#define ON_WM_INITMENU() OPENMFC_MAP_ENTRY(WM_INITMENU, 0, 0, 0, AfxSig_v_M_v, &ThisClass::OnInitMenu)
#define ON_WM_MENUSELECT() OPENMFC_MAP_ENTRY(WM_MENUSELECT, 0, 0, 0, AfxSig_v_uu_M, &ThisClass::OnMenuSelect)
#define ON_WM_DRAWITEM() OPENMFC_MAP_ENTRY(WM_DRAWITEM, 0, 0, 0, AfxSig_OWNERDRAW, &ThisClass::OnDrawItem)
