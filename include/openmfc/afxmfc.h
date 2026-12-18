// OpenMFC Feature Pack Classes
// ABI-compatible declarations for MFC Feature Pack exports
// (Visual Studio 2008+ MFC extensions: ribbon, docking, visual styles)
//
// These are minimal stub declarations for ABI compatibility.
// Full functionality requires the Feature Pack runtime.
#pragma once

#include "afxwin.h"
#include "afxole.h"

#include <cstddef>

//=============================================================================
// Forward declarations — ALL types used anywhere in this header
//=============================================================================
class CMFCToolBar;
class CMFCToolBarButton;
class CMFCToolBarImages;
struct tagAFXDrawState;
class CMFCVisualManager;
class CMFCBaseToolBar;
class CMFCEditBrowseCtrl;
class CMFCToolTipCtrl;
class CMFCBaseVisualManager;
class CMFCPropertySheet;
class CMFCRibbonColorButton;
class CMFCRibbonGalleryIcon;
class CMFCRibbonLaunchButton;
class CMFCRibbonLinkCtrl;
class CMFCRibbonPanelMenu;
class CMFCRibbonPanelMenuBar;
class CMFCRibbonRichEditCtrl;
class CMFCStatusBarPaneInfo;
class CRibbonCategoryScroll;
class CSplitterWndEx;
enum AFX_SMARTDOCK_THEME : int;
enum AFX_RibbonCategoryColor : int;
class CMFCMenuBar;
class CMFCRibbonBar;
class CMFCRibbonApplicationButton;
class CMFCRibbonPanelMenuBar;
class CMFCRibbonKeyTip;
class CMFCRibbonPanel;
class CMFCRibbonCategory;
class CMFCRibbonSeparator;
class CMFCRibbonCaptionButton;
class CMFCRibbonButtonsGroup;
class CMFCRibbonLabel;
class CMFCRibbonGallery;
class CMFCRibbonEdit;
class CMFCRibbonCheckBox;
class CMFCRibbonProgressBar;
class CMFCRibbonSlider;
class CMFCRibbonStatusBarPane;
class CMFCRibbonTab;
class CMFCRibbonContextCaption;
class CMFCRibbonComboBox;
class CMFCRibbonFontComboBox;
class CMFCRibbonColorButton;
class CMFCRibbonGalleryIcon;
class CMFCRibbonUndoButton;
class CMFCRibbonLinkCtrl;
class CMFCRibbonApplicationButton;
class CMFCRibbonQuickAccessToolBar;
class CMFCRibbonPanelMenuBar;
class CMFCRibbonBaseElement;
class CMFCRibbonButton;
class CMFCBaseTabCtrl;
class CMFCTabCtrl;
class CMFCDesktopAlertDialog;
class CMFCTasksPanePropertyPage;
class CMFCButton;
class CMFCSpinButtonCtrl;
class CMFCPopupMenu;
class CMFCPropertyGridCtrl;
class CMFCPropertyGridProperty;
class CMFCCaptionBar;
class CMFCTasksPane;
class CMFCAutoHideBar;
class CMFCAutoHideButton;
class CPane;
class CDockablePane;
class CBasePane;
class CDockSite;
class CDockBar;
class CDockBarRow;
class CDockingPanesRow;
class CPaneFrameWnd;
class CDockingManager;
class CPaneContainer;
class CFrameWndEx;
class CMDIFrameWndEx;
class CMDIChildWndEx;
class CBaseTabbedPane;
class CTabbedPane;
class CUserTool;

#ifdef OPENMFC_APPCORE_IMPL
#if defined(__GNUC__)
#define OPENMFC_MS_ABI __attribute__((ms_abi))
#else
#define OPENMFC_MS_ABI
#endif

extern "C" int OPENMFC_MS_ABI impl__CompareProps_CMFCPropertyGridCtrl__MEBAHPEBVCMFCPropertyGridProperty__0_Z(const CMFCPropertyGridCtrl*, const CMFCPropertyGridProperty*, const CMFCPropertyGridProperty*);
extern "C" void OPENMFC_MS_ABI impl__ExpandDeep_CMFCPropertyGridProperty__IEAAXH_Z(CMFCPropertyGridProperty*, int);
extern "C" void* OPENMFC_MS_ABI impl__FindSubItemByData_CMFCPropertyGridProperty__IEBAPEAV1__K_Z(const CMFCPropertyGridProperty*, unsigned __int64);
extern "C" int OPENMFC_MS_ABI impl__GetTotalItems_CMFCPropertyGridCtrl__IEBAHH_Z(const CMFCPropertyGridCtrl*, int);
extern "C" int OPENMFC_MS_ABI impl__IsSubItem_CMFCPropertyGridProperty__IEBAHPEAV1__Z(const CMFCPropertyGridProperty*, void*);
extern "C" int OPENMFC_MS_ABI impl__IsValueChanged_CMFCPropertyGridProperty__MEBAHXZ(const CMFCPropertyGridProperty*);
extern "C" int OPENMFC_MS_ABI impl__OnRotateListValue_CMFCPropertyGridProperty__MEAAHH_Z(CMFCPropertyGridProperty*, int);
extern "C" void OPENMFC_MS_ABI impl__SetModifiedFlag_CMFCPropertyGridProperty__IEAAXXZ(CMFCPropertyGridProperty*);
extern "C" void OPENMFC_MS_ABI impl__SetOwnerList_CMFCPropertyGridProperty__IEAAXPEAVCMFCPropertyGridCtrl___Z(CMFCPropertyGridProperty*, CMFCPropertyGridCtrl*);
#endif

// Types referenced by CMFCVisualManager method signatures
class CMFCCaptionButton;
class CMFCHeaderCtrl;
class CMFCToolBarMenuButton;
class CMFCToolBarMenuButtonsButton;
class CMFCToolBarComboBoxButton;
class CMFCToolBarEditBoxButton;
class CMFCPopupMenuBar;
class CContextMenuManager;
class CKeyboardManager;
class CTooltipManager;
class CMenuHash;
class CGlobalUtils;
class CWinAppEx;
class CMFCToolTipInfo;
class CMouseManager;
class CUserToolsManager;
class CSmartDockingManager;
class CMFCShadowWnd;
class CMultiPaneFrameWnd;
class CMFCRibbonStatusBar;
class CMFCToolBarsMenuPropertyPage;
class CMFCDesktopAlertWnd;
class CMFCDesktopAlertWndButton;
class CMFCStatusBar;
class CPaneDivider;
class CMenuImages;
class CMFCRibbonButtonsGroup;
class CMFCRibbonCaptionButton;
class CMFCRibbonCategoryScroll;
class CMFCRibbonContextCaption;
class CMFCRibbonTab;
class CMFCRibbonCheckBox;
class CMFCRibbonEdit;
class CMFCRibbonGallery;
class CMFCRibbonLabel;
class CMFCRibbonMainPanel;
class CMFCRibbonProgressBar;
class CMFCRibbonSeparator;
class CMFCRibbonSlider;
class CMFCRibbonStatusBar;
class CMFCRibbonStatusBarPane;
class CMFCTasksPaneTask;
class CMFCTasksPaneTaskGroup;
class CImageList;

// CMiniFrameWnd — needed by CMFCPopupMenu, CPaneFrameWnd (must be defined before use)
class CMiniFrameWnd : public CFrameWnd {
    DECLARE_DYNAMIC(CMiniFrameWnd)
public:
    CMiniFrameWnd();
    ~CMiniFrameWnd() override;
    virtual BOOL Create(const wchar_t* className, const wchar_t* title, DWORD style,
                        const RECT& rect, CWnd* parent = nullptr, UINT id = 0);
    virtual BOOL CreateEx(DWORD exStyle, const wchar_t* className, const wchar_t* title,
                          DWORD style, const RECT& rect, CWnd* parent = nullptr, UINT id = 0);
    static const AFX_MSGMAP* AFXAPI GetThisMessageMap();
protected:
    BOOL PreCreateWindow(CREATESTRUCTW& create) override;
    const AFX_MSGMAP* GetMessageMap() const override;
    char _pad[24];
private:
    LRESULT OnNcCreateMessage(WPARAM, LPARAM);
    LRESULT OnNcActivateMessage(WPARAM, LPARAM);
    LRESULT OnSysCommandMessage(WPARAM, LPARAM);
    LRESULT OnFloatStatus(WPARAM, LPARAM);
    LRESULT OnQueryCenterWnd(WPARAM, LPARAM);
    LRESULT OnNcHitTest(CPoint point);
    void OnGetMinMaxInfo(MINMAXINFO* info);
};

// AFX_IDW_RIBBON_BAR — needed before CMFCRibbonBar::Create default arg
#ifndef AFX_IDW_RIBBON_BAR
#define AFX_IDW_RIBBON_BAR 0xE804
#endif

// CMenuImages — needed by CMFCVisualManager method signatures (uses IMAGES_IDS)
class CMenuImages {
public:
    enum IMAGES_IDS { IdInvalid = -1, IdMin = 0, IdMax = 30 };
    CMenuImages() {}
};

class CMFCToolBarImages : public CObject {
    friend class CMFCControlRenderer;
    friend class CMFCButton;
public:
    CMFCToolBarImages();
    explicit CMFCToolBarImages(BOOL bReadOnly);
    virtual ~CMFCToolBarImages();

    BOOL Load(UINT nIDResource, HINSTANCE hInstRes = nullptr, BOOL bAdd = FALSE);
    BOOL Load(const wchar_t* lpszBitmapFileName, DWORD dwMaxFileSize = 0);
    BOOL LoadStr(const wchar_t* lpszResourceName, HINSTANCE hInstRes, BOOL bAdd = FALSE);
    BOOL Save(const wchar_t* lpszBitmapFileName = nullptr);

    int AddImage(HBITMAP hbmp, BOOL bSetBitmapSize = FALSE);
    int AddImage(const CMFCToolBarImages& images, int sourceIndex);
    int AddIcon(HICON hIcon, BOOL alphaBlend = FALSE);

    void Clear();
    void Initialize();
    void CommonInit(BOOL bFreeImageList = TRUE);

    int GetCount() const;
    BOOL IsValid() const;
    CSize GetImageSize(BOOL destination = FALSE) const { return destination ? m_sizeImageDest : m_sizeImage; }
    int GetResourceOffset(UINT resourceID) const;
    BOOL CopyTo(CMFCToolBarImages& destination) const;
    BOOL DeleteImage(int index);
    HICON ExtractIcon(int index) const;
    BOOL CopyImageToClipboard(int index);
    BOOL PrepareDrawImage(tagAFXDrawState& state, CSize size = CSize(0, 0), BOOL fadeInactive = FALSE);
    void EndDrawImage(tagAFXDrawState& state);
    BOOL Draw(CDC* dc, int x, int y, int index, BOOL highlighted = FALSE, BOOL disabled = FALSE,
              BOOL indeterminate = FALSE, BOOL shadow = FALSE, BOOL inactive = FALSE, BYTE alpha = 255);
    BOOL DrawEx(CDC* dc, CRect bounds, int index, int horizontal = 0, int vertical = 0,
                CRect source = CRect(0, 0, 0, 0), BYTE alpha = 255);

private:
    void ReleaseImageWell();
    int StoreImageStrip(HBITMAP bitmap, BOOL append, const CSize* cellSize = nullptr);

protected:
    // Zeroes the retail member block and applies retail's non-zero defaults;
    // shared by both constructors.
    void InitMembers();
public:

    // These three are STATIC in retail MFC (afxtoolbarimages.h declares them
    // AFX_IMPORT_DATA static, and IsRTL()/GetDisabledImageAlpha()/
    // GetFadedImageAlpha() are static accessors). Declaring them as instance
    // members added 8 bytes to every CMFCToolBarImages — and CMFCToolBar
    // embeds eight of them.
    static BOOL m_bIsRTL;
    static BYTE m_nDisabledImageAlpha;
    static BYTE m_nFadedImageAlpha;

    static BOOL m_bDisableTrueColorAlpha;
    static BOOL m_bIsDrawOnGlass;
    static BOOL m_bMultiThreaded;

protected:
    // Retail member layout, harvested with
    //   cl.exe /d1reportSingleClassLayoutCMFCToolBarImages
    // Replaces a 64-byte padding blob (sizeof 80) with the real 408-byte
    // shape. CMFCToolBar embeds EIGHT of these by value, so a 328-byte
    // shortfall here displaced ~2.6KB of that class on its own.
    int     m_iCount;                        // 0x008   8
    int     m_nBitsPerPixel;                 // 0x00C  12
    int     m_nGrayImageLuminancePercentage; // 0x010  16
    int     m_nLightPercentage;              // 0x014  20
    BOOL    m_bInitialized;                  // 0x018  24
    BOOL    m_bUserImagesList;               // 0x01C  28
    BOOL    m_bModified;                     // 0x020  32
    BOOL    m_bStretch;                      // 0x024  36
    BOOL    m_bReadOnly;                     // 0x028  40
    BOOL    m_bIsTemporary;                  // 0x02C  44
    BOOL    m_bFadeInactive;                 // 0x030  48
    BOOL    m_bIsGray;                       // 0x034  52
    BOOL    m_bMapTo3DColors;                // 0x038  56
    BOOL    m_bAlwaysLight;                  // 0x03C  60
    BOOL    m_bAutoCheckPremlt;              // 0x040  64
    BOOL    m_bCreateMonoDC;                 // 0x044  68
    CDC     m_dcMem;                         // 0x048  72 (32 bytes)
    CSize   m_sizeImage;                     // 0x068 104
    CSize   m_sizeImageOriginal;             // 0x070 112
    CSize   m_sizeImageDest;                 // 0x078 120
    CRect   m_rectLastDraw;                  // 0x080 128
    CRect   m_rectSubImage;                  // 0x090 144
    HBITMAP m_hbmImageWell;                  // 0x0A0 160
    HBITMAP m_hbmImageLight;                 // 0x0A8 168
    HBITMAP m_hbmImageShadow;                // 0x0B0 176
    CString m_strUDLPath;                    // 0x0B8 184
    CBitmap m_bmpMem;                        // 0x0C0 192 (16 bytes)
    void*   m_pBmpOriginal;                  // 0x0D0 208
    COLORREF m_clrTransparent;               // 0x0D8 216
    COLORREF m_clrTransparentOriginal;       // 0x0DC 220
    COLORREF m_clrImageShadow;               // 0x0E0 224 (+4 pad)
    double  m_dblScale;                      // 0x0E8 232
    // Three collections held by value. Their internals are not modelled; the
    // sizes are the harvested retail ones (CList 56, CList 56, CMap 56) and
    // pin the end of the object at 408.
    char    m_lstOrigResIds[56];             // 0x0F0 240
    char    m_lstOrigResInstances[56];       // 0x128 296
    char    m_mapOrigResOffsets[56];         // 0x160 352
                                             // 0x198 408
};

class CMFCControlRendererInfo {
public:
    CMFCControlRendererInfo();
    CMFCControlRendererInfo(const CMFCControlRendererInfo& src);
    CMFCControlRendererInfo(UINT nID, const CRect& rectImage, const CRect& rectCorners,
                            const CRect& rectSides, const CRect& rectInter);
    CMFCControlRendererInfo(UINT nID, DWORD clrTransparent, const CRect& rectImage,
                            const CRect& rectCorners, const CRect& rectSides,
                            const CRect& rectInter, BOOL bPreMultiplyCheck = TRUE);
    CMFCControlRendererInfo(const wchar_t* lpszID, const CRect& rectImage,
                            const CRect& rectCorners, const CRect& rectSides,
                            const CRect& rectInter);
    CMFCControlRendererInfo(const wchar_t* lpszID, DWORD clrTransparent,
                            const CRect& rectImage, const CRect& rectCorners,
                            const CRect& rectSides, const CRect& rectInter,
                            BOOL bPreMultiplyCheck = TRUE);
    ~CMFCControlRendererInfo();
    CMFCControlRendererInfo& operator=(const CMFCControlRendererInfo& src);
    void CommonInit();
    const wchar_t* GetResourceID() const;
    void SetResourceID(const wchar_t* lpszID);

protected:
public:
    // Retail members, in header order (layout.py, MSVC x64).
    UINT m_uiBmpResID; // +0x0
    CString m_strBmpResID; // +0x8
    CRect m_rectImage; // +0x10
    CRect m_rectCorners; // +0x20
    CRect m_rectSides; // +0x30
    CRect m_rectInter; // +0x40
    COLORREF m_clrTransparent; // +0x50
    BOOL m_bPreMultiplyCheck; // +0x54
};

class CMFCControlRenderer : public CObject {
    DECLARE_DYNAMIC(CMFCControlRenderer)
public:
    CMFCControlRenderer();
    virtual ~CMFCControlRenderer();
    virtual BOOL Create(const CMFCControlRendererInfo& info, BOOL bFlip = FALSE);
    virtual void Draw(CDC* pDC, CRect rect, UINT index = 0, BYTE alphaSrc = 255);
    virtual void DrawFrame(CDC* pDC, CRect rect, UINT index = 0, BYTE alphaSrc = 255);
    virtual void FillInterior(CDC* pDC, CRect rect, UINT index = 0, BYTE alphaSrc = 255);
    virtual void FillInterior(CDC* pDC, CRect rect, int alignHorz, int alignVert,
                              UINT index = 0, BYTE alphaSrc = 255);
    virtual void OnSysColorChange();
    virtual void Mirror();
    virtual void CleanUp();
    BOOL SmoothResize(double dblImageScale);

protected:
public:
    // Retail members, in header order (layout.py, MSVC x64).
    CMFCToolBarImages m_Bitmap; // +0x8
    CMFCControlRendererInfo m_Params; // +0x1a0
    BOOL m_bMirror; // +0x1f8
    BOOL m_bIsScaled; // +0x1fc
};

class CMFCBaseVisualManager : public CObject {
public:
    CMFCBaseVisualManager();
    ~CMFCBaseVisualManager() override;
public:
    // Retail members, in header order (layout.py, MSVC x64).
    HTHEME m_hThemeWindow; // +0x8
    HTHEME m_hThemeToolBar; // +0x10
    HTHEME m_hThemeRebar; // +0x18
    HTHEME m_hThemeButton; // +0x20
    HTHEME m_hThemeStatusBar; // +0x28
    HTHEME m_hThemeComboBox; // +0x30
    HTHEME m_hThemeProgress; // +0x38
    HTHEME m_hThemeHeader; // +0x40
    HTHEME m_hThemeScrollBar; // +0x48
    HTHEME m_hThemeExplorerBar; // +0x50
    HTHEME m_hThemeTree; // +0x58
    HTHEME m_hThemeStartPanel; // +0x60
    HTHEME m_hThemeTaskBand; // +0x68
    HTHEME m_hThemeTaskBar; // +0x70
    HTHEME m_hThemeSpin; // +0x78
    HTHEME m_hThemeTab; // +0x80
    HTHEME m_hThemeToolTip; // +0x88
    HTHEME m_hThemeTrack; // +0x90
    HTHEME m_hThemeMenu; // +0x98
public:
    enum WinXpTheme { WinXpTheme_None = -1 };
    virtual BOOL DrawPushButton(CDC * p0, CRect p1, CMFCButton * p2, UINT p3); // retail slot 5
    virtual BOOL DrawStatusBarProgress(CDC * p0, CMFCStatusBar * p1, CRect p2, int p3, int p4, COLORREF p5, COLORREF p6, COLORREF p7, BOOL p8); // retail slot 6
    virtual BOOL DrawComboDropButton(CDC * p0, CRect p1, BOOL p2, BOOL p3, BOOL p4); // retail slot 7
    virtual BOOL DrawComboBorder(CDC * p0, CRect p1, BOOL p2, BOOL p3, BOOL p4); // retail slot 8
    virtual void FillReBarPane(CDC * p0, CBasePane * p1, CRect p2); // retail slot 9
    virtual BOOL DrawCheckBox(CDC * p0, CRect p1, BOOL p2, int p3, BOOL p4, BOOL p5); // retail slot 10
    virtual BOOL DrawRadioButton(CDC * p0, CRect p1, BOOL p2, BOOL p3, BOOL p4, BOOL p5); // retail slot 11
    virtual WinXpTheme GetStandardWindowsTheme(); // retail slot 12
};
static_assert(sizeof(CMFCBaseVisualManager) == 0xa0, "retail CMFCBaseVisualManager");

//=============================================================================
// CMFCVisualManager - Base visual manager
//=============================================================================
class CMFCVisualManager : public CMFCBaseVisualManager {
    DECLARE_DYNAMIC(CMFCVisualManager)
public:
    // Order matches afxvisualmanager.h (Regular=0, Pressed=1, Highlighted=2); ABI-visible to callers.
    enum AFX_BUTTON_STATE { ButtonsIsRegular = 0, ButtonsIsPressed = 1, ButtonsIsHighlighted = 2, ButtonsIsDisabled = 3 };

    CMFCVisualManager(int temporary = FALSE);
    virtual ~CMFCVisualManager();

    static CMFCVisualManager* GetInstance();
    static void SetDefaultManager(CRuntimeClass* pRTI);
    static void AdjustFrames();
    static void AdjustToolbars();
    static CMFCVisualManager* CreateVisualManager(CRuntimeClass* pRTI);
    static void DestroyInstance(int bAutoDestroy = TRUE);




    // Complete retail primary interface, including CMFCBaseVisualManager slots 5..12.
    virtual BOOL DrawPushButton(CDC * p0, CRect p1, CMFCButton * p2, UINT p3); // retail slot 5
    virtual BOOL DrawStatusBarProgress(CDC * p0, CMFCStatusBar * p1, CRect p2, int p3, int p4, COLORREF p5, COLORREF p6, COLORREF p7, BOOL p8); // retail slot 6
    virtual BOOL DrawComboDropButton(CDC * p0, CRect p1, BOOL p2, BOOL p3, BOOL p4); // retail slot 7
    virtual BOOL DrawComboBorder(CDC * p0, CRect p1, BOOL p2, BOOL p3, BOOL p4); // retail slot 8
    virtual void FillReBarPane(CDC * p0, CBasePane * p1, CRect p2); // retail slot 9
    virtual BOOL DrawCheckBox(CDC * p0, CRect p1, BOOL p2, int p3, BOOL p4, BOOL p5); // retail slot 10
    virtual BOOL DrawRadioButton(CDC * p0, CRect p1, BOOL p2, BOOL p3, BOOL p4, BOOL p5); // retail slot 11
    virtual WinXpTheme GetStandardWindowsTheme(); // retail slot 12
    virtual BOOL IsWindowsThemingSupported() const; // retail slot 13
    virtual void OnUpdateSystemColors(); // retail slot 14
    virtual void OnFillBarBackground(CDC * p0, CBasePane * p1, CRect p2, CRect p3, BOOL p4 = FALSE); // retail slot 15
    virtual void OnDrawPaneBorder(CDC * p0, CBasePane * p1, CRect & p2); // retail slot 16
    virtual void OnDrawMenuBorder(CDC * p0, CMFCPopupMenu * p1, CRect p2); // retail slot 17
    virtual void OnDrawMenuShadow(CDC * p0, const CRect & p1, const CRect & p2, int p3, int p4, int p5, CBitmap * p6, CBitmap * p7, BOOL p8); // retail slot 18
    virtual void OnDrawBarGripper(CDC * p0, CRect p1, BOOL p2, CBasePane * p3); // retail slot 19
    virtual void OnDrawSeparator(CDC * p0, CBasePane * p1, CRect p2, BOOL p3); // retail slot 20
    virtual COLORREF OnDrawMenuLabel(CDC * p0, CRect p1); // retail slot 21
    virtual COLORREF OnDrawPaneCaption(CDC * p0, CDockablePane * p1, BOOL p2, CRect p3, CRect p4); // retail slot 22
    virtual void OnDrawCaptionButton(CDC * p0, CMFCCaptionButton * p1, BOOL p2, BOOL p3, BOOL p4, BOOL p5 = FALSE, int p6 = -1); // retail slot 23
    virtual void OnDrawMenuSystemButton(CDC * p0, CRect p1, UINT p2, UINT p3, BOOL p4); // retail slot 24
    virtual void OnDrawStatusBarPaneBorder(CDC * p0, CMFCStatusBar * p1, CRect p2, UINT p3, UINT p4); // retail slot 25
    virtual COLORREF GetStatusBarPaneTextColor(CMFCStatusBar * p0, CMFCStatusBarPaneInfo * p1); // retail slot 26
    virtual void OnDrawStatusBarProgress(CDC * p0, CMFCStatusBar * p1, CRect p2, int p3, int p4, COLORREF p5, COLORREF p6, COLORREF p7, BOOL p8); // retail slot 27
    virtual void OnDrawStatusBarSizeBox(CDC * p0, CMFCStatusBar * p1, CRect p2); // retail slot 28
    virtual void OnDrawComboDropButton(CDC * p0, CRect p1, BOOL p2, BOOL p3, BOOL p4, CMFCToolBarComboBoxButton * p5); // retail slot 29
    virtual void OnDrawComboBorder(CDC * p0, CRect p1, BOOL p2, BOOL p3, BOOL p4, CMFCToolBarComboBoxButton * p5); // retail slot 30
    virtual void OnDrawEditBorder(CDC * p0, CRect p1, BOOL p2, BOOL p3, CMFCToolBarEditBoxButton * p4); // retail slot 31
    virtual void OnDrawTearOffCaption(CDC * p0, CRect p1, BOOL p2); // retail slot 32
    virtual void OnDrawMenuResizeBar(CDC * p0, CRect p1, int p2); // retail slot 33
    virtual void OnDrawMenuScrollButton(CDC * p0, CRect p1, BOOL p2, BOOL p3, BOOL p4, BOOL p5); // retail slot 34
    virtual void OnFillButtonInterior(CDC * p0, CMFCToolBarButton * p1, CRect p2, CMFCVisualManager::AFX_BUTTON_STATE p3); // retail slot 35
    virtual void OnDrawButtonBorder(CDC * p0, CMFCToolBarButton * p1, CRect p2, CMFCVisualManager::AFX_BUTTON_STATE p3); // retail slot 36
    virtual void OnDrawButtonSeparator(CDC * p0, CMFCToolBarButton * p1, CRect p2, CMFCVisualManager::AFX_BUTTON_STATE p3, BOOL p4); // retail slot 37
    virtual void OnHighlightMenuItem(CDC * p0, CMFCToolBarMenuButton * p1, CRect p2, COLORREF & p3); // retail slot 38
    virtual COLORREF GetHighlightedMenuItemTextColor(CMFCToolBarMenuButton * p0); // retail slot 39
    virtual BOOL IsHighlightWholeMenuItem(); // retail slot 40
    virtual COLORREF GetMenuItemTextColor(CMFCToolBarMenuButton * p0, BOOL p1, BOOL p2); // retail slot 41
    virtual void OnHighlightRarelyUsedMenuItems(CDC * p0, CRect p1); // retail slot 42
    virtual void OnDrawMenuCheck(CDC * p0, CMFCToolBarMenuButton * p1, CRect p2, BOOL p3, BOOL p4); // retail slot 43
    virtual void OnDrawMenuItemButton(CDC * p0, CMFCToolBarMenuButton * p1, CRect p2, BOOL p3, BOOL p4); // retail slot 44
    virtual void OnFillMenuImageRect(CDC * p0, CMFCToolBarButton * p1, CRect p2, CMFCVisualManager::AFX_BUTTON_STATE p3); // retail slot 45
    virtual BOOL IsOwnerDrawMenuCheck(); // retail slot 46
    virtual COLORREF GetToolbarButtonTextColor(CMFCToolBarButton * p0, CMFCVisualManager::AFX_BUTTON_STATE p1); // retail slot 47
    virtual COLORREF GetToolbarDisabledColor() const; // retail slot 48
    virtual BOOL IsToolbarRoundShape(CMFCToolBar * p0); // retail slot 49
    virtual COLORREF GetToolbarHighlightColor(); // retail slot 50
    virtual COLORREF GetToolbarDisabledTextColor(); // retail slot 51
    virtual int GetDockingPaneCaptionExtraHeight() const; // retail slot 52
    virtual COLORREF GetCaptionBarTextColor(CMFCCaptionBar * p0); // retail slot 53
    virtual void OnDrawCaptionBarInfoArea(CDC * p0, CMFCCaptionBar * p1, CRect p2); // retail slot 54
    virtual void OnDrawCaptionBarBorder(CDC * p0, CMFCCaptionBar * p1, CRect p2, COLORREF p3, BOOL p4); // retail slot 55
    virtual COLORREF OnFillCaptionBarButton(CDC * p0, CMFCCaptionBar * p1, CRect p2, BOOL p3, BOOL p4, BOOL p5, BOOL p6, BOOL p7); // retail slot 56
    virtual void OnDrawCaptionBarButtonBorder(CDC * p0, CMFCCaptionBar * p1, CRect p2, BOOL p3, BOOL p4, BOOL p5, BOOL p6, BOOL p7); // retail slot 57
    virtual void OnFillOutlookPageButton(CDC * p0, const CRect & p1, BOOL p2, BOOL p3, COLORREF & p4); // retail slot 58
    virtual void OnDrawOutlookPageButtonBorder(CDC * p0, CRect & p1, BOOL p2, BOOL p3); // retail slot 59
    virtual void OnDrawOutlookBarSplitter(CDC * p0, CRect p1); // retail slot 60
    virtual void OnFillOutlookBarCaption(CDC * p0, CRect p1, COLORREF & p2); // retail slot 61
    virtual void OnEraseTabsArea(CDC * p0, CRect p1, const CMFCBaseTabCtrl * p2); // retail slot 62
    virtual void OnDrawTab(CDC * p0, CRect p1, int p2, BOOL p3, const CMFCBaseTabCtrl * p4); // retail slot 63
    virtual void OnFillTab(CDC * p0, CRect p1, CBrush * p2, int p3, BOOL p4, const CMFCBaseTabCtrl * p5); // retail slot 64
    virtual void OnDrawTabContent(CDC * p0, CRect p1, int p2, BOOL p3, const CMFCBaseTabCtrl * p4, COLORREF p5); // retail slot 65
    virtual void OnDrawTabCloseButton(CDC * p0, CRect p1, const CMFCBaseTabCtrl * p2, BOOL p3, BOOL p4, BOOL p5); // retail slot 66
    virtual void OnEraseTabsButton(CDC * p0, CRect p1, CMFCButton * p2, CMFCBaseTabCtrl * p3); // retail slot 67
    virtual void OnDrawTabsButtonBorder(CDC * p0, CRect & p1, CMFCButton * p2, UINT p3, CMFCBaseTabCtrl * p4); // retail slot 68
    virtual void GetTabFrameColors(const CMFCBaseTabCtrl * p0, COLORREF & p1, COLORREF & p2, COLORREF & p3, COLORREF & p4, COLORREF & p5, COLORREF & p6, CBrush *& p7, CBrush *& p8); // retail slot 69
    virtual BOOL OnEraseTabsFrame(CDC * p0, CRect p1, const CMFCBaseTabCtrl * p2); // retail slot 70
    virtual BOOL IsHighlightOneNoteTabs() const; // retail slot 71
    virtual BOOL AlwaysHighlight3DTabs() const; // retail slot 72
    virtual COLORREF GetTabTextColor(const CMFCBaseTabCtrl * p0, int p1, BOOL p2); // retail slot 73
    virtual int GetTabHorzMargin(const CMFCBaseTabCtrl * p0); // retail slot 74
    virtual void OnDrawTabResizeBar(CDC * p0, CMFCBaseTabCtrl * p1, BOOL p2, CRect p3, CBrush * p4, CPen * p5); // retail slot 75
    virtual void AdjustTabTextRect(CRect & p0); // retail slot 76
    virtual int GetMDITabsBordersSize(); // retail slot 77
    virtual int GetDockingTabsBordersSize(); // retail slot 78
    virtual BOOL IsDockingTabHasBorder(); // retail slot 79
    virtual COLORREF OnFillCommandsListBackground(CDC * p0, CRect p1, BOOL p2); // retail slot 80
    virtual void OnDrawMenuArrowOnCustomizeList(CDC * p0, CRect p1, BOOL p2); // retail slot 81
    virtual CSize GetButtonExtraBorder() const; // retail slot 82
    virtual CSize GetCaptionButtonExtraBorder() const { return CSize(0, 0); } // retail slot 83
    virtual COLORREF OnFillMiniFrameCaption(CDC * p0, CRect p1, CPaneFrameWnd * p2, BOOL p3); // retail slot 84
    virtual void OnDrawMiniFrameBorder(CDC * p0, CPaneFrameWnd * p1, CRect p2, CRect p3); // retail slot 85
    virtual void OnDrawFloatingToolbarBorder(CDC * p0, CMFCBaseToolBar * p1, CRect p2, CRect p3); // retail slot 86
    virtual void OnFillHeaderCtrlBackground(CMFCHeaderCtrl * p0, CDC * p1, CRect p2); // retail slot 87
    virtual void OnDrawHeaderCtrlBorder(CMFCHeaderCtrl * p0, CDC * p1, CRect & p2, BOOL p3, BOOL p4); // retail slot 88
    virtual void OnDrawHeaderCtrlSortArrow(CMFCHeaderCtrl * p0, CDC * p1, CRect & p2, BOOL p3); // retail slot 89
    virtual COLORREF OnDrawPropertySheetListItem(CDC * p0, CMFCPropertySheet * p1, CRect p2, BOOL p3, BOOL p4); // retail slot 90
    virtual void OnFillTasksPaneBackground(CDC * p0, CRect p1); // retail slot 91
    virtual void OnDrawTasksGroupCaption(CDC * p0, CMFCTasksPaneTaskGroup * p1, BOOL p2, BOOL p3, BOOL p4); // retail slot 92
    virtual void OnDrawTasksGroupIcon(CDC * p0, CMFCTasksPaneTaskGroup * p1, int p2, BOOL p3, BOOL p4, BOOL p5); // retail slot 93
    virtual void OnFillTasksGroupInterior(CDC * p0, CRect p1, BOOL p2); // retail slot 94
    virtual void OnDrawTasksGroupAreaBorder(CDC * p0, CRect p1, BOOL p2, BOOL p3); // retail slot 95
    virtual void OnDrawTask(CDC * p0, CMFCTasksPaneTask * p1, CImageList * p2, BOOL p3, BOOL p4); // retail slot 96
    virtual void OnDrawScrollButtons(CDC * p0, const CRect & p1, const int p2, int p3, BOOL p4); // retail slot 97
    virtual void OnDrawToolBoxFrame(CDC * p0, const CRect & p1); // retail slot 98
    virtual void OnDrawPaneDivider(CDC * p0, CPaneDivider * p1, CRect p2, BOOL p3); // retail slot 99
    virtual void OnDrawExpandingBox(CDC * p0, CRect p1, BOOL p2, COLORREF p3); // retail slot 100
    virtual COLORREF GetPropertyGridGroupColor(CMFCPropertyGridCtrl * p0); // retail slot 101
    virtual COLORREF GetPropertyGridGroupTextColor(CMFCPropertyGridCtrl * p0); // retail slot 102
    virtual void OnDrawSplitterBorder(CDC * p0, CSplitterWndEx * p1, CRect p2); // retail slot 103
    virtual void OnDrawSplitterBox(CDC * p0, CSplitterWndEx * p1, CRect & p2); // retail slot 104
    virtual void OnFillSplitterBackground(CDC * p0, CSplitterWndEx * p1, CRect p2); // retail slot 105
    virtual void OnDrawCheckBox(CDC * p0, CRect p1, BOOL p2, BOOL p3, BOOL p4); // retail slot 106
    virtual void OnDrawCheckBoxEx(CDC * p0, CRect p1, int p2, BOOL p3, BOOL p4, BOOL p5); // retail slot 107
    virtual void OnDrawControlBorder(CWnd * p0); // retail slot 108
    virtual BOOL HasOverlappedAutoHideButtons() const; // retail slot 109
    virtual void OnFillAutoHideButtonBackground(CDC * p0, CRect p1, CMFCAutoHideButton * p2); // retail slot 110
    virtual void OnDrawAutoHideButtonBorder(CDC * p0, CRect p1, CRect p2, CMFCAutoHideButton * p3); // retail slot 111
    virtual COLORREF GetAutoHideButtonTextColor(CMFCAutoHideButton * p0); // retail slot 112
    virtual BOOL OnDrawBrowseButton(CDC * p0, CRect p1, CMFCEditBrowseCtrl * p2, CMFCVisualManager::AFX_BUTTON_STATE p3, COLORREF & p4); // retail slot 113
    virtual void OnDrawSpinButtons(CDC * p0, CRect p1, int p2, BOOL p3, CMFCSpinButtonCtrl * p4); // retail slot 114
    virtual BOOL DrawPushButtonWinXP(CDC * p0, CRect p1, CMFCButton * p2, UINT p3); // retail slot 115
    virtual BOOL DrawComboDropButtonWinXP(CDC * p0, CRect p1, BOOL p2, BOOL p3, BOOL p4); // retail slot 116
    virtual BOOL DrawComboBorderWinXP(CDC * p0, CRect p1, BOOL p2, BOOL p3, BOOL p4); // retail slot 117
    virtual void GetSmartDockingBaseGuideColors(COLORREF & p0, COLORREF & p1); // retail slot 118
    virtual COLORREF GetSmartDockingHighlightToneColor(); // retail slot 119
    virtual AFX_SMARTDOCK_THEME GetSmartDockingTheme(); // retail slot 120
    virtual void OnFillPopupWindowBackground(CDC * p0, CRect p1); // retail slot 121
    virtual void OnDrawPopupWindowBorder(CDC * p0, CRect p1); // retail slot 122
    virtual COLORREF OnDrawPopupWindowCaption(CDC * p0, CRect p1, CMFCDesktopAlertWnd * p2); // retail slot 123
    virtual void OnErasePopupWindowButton(CDC * p0, CRect p1, CMFCDesktopAlertWndButton * p2); // retail slot 124
    virtual void OnDrawPopupWindowButtonBorder(CDC * p0, CRect p1, CMFCDesktopAlertWndButton * p2); // retail slot 125
    virtual BOOL IsDefaultWinXPPopupButton(CMFCDesktopAlertWndButton * p0) const; // retail slot 126
    virtual BOOL IsOwnerDrawCaption(); // retail slot 127
    virtual BOOL OnSetWindowRegion(CWnd * p0, CSize p1); // retail slot 128
    virtual void OnActivateApp(CWnd * p0, BOOL p1); // retail slot 129
    virtual BOOL OnNcPaint(CWnd * p0, const CObList & p1, CRect p2); // retail slot 130
    virtual BOOL OnNcActivate(CWnd * p0, BOOL p1); // retail slot 131
    virtual CSize GetNcBtnSize(BOOL p0) const; // retail slot 132
    virtual COLORREF OnDrawRibbonTabsFrame(CDC * p0, CMFCRibbonBar * p1, CRect p2); // retail slot 133
    virtual void OnDrawRibbonApplicationButton(CDC * p0, CMFCRibbonButton * p1); // retail slot 134
    virtual void OnDrawRibbonCategory(CDC * p0, CMFCRibbonCategory * p1, CRect p2); // retail slot 135
    virtual COLORREF OnDrawRibbonCategoryTab(CDC * p0, CMFCRibbonTab * p1, BOOL p2); // retail slot 136
    virtual void OnDrawRibbonCategoryScroll(CDC * p0, CRibbonCategoryScroll * p1); // retail slot 137
    virtual COLORREF OnDrawRibbonPanel(CDC * p0, CMFCRibbonPanel * p1, CRect p2, CRect p3); // retail slot 138
    virtual void OnDrawRibbonPanelCaption(CDC * p0, CMFCRibbonPanel * p1, CRect p2); // retail slot 139
    virtual void OnDrawRibbonLaunchButton(CDC * p0, CMFCRibbonLaunchButton * p1, CMFCRibbonPanel * p2); // retail slot 140
    virtual void OnDrawRibbonDefaultPaneButton(CDC * p0, CMFCRibbonButton * p1); // retail slot 141
    virtual void OnDrawRibbonDefaultPaneButtonContext(CDC * p0, CMFCRibbonButton * p1); // retail slot 142
    virtual void OnDrawRibbonDefaultPaneButtonIndicator(CDC * p0, CMFCRibbonButton * p1, CRect p2, BOOL p3, BOOL p4); // retail slot 143
    virtual COLORREF OnFillRibbonButton(CDC * p0, CMFCRibbonButton * p1); // retail slot 144
    virtual void OnFillRibbonEdit(CDC * p0, CMFCRibbonRichEditCtrl * p1, CRect p2, BOOL p3, BOOL p4, BOOL p5, COLORREF & p6, COLORREF & p7, COLORREF & p8); // retail slot 145
    virtual void OnDrawRibbonButtonBorder(CDC * p0, CMFCRibbonButton * p1); // retail slot 146
    virtual void OnDrawRibbonMenuCheckFrame(CDC * p0, CMFCRibbonButton * p1, CRect p2); // retail slot 147
    virtual COLORREF OnFillRibbonMainPanelButton(CDC * p0, CMFCRibbonButton * p1); // retail slot 148
    virtual void OnDrawRibbonMainPanelButtonBorder(CDC * p0, CMFCRibbonButton * p1); // retail slot 149
    virtual void OnDrawRibbonCaption(CDC * p0, CMFCRibbonBar * p1, CRect p2, CRect p3); // retail slot 150
    virtual int GetRibbonQuickAccessToolBarChevronOffset(); // retail slot 151
    virtual int GetRibbonQuickAccessToolBarRightMargin(); // retail slot 152
    virtual COLORREF GetRibbonQuickAccessToolBarTextColor(BOOL p0); // retail slot 153
    virtual void OnDrawRibbonCaptionButton(CDC * p0, CMFCRibbonCaptionButton * p1); // retail slot 154
    virtual COLORREF OnDrawRibbonButtonsGroup(CDC * p0, CMFCRibbonButtonsGroup * p1, CRect p2); // retail slot 155
    virtual void OnDrawDefaultRibbonImage(CDC * p0, CRect p1, BOOL p2, BOOL p3, BOOL p4); // retail slot 156
    virtual void OnDrawRibbonMainPanelFrame(CDC * p0, CMFCRibbonMainPanel * p1, CRect p2); // retail slot 157
    virtual void OnFillRibbonMenuFrame(CDC * p0, CMFCRibbonMainPanel * p1, CRect p2); // retail slot 158
    virtual void OnDrawRibbonRecentFilesFrame(CDC * p0, CMFCRibbonMainPanel * p1, CRect p2); // retail slot 159
    virtual void OnDrawRibbonLabel(CDC * p0, CMFCRibbonLabel * p1, CRect p2); // retail slot 160
    virtual void OnDrawRibbonGalleryButton(CDC * p0, CMFCRibbonGalleryIcon * p1); // retail slot 161
    virtual void OnDrawRibbonGalleryBorder(CDC * p0, CMFCRibbonGallery * p1, CRect p2); // retail slot 162
    virtual COLORREF RibbonCategoryColorToRGB(AFX_RibbonCategoryColor p0); // retail slot 163
    virtual COLORREF OnDrawRibbonCategoryCaption(CDC * p0, CMFCRibbonContextCaption * p1); // retail slot 164
    virtual COLORREF OnDrawRibbonStatusBarPane(CDC * p0, CMFCRibbonStatusBar * p1, CMFCRibbonStatusBarPane * p2); // retail slot 165
    virtual void GetRibbonSliderColors(CMFCRibbonSlider * p0, BOOL p1, BOOL p2, BOOL p3, COLORREF & p4, COLORREF & p5); // retail slot 166
    virtual void OnDrawRibbonSliderZoomButton(CDC * p0, CMFCRibbonSlider * p1, CRect p2, BOOL p3, BOOL p4, BOOL p5, BOOL p6); // retail slot 167
    virtual void OnDrawRibbonSliderChannel(CDC * p0, CMFCRibbonSlider * p1, CRect p2); // retail slot 168
    virtual void OnDrawRibbonSliderThumb(CDC * p0, CMFCRibbonSlider * p1, CRect p2, BOOL p3, BOOL p4, BOOL p5); // retail slot 169
    virtual void OnDrawRibbonProgressBar(CDC * p0, CMFCRibbonProgressBar * p1, CRect p2, CRect p3, BOOL p4); // retail slot 170
    virtual void OnFillRibbonQuickAccessToolBarPopup(CDC * p0, CMFCRibbonPanelMenuBar * p1, CRect p2); // retail slot 171
    virtual int GetRibbonPopupBorderSize(const CMFCRibbonPanelMenu * p0) const; // retail slot 172
    virtual void OnDrawRibbonQuickAccessToolBarSeparator(CDC * p0, CMFCRibbonSeparator * p1, CRect p2); // retail slot 173
    virtual BOOL IsLayeredRibbonKeyTip() const; // retail slot 174
    virtual void OnDrawRibbonKeyTip(CDC * p0, CMFCRibbonBaseElement * p1, CRect p2, CString p3); // retail slot 175
    virtual void OnDrawRibbonCheckBoxOnList(CDC * p0, CMFCRibbonCheckBox * p1, CRect p2, BOOL p3, BOOL p4); // retail slot 176
    virtual COLORREF GetRibbonHyperlinkTextColor(CMFCRibbonLinkCtrl * p0); // retail slot 177
    virtual COLORREF GetRibbonStatusBarTextColor(CMFCRibbonStatusBar * p0); // retail slot 178
    virtual COLORREF GetRibbonEditBackgroundColor(CMFCRibbonRichEditCtrl * p0, BOOL p1, BOOL p2, BOOL p3); // retail slot 179
    virtual void OnDrawRibbonColorPaletteBox(CDC * p0, CMFCRibbonColorButton * p1, CMFCRibbonGalleryIcon * p2, COLORREF p3, CRect p4, BOOL p5, BOOL p6, BOOL p7, BOOL p8, BOOL p9); // retail slot 180
    virtual BOOL DrawTextOnGlass(CDC * p0, CString p1, CRect p2, DWORD p3, int p4, COLORREF p5); // retail slot 181
    virtual BOOL OnEraseMDIClientArea(CDC * p0, CRect p1); // retail slot 182
    virtual BOOL GetToolTipInfo(CMFCToolTipInfo & p0, UINT p1); // retail slot 183
    virtual void OnFillToolTip(CDC * p0, CMFCToolTipCtrl * p1, CRect p2, COLORREF & p3, COLORREF & p4); // retail slot 184
    virtual int GetMenuImageMargin() const; // retail slot 185
    virtual int GetPopupMenuGap() const; // retail slot 186
    virtual CRect GetMenuImageFrameOffset() const; // retail slot 187
    virtual int GetToolBarCustomizeButtonMargin() const; // retail slot 188
    virtual BOOL IsOffsetPressedButton() const; // retail slot 189
    virtual BOOL IsOfficeXPStyleMenus() const; // retail slot 190
    virtual int GetPopupMenuBorderSize() const; // retail slot 191
    virtual int GetShowAllMenuItemsHeight(CDC * p0, const CSize & p1); // retail slot 192
    virtual void OnDrawShowAllMenuItems(CDC * p0, CRect p1, CMFCVisualManager::AFX_BUTTON_STATE p2); // retail slot 193

    // Existing convenience methods have no slot in the retail interface.
    void OnDrawMenuImage(CDC* pDC, const CRect& rect, const CRect& rectImage);
    void OnDrawCaptionButtonIcon(CDC* pDC, CMFCCaptionButton* pButton, CMenuImages::IMAGES_IDS id, BOOL bHorz, BOOL bMaximized);
    void OnDrawDockingBarScrollButton(CDC* pDC, CMFCToolBarButton* pButton, BOOL bUp, BOOL bHorz);
    void OnDrawRibbonDesign(CDC* pDC, CMFCRibbonBar* pBar, CRect rect);
    void OnDrawRibbonEdit(CDC* pDC, CMFCRibbonEdit* pEdit, CRect rect, BOOL bIsHighlighted, BOOL bIsPaneHighlighted, BOOL bIsDisabled);
    void OnDrawRibbonQATSeparator(CDC* pDC, CMFCRibbonSeparator* pSeparator, CRect rect);
    void OnDrawTabButton(CDC* pDC, CRect rect, const CMFCBaseTabCtrl* pTabWnd, int nID, BOOL bIsHilited, BOOL bIsPressed);

    COLORREF GetHighlightedColor(UINT nColorIndex) const;
    static COLORREF GetThemeColor(COLORREF clrBase, int nIntensity);

protected:
public:
    // Retail members, in header order (layout.py, MSVC x64).
    BOOL m_bMenuFlatLook; // +0xa0
    BOOL m_bShadowHighlightedImage; // +0xa4
    BOOL m_bEmbossDisabledImage; // +0xa8
    BOOL m_bFadeInactiveImage; // +0xac
    BOOL m_bEnableToolbarButtonFill; // +0xb0
    BOOL m_bFrameMenuCheckedItems; // +0xb4
    BOOL m_bIsTemporary; // +0xb8
    BOOL m_bActiveCaptions; // +0xbc
    BOOL m_bOfficeXPStyleMenus; // +0xc0
    BOOL m_bAlwaysFillTab; // +0xc4
    BOOL m_b3DTabWideBorder; // +0xc8
    int m_nMenuShadowDepth; // +0xcc
    int m_nVertMargin; // +0xd0
    int m_nHorzMargin; // +0xd4
    int m_nGroupVertOffset; // +0xd8
    int m_nGroupCaptionHeight; // +0xdc
    int m_nGroupCaptionHorzOffset; // +0xe0
    int m_nGroupCaptionVertOffset; // +0xe4
    int m_nTasksHorzOffset; // +0xe8
    int m_nTasksIconHorzOffset; // +0xec
    int m_nTasksIconVertOffset; // +0xf0
    int m_nMenuBorderSize; // +0xf4
    COLORREF m_clrMenuShadowBase; // +0xf8
    CPoint m_ptRibbonMainImageOffset; // +0xfc
    BOOL m_bAutoDestroy; // +0x104
};

// Retail cache embeds two 40-byte CArray specializations; their internals
// are represented as storage until the array specialization is modelled.
class CMFCVisualManagerBitmapCache {
public:
    alignas(8) unsigned char m_Cache[0x28];
    alignas(8) unsigned char m_Sizes[0x28];
    CMFCVisualManagerBitmapCache();
    virtual ~CMFCVisualManagerBitmapCache();
};
static_assert(sizeof(CMFCVisualManagerBitmapCache)==0x58,"retail visual bitmap cache");
static_assert(offsetof(CMFCVisualManagerBitmapCache,m_Cache)==0x8,"retail cache images");
static_assert(offsetof(CMFCVisualManagerBitmapCache,m_Sizes)==0x30,"retail cache sizes");

// Retail CMap<HWND, HWND, BOOL, BOOL>. The generic OpenMFC CMap has a
// different representation, so this specialization owns its retail members.
class CMFCVisualActivationMap : public CObject {
public:
    void** m_pHashTable;
    UINT m_nHashTableSize;
    INT_PTR m_nCount;
    void* m_pFreeList;
    void* m_pBlocks;
    INT_PTR m_nBlockSize;
    CMFCVisualActivationMap();
    void RemoveAll();
    void Serialize(CArchive& ar) override;
    ~CMFCVisualActivationMap() override;
};
static_assert(sizeof(CMFCVisualActivationMap)==0x38,"retail visual activation map");
static_assert(offsetof(CMFCVisualActivationMap,m_nCount)==0x18,"retail map count");

class CMFCVisualManagerOfficeXP : public CMFCVisualManager {
    DECLARE_DYNAMIC(CMFCVisualManagerOfficeXP)
public:
    CMFCVisualManagerOfficeXP(int temporary = FALSE);
    virtual ~CMFCVisualManagerOfficeXP();
    static CObject* AFXAPI CreateObject();
public:
    virtual void OnHighlightQuickCustomizeMenuButton(CDC * p0, CMFCToolBarMenuButton * p1, CRect p2); // retail slot 194
    virtual void OnDrawCaptionButtonIcon(CDC * p0, CMFCCaptionButton * p1, CMenuImages::IMAGES_IDS p2, BOOL p3, BOOL p4, CPoint p5); // retail slot 195
    virtual void CreateGripperBrush(); // retail slot 196
    virtual void ExtendMenuButton(CMFCToolBarMenuButton * p0, CRect & p1); // retail slot 197
    virtual COLORREF GetWindowColor() const; // retail slot 198
    virtual void OnFillHighlightedArea(CDC * p0, CRect p1, CBrush * p2, CMFCToolBarButton * p3); // retail slot 199

protected:
public:
    // Retail members, in header order (layout.py, MSVC x64).
    COLORREF m_clrBarBkgnd; // +0x108
    COLORREF m_clrMenuRarelyUsed; // +0x10c
    COLORREF m_clrMenuLight; // +0x110
    COLORREF m_clrInactiveTabText; // +0x114
    COLORREF m_clrHighlight; // +0x118
    COLORREF m_clrHighlightDn; // +0x11c
    COLORREF m_clrHighlightChecked; // +0x120
    COLORREF m_clrPressedButtonBorder; // +0x124
    COLORREF m_clrGripper; // +0x128
    COLORREF m_clrSeparator; // +0x12c
    COLORREF m_clrPaneBorder; // +0x130
    COLORREF m_clrMenuBorder; // +0x134
    COLORREF m_clrMenuItemBorder; // +0x138
    CBrush m_brGripperHorz; // +0x140
    CBrush m_brGripperVert; // +0x150
    CBrush m_brBarBkgnd; // +0x160
    CBrush m_brMenuRarelyUsed; // +0x170
    CBrush m_brMenuLight; // +0x180
    CBrush m_brTabBack; // +0x190
    CBrush m_brHighlight; // +0x1a0
    CBrush m_brHighlightDn; // +0x1b0
    CBrush m_brHighlightChecked; // +0x1c0
    CBrush m_brFloatToolBarBorder; // +0x1d0
    CPen m_penSeparator; // +0x1e0
    CPen m_penMenuItemBorder; // +0x1f0
    BOOL m_bConnectMenuToParent; // +0x200
    BOOL m_bShdowDroppedDownMenuButton; // +0x204
    BOOL m_bDrawLastTabLine; // +0x208
};

// Office variant visual managers (minimal stubs)
class CMFCVisualManagerOffice2003 : public CMFCVisualManagerOfficeXP {
    DECLARE_DYNAMIC(CMFCVisualManagerOffice2003)
public:
    CMFCVisualManagerOffice2003();
    virtual ~CMFCVisualManagerOffice2003();
    static CObject* AFXAPI CreateObject();
public:
    virtual void OnHighlightQuickCustomizeMenuButton(CDC * p0, CMFCToolBarMenuButton * p1, CRect p2); // retail slot 194
    virtual void OnDrawCaptionButtonIcon(CDC * p0, CMFCCaptionButton * p1, CMenuImages::IMAGES_IDS p2, BOOL p3, BOOL p4, CPoint p5); // retail slot 195
    virtual void CreateGripperBrush(); // retail slot 196
    virtual void ExtendMenuButton(CMFCToolBarMenuButton * p0, CRect & p1); // retail slot 197
    virtual COLORREF GetWindowColor() const; // retail slot 198
    virtual void OnFillHighlightedArea(CDC * p0, CRect p1, CBrush * p2, CMFCToolBarButton * p3); // retail slot 199
    virtual COLORREF GetBaseThemeColor(); // retail slot 200
    virtual void DrawCustomizeButton(CDC * p0, CRect p1, BOOL p2, CMFCVisualManager::AFX_BUTTON_STATE p3, BOOL p4, BOOL p5); // retail slot 201
    virtual COLORREF GetHighlightMenuItemColor() const; // retail slot 202
    virtual void ModifyGlobalColors(); // retail slot 203

protected:
public:
    // Retail members, in header order (layout.py, MSVC x64).
    int m_WinXPTheme; // +0x210
    COLORREF m_clrBarGradientDark; // +0x214
    COLORREF m_clrBarGradientLight; // +0x218
    COLORREF m_clrToolBarGradientDark; // +0x21c
    COLORREF m_clrToolBarGradientLight; // +0x220
    COLORREF m_clrToolbarDisabled; // +0x224
    COLORREF m_clrToolBarGradientVertLight; // +0x228
    COLORREF m_clrToolBarGradientVertDark; // +0x22c
    COLORREF m_clrCustomizeButtonGradientDark; // +0x230
    COLORREF m_clrCustomizeButtonGradientLight; // +0x234
    COLORREF m_clrToolBarBottomLine; // +0x238
    COLORREF m_colorToolBarCornerTop; // +0x23c
    COLORREF m_colorToolBarCornerBottom; // +0x240
    COLORREF m_clrHighlightMenuItem; // +0x244
    COLORREF m_clrHighlightGradientLight; // +0x248
    COLORREF m_clrHighlightGradientDark; // +0x24c
    COLORREF m_clrHighlightDnGradientLight; // +0x250
    COLORREF m_clrHighlightDnGradientDark; // +0x254
    COLORREF m_clrHighlightCheckedGradientLight; // +0x258
    COLORREF m_clrHighlightCheckedGradientDark; // +0x25c
    COLORREF m_clrGripper; // +0x260
    COLORREF m_clrCaptionBarGradientLight; // +0x264
    COLORREF m_clrCaptionBarGradientDark; // +0x268
    COLORREF m_clrTaskPaneGradientDark; // +0x26c
    COLORREF m_clrTaskPaneGradientLight; // +0x270
    COLORREF m_clrTaskPaneGroupCaptionDark; // +0x274
    COLORREF m_clrTaskPaneGroupCaptionLight; // +0x278
    COLORREF m_clrTaskPaneGroupCaptionSpecDark; // +0x27c
    COLORREF m_clrTaskPaneGroupCaptionSpecLight; // +0x280
    COLORREF m_clrTaskPaneGroupAreaLight; // +0x284
    COLORREF m_clrTaskPaneGroupAreaDark; // +0x288
    COLORREF m_clrTaskPaneGroupAreaSpecLight; // +0x28c
    COLORREF m_clrTaskPaneGroupAreaSpecDark; // +0x290
    COLORREF m_clrTaskPaneGroupBorder; // +0x294
    CPen m_penBottomLine; // +0x298
    CPen m_penSeparatorLight; // +0x2a8
    CPen m_penTaskPaneGroupBorder; // +0x2b8
    CBrush m_brTearOffCaption; // +0x2c8
    CBrush m_brFace; // +0x2d8
    BOOL m_bIsStandardWinXPTheme; // +0x2e8
};

class CMFCVisualManagerOffice2007 : public CMFCVisualManagerOffice2003 {
    DECLARE_DYNAMIC(CMFCVisualManagerOffice2007)
public:
    enum Style {
        Office2007_LunaBlue = 0,
        Office2007_ObsidianBlack = 1,
        Office2007_Silver = 2,
        Office2007_Aqua = 3
    };
    CMFCVisualManagerOffice2007();
    virtual ~CMFCVisualManagerOffice2007();
    static CObject* AFXAPI CreateObject();
    static int SetStyle(Style style, const wchar_t* lpszPath = nullptr);
    static Style GetStyle();
    virtual void OnHighlightQuickCustomizeMenuButton(CDC * p0, CMFCToolBarMenuButton * p1, CRect p2); // retail slot 194
    virtual void OnDrawCaptionButtonIcon(CDC * p0, CMFCCaptionButton * p1, CMenuImages::IMAGES_IDS p2, BOOL p3, BOOL p4, CPoint p5); // retail slot 195
    virtual void CreateGripperBrush(); // retail slot 196
    virtual void ExtendMenuButton(CMFCToolBarMenuButton * p0, CRect & p1); // retail slot 197
    virtual COLORREF GetWindowColor() const; // retail slot 198
    virtual void OnFillHighlightedArea(CDC * p0, CRect p1, CBrush * p2, CMFCToolBarButton * p3); // retail slot 199
    virtual COLORREF GetBaseThemeColor(); // retail slot 200
    virtual void DrawCustomizeButton(CDC * p0, CRect p1, BOOL p2, CMFCVisualManager::AFX_BUTTON_STATE p3, BOOL p4, BOOL p5); // retail slot 201
    virtual COLORREF GetHighlightMenuItemColor() const; // retail slot 202
    virtual void ModifyGlobalColors(); // retail slot 203
    virtual void CleanUp(); // retail slot 204

protected:
public:
    // Retail members, in header order (layout.py, MSVC x64).
    BOOL m_bLoaded; // +0x2f0
    BOOL m_bNcTextCenter; // +0x2f4
    BOOL m_bPlannerBlack; // +0x2f8
    BOOL m_bToolTipParams; // +0x2fc
    CSize m_szNcBtnSize[2]; // +0x300
    CMFCToolBarImages m_ToolBarGripper; // +0x310
    CMFCToolBarImages m_ToolBarTear; // +0x4a8
    CMFCToolBarImages m_StatusBarPaneBorder; // +0x640
    CMFCToolBarImages m_StatusBarSizeBox; // +0x7d8
    CMFCToolBarImages m_SysBtnClose[2]; // +0x970
    CMFCToolBarImages m_SysBtnRestore[2]; // +0xca0
    CMFCToolBarImages m_SysBtnMaximize[2]; // +0xfd0
    CMFCToolBarImages m_SysBtnMinimize[2]; // +0x1300
    CMFCToolBarImages m_PopupResizeBar_HV; // +0x1630
    CMFCToolBarImages m_PopupResizeBar_HVT; // +0x17c8
    CMFCToolBarImages m_PopupResizeBar_V; // +0x1960
    CMFCToolBarImages m_MenuItemMarkerC; // +0x1af8
    CMFCToolBarImages m_MenuItemMarkerR; // +0x1c90
    CMFCToolBarImages m_RibbonPanelSeparator; // +0x1e28
    CMFCToolBarImages m_RibbonBtnLaunchIcon; // +0x1fc0
    CMFCToolBarImages m_RibbonBtnDefaultImage; // +0x2158
    CMFCControlRenderer m_ctrlToolBarBorder; // +0x22f0
    CMFCControlRenderer m_ctrlStatusBarBack; // +0x24f0
    CMFCControlRenderer m_ctrlStatusBarBack_Ext; // +0x26f0
    CMFCControlRenderer m_SysBtnBack[2]; // +0x28f0
    CMFCControlRenderer m_ctrlComboBoxBtn; // +0x2cf0
    CMFCControlRenderer m_ctrlMainBorder; // +0x2ef0
    CMFCControlRenderer m_ctrlMDIChildBorder; // +0x30f0
    CMFCControlRenderer m_ctrlMainBorderCaption; // +0x32f0
    CMFCControlRenderer m_ctrlPopupBorder; // +0x34f0
    CMFCControlRenderer m_ctrlPopupResizeBar; // +0x36f0
    CMFCControlRenderer m_ctrlMenuBarBtn; // +0x38f0
    CMFCControlRenderer m_ctrlMenuItemBack; // +0x3af0
    CMFCControlRenderer m_ctrlMenuItemShowAll; // +0x3cf0
    CMFCControlRenderer m_ctrlMenuHighlighted[2]; // +0x3ef0
    CMFCControlRenderer m_ctrlMenuButtonBorder; // +0x42f0
    CMFCControlRenderer m_ctrlMenuScrollBtn[2]; // +0x44f0
    CMFCControlRenderer m_ctrlToolBarBtn; // +0x48f0
    CMFCControlRenderer m_ctrlTaskScrollBtn; // +0x4af0
    CMFCControlRenderer m_ctrlTab3D[2]; // +0x4cf0
    CMFCControlRenderer m_ctrlTabFlat[2]; // +0x50f0
    CMFCControlRenderer m_ctrlOutlookWndBar; // +0x54f0
    CMFCControlRenderer m_ctrlOutlookWndPageBtn; // +0x56f0
    CMFCControlRenderer m_ctrlRibbonCaptionQA; // +0x58f0
    CMFCControlRenderer m_ctrlRibbonCaptionQA_Glass; // +0x5af0
    CMFCControlRenderer m_ctrlRibbonCategoryBack; // +0x5cf0
    CMFCControlRenderer m_ctrlRibbonCategoryTab; // +0x5ef0
    CMFCControlRenderer m_ctrlRibbonCategoryTabSep; // +0x60f0
    CMFCControlRenderer m_ctrlRibbonCategoryBtnPage[2]; // +0x62f0
    CMFCControlRenderer m_ctrlRibbonPanelBack_T; // +0x66f0
    CMFCControlRenderer m_ctrlRibbonPanelBack_B; // +0x68f0
    CMFCControlRenderer m_ctrlRibbonPanelQAT; // +0x6af0
    CMFCControlRenderer m_ctrlRibbonMainPanel; // +0x6cf0
    CMFCControlRenderer m_ctrlRibbonMainPanelBorder; // +0x6ef0
    CMFCControlRenderer m_ctrlRibbonBtnMainPanel; // +0x70f0
    CMFCControlRenderer m_ctrlRibbonBtnGroup_S; // +0x72f0
    CMFCControlRenderer m_ctrlRibbonBtnGroup_F; // +0x74f0
    CMFCControlRenderer m_ctrlRibbonBtnGroup_M; // +0x76f0
    CMFCControlRenderer m_ctrlRibbonBtnGroup_L; // +0x78f0
    CMFCControlRenderer m_ctrlRibbonBtnGroupMenu_F[2]; // +0x7af0
    CMFCControlRenderer m_ctrlRibbonBtnGroupMenu_M[2]; // +0x7ef0
    CMFCControlRenderer m_ctrlRibbonBtnGroupMenu_L[2]; // +0x82f0
    CMFCControlRenderer m_ctrlRibbonBtn[2]; // +0x86f0
    CMFCControlRenderer m_ctrlRibbonBtnMenuH[2]; // +0x8af0
    CMFCControlRenderer m_ctrlRibbonBtnMenuV[2]; // +0x8ef0
    CMFCControlRenderer m_ctrlRibbonBtnLaunch; // +0x92f0
    CMFCControlRenderer m_RibbonBtnMain; // +0x94f0
    CMFCControlRenderer m_ctrlRibbonBtnDefault; // +0x96f0
    CMFCControlRenderer m_ctrlRibbonBtnDefaultIcon; // +0x98f0
    CMFCControlRenderer m_ctrlRibbonBtnDefaultQATIcon; // +0x9af0
    CMFCControlRenderer m_ctrlRibbonBtnDefaultQAT; // +0x9cf0
    CMFCControlRenderer m_ctrlRibbonBtnCheck; // +0x9ef0
    CMFCControlRenderer m_ctrlRibbonBtnPalette[3]; // +0xa0f0
    CMFCControlRenderer m_ctrlRibbonBtnStatusPane; // +0xa6f0
    CMFCControlRenderer m_ctrlRibbonSliderThumb; // +0xa8f0
    CMFCControlRenderer m_ctrlRibbonSliderBtnPlus; // +0xaaf0
    CMFCControlRenderer m_ctrlRibbonSliderBtnMinus; // +0xacf0
    CMFCControlRenderer m_ctrlRibbonProgressBack; // +0xaef0
    CMFCControlRenderer m_ctrlRibbonProgressNormal; // +0xb0f0
    CMFCControlRenderer m_ctrlRibbonProgressNormalExt; // +0xb2f0
    CMFCControlRenderer m_ctrlRibbonProgressInfinity; // +0xb4f0
    CMFCControlRenderer m_ctrlRibbonBorder_QAT; // +0xb6f0
    CMFCControlRenderer m_ctrlRibbonBorder_Floaty; // +0xb8f0
    CMFCControlRenderer m_ctrlRibbonKeyTip; // +0xbaf0
    CMFCControlRenderer m_ctrlRibbonComboBoxBtn; // +0xbcf0
    CMFCControlRenderer m_ctrlRibbonContextPanelBack_T; // +0xbef0
    CMFCControlRenderer m_ctrlRibbonContextPanelBack_B; // +0xc0f0
    CMFCControlRenderer m_ctrlRibbonContextSeparator; // +0xc2f0
    CPen m_penTabFlatInner[2]; // +0xc4f0
    CPen m_penTabFlatOuter[2]; // +0xc510
    CPen m_penSeparator2; // +0xc530
    CPen m_penSeparatorDark; // +0xc540
    CFont m_AppCaptionFont; // +0xc550
    CBrush m_brMainClientArea; // +0xc560
    CBrush m_brGroupBackground; // +0xc570
    COLORREF m_clrAppCaptionActiveStart; // +0xc580
    COLORREF m_clrAppCaptionActiveFinish; // +0xc584
    COLORREF m_clrAppCaptionInactiveStart; // +0xc588
    COLORREF m_clrAppCaptionInactiveFinish; // +0xc58c
    COLORREF m_clrAppCaptionActiveText; // +0xc590
    COLORREF m_clrAppCaptionInactiveText; // +0xc594
    COLORREF m_clrAppCaptionActiveTitleText; // +0xc598
    COLORREF m_clrAppCaptionInactiveTitleText; // +0xc59c
    COLORREF m_clrMainClientArea; // +0xc5a0
    COLORREF m_clrMenuBarGradientLight; // +0xc5a4
    COLORREF m_clrMenuBarGradientDark; // +0xc5a8
    COLORREF m_clrMenuBarGradientVertLight; // +0xc5ac
    COLORREF m_clrMenuBarGradientVertDark; // +0xc5b0
    COLORREF m_clrMenuBarBtnText; // +0xc5b4
    COLORREF m_clrMenuBarBtnTextHighlighted; // +0xc5b8
    COLORREF m_clrMenuBarBtnTextDisabled; // +0xc5bc
    COLORREF m_clrToolBarBtnText; // +0xc5c0
    COLORREF m_clrToolBarBtnTextHighlighted; // +0xc5c4
    COLORREF m_clrToolBarBtnTextDisabled; // +0xc5c8
    COLORREF m_clrMenuText; // +0xc5cc
    COLORREF m_clrMenuTextHighlighted; // +0xc5d0
    COLORREF m_clrMenuTextDisabled; // +0xc5d4
    COLORREF m_clrStatusBarText; // +0xc5d8
    COLORREF m_clrStatusBarTextDisabled; // +0xc5dc
    COLORREF m_clrExtenedStatusBarTextDisabled; // +0xc5e0
    COLORREF m_clrEditBorder; // +0xc5e4
    COLORREF m_clrEditBorderDisabled; // +0xc5e8
    COLORREF m_clrEditBorderHighlighted; // +0xc5ec
    COLORREF m_clrEditSelection; // +0xc5f0
    COLORREF m_clrComboBorder; // +0xc5f4
    COLORREF m_clrComboBorderDisabled; // +0xc5f8
    COLORREF m_clrComboBorderPressed; // +0xc5fc
    COLORREF m_clrComboBorderHighlighted; // +0xc600
    COLORREF m_clrComboBtnStart; // +0xc604
    COLORREF m_clrComboBtnFinish; // +0xc608
    COLORREF m_clrComboBtnBorder; // +0xc60c
    COLORREF m_clrComboBtnDisabledStart; // +0xc610
    COLORREF m_clrComboBtnDisabledFinish; // +0xc614
    COLORREF m_clrComboBtnBorderDisabled; // +0xc618
    COLORREF m_clrComboBtnPressedStart; // +0xc61c
    COLORREF m_clrComboBtnPressedFinish; // +0xc620
    COLORREF m_clrComboBtnBorderPressed; // +0xc624
    COLORREF m_clrComboBtnHighlightedStart; // +0xc628
    COLORREF m_clrComboBtnHighlightedFinish; // +0xc62c
    COLORREF m_clrComboBtnBorderHighlighted; // +0xc630
    COLORREF m_clrComboSelection; // +0xc634
    COLORREF m_clrHeaderNormalStart; // +0xc638
    COLORREF m_clrHeaderNormalFinish; // +0xc63c
    COLORREF m_clrHeaderNormalBorder; // +0xc640
    COLORREF m_clrHeaderHighlightedStart; // +0xc644
    COLORREF m_clrHeaderHighlightedFinish; // +0xc648
    COLORREF m_clrHeaderHighlightedBorder; // +0xc64c
    COLORREF m_clrHeaderPressedStart; // +0xc650
    COLORREF m_clrHeaderPressedFinish; // +0xc654
    COLORREF m_clrHeaderPressedBorder; // +0xc658
    COLORREF m_clrBarCaption; // +0xc65c
    COLORREF m_clrMiniFrameCaption; // +0xc660
    COLORREF m_clrSeparator1; // +0xc664
    COLORREF m_clrSeparator2; // +0xc668
    COLORREF m_clrGroupText; // +0xc66c
    COLORREF m_clrCaptionBarText; // +0xc670
    COLORREF m_clrTaskPaneGroupCaptionHighDark; // +0xc674
    COLORREF m_clrTaskPaneGroupCaptionHighLight; // +0xc678
    COLORREF m_clrTaskPaneGroupCaptionHighSpecDark; // +0xc67c
    COLORREF m_clrTaskPaneGroupCaptionHighSpecLight; // +0xc680
    COLORREF m_clrTaskPaneGroupCaptionTextSpec; // +0xc684
    COLORREF m_clrTaskPaneGroupCaptionTextHighSpec; // +0xc688
    COLORREF m_clrTaskPaneGroupCaptionText; // +0xc68c
    COLORREF m_clrTaskPaneGroupCaptionTextHigh; // +0xc690
    COLORREF m_clrTabFlatBlack; // +0xc694
    COLORREF m_clrTabFlatHighlight; // +0xc698
    COLORREF m_clrTabTextActive; // +0xc69c
    COLORREF m_clrTabTextInactive; // +0xc6a0
    COLORREF m_clrOutlookPageTextNormal; // +0xc6a4
    COLORREF m_clrOutlookPageTextHighlighted; // +0xc6a8
    COLORREF m_clrOutlookPageTextPressed; // +0xc6ac
    COLORREF m_clrOutlookCaptionTextNormal; // +0xc6b0
    COLORREF m_clrRibbonCategoryText; // +0xc6b4
    COLORREF m_clrRibbonCategoryTextHighlighted; // +0xc6b8
    COLORREF m_clrRibbonCategoryTextDisabled; // +0xc6bc
    COLORREF m_clrRibbonPanelText; // +0xc6c0
    COLORREF m_clrRibbonPanelTextHighlighted; // +0xc6c4
    COLORREF m_clrRibbonPanelCaptionText; // +0xc6c8
    COLORREF m_clrRibbonPanelCaptionTextHighlighted; // +0xc6cc
    COLORREF m_clrRibbonKeyTipTextNormal; // +0xc6d0
    COLORREF m_clrRibbonKeyTipTextDisabled; // +0xc6d4
    COLORREF m_clrRibbonEdit; // +0xc6d8
    COLORREF m_clrRibbonEditDisabled; // +0xc6dc
    COLORREF m_clrRibbonEditHighlighted; // +0xc6e0
    COLORREF m_clrRibbonEditPressed; // +0xc6e4
    COLORREF m_clrRibbonEditBorder; // +0xc6e8
    COLORREF m_clrRibbonEditBorderDisabled; // +0xc6ec
    COLORREF m_clrRibbonEditBorderHighlighted; // +0xc6f0
    COLORREF m_clrRibbonEditBorderPressed; // +0xc6f4
    COLORREF m_clrRibbonEditSelection; // +0xc6f8
    COLORREF m_clrRibbonComboBtnStart; // +0xc6fc
    COLORREF m_clrRibbonComboBtnFinish; // +0xc700
    COLORREF m_clrRibbonComboBtnBorder; // +0xc704
    COLORREF m_clrRibbonComboBtnDisabledStart; // +0xc708
    COLORREF m_clrRibbonComboBtnDisabledFinish; // +0xc70c
    COLORREF m_clrRibbonComboBtnBorderDisabled; // +0xc710
    COLORREF m_clrRibbonComboBtnPressedStart; // +0xc714
    COLORREF m_clrRibbonComboBtnPressedFinish; // +0xc718
    COLORREF m_clrRibbonComboBtnBorderPressed; // +0xc71c
    COLORREF m_clrRibbonComboBtnHighlightedStart; // +0xc720
    COLORREF m_clrRibbonComboBtnHighlightedFinish; // +0xc724
    COLORREF m_clrRibbonComboBtnBorderHighlighted; // +0xc728
    COLORREF m_clrRibbonContextPanelText; // +0xc72c
    COLORREF m_clrRibbonContextPanelTextHighlighted; // +0xc730
    COLORREF m_clrRibbonContextPanelCaptionText; // +0xc734
    COLORREF m_clrRibbonContextPanelCaptionTextHighlighted; // +0xc738
    COLORREF m_clrPlannerTodayCaption[4]; // +0xc73c
    COLORREF m_clrPlannerTodayBorder; // +0xc74c
    COLORREF m_clrPlannerNcArea; // +0xc750
    COLORREF m_clrPlannerNcLine; // +0xc754
    COLORREF m_clrPlannerNcText; // +0xc758
    COLORREF m_clrPopupGradientLight; // +0xc75c
    COLORREF m_clrPopupGradientDark; // +0xc760
    COLORREF m_clrRibbonHyperlinkInactive; // +0xc764
    COLORREF m_clrRibbonHyperlinkActive; // +0xc768
    COLORREF m_clrRibbonStatusbarHyperlinkInactive; // +0xc76c
    COLORREF m_clrRibbonStatusbarHyperlinkActive; // +0xc770
    struct CMFCRibbonContextCategory {
        CMFCControlRenderer m_ctrlCaption;
        CMFCControlRenderer m_ctrlBack;
        CMFCControlRenderer m_ctrlTab;
        CMFCControlRenderer m_ctrlBtnDefault;
        COLORREF m_clrCaptionText, m_clrText, m_clrTextHighlighted;
        CMFCVisualManagerBitmapCache m_cacheBack;
        CMFCVisualManagerBitmapCache m_cacheBtnDefault;
    };
    static_assert(sizeof(CMFCRibbonContextCategory)==0x8c0,"retail ribbon context category");
    CMFCRibbonContextCategory m_ctrlRibbonContextCategory[7];
    CMFCVisualManagerBitmapCache m_cacheRibbonContextPanelBack_T;
    CMFCVisualManagerBitmapCache m_cacheRibbonContextPanelBack_B;
    CMFCVisualManagerBitmapCache m_cacheRibbonCategoryBack;
    CMFCVisualManagerBitmapCache m_cacheRibbonPanelBack_T;
    CMFCVisualManagerBitmapCache m_cacheRibbonPanelBack_B;
    CMFCVisualManagerBitmapCache m_cacheRibbonBtnDefault;
    CMFCVisualManagerBitmapCache m_cacheRibbonBtnGroup_S;
    CMFCVisualManagerBitmapCache m_cacheRibbonBtnGroup_F;
    CMFCVisualManagerBitmapCache m_cacheRibbonBtnGroup_M;
    CMFCVisualManagerBitmapCache m_cacheRibbonBtnGroup_L;
    CMFCVisualManagerBitmapCache m_cacheRibbonBtnGroupMenu_F[2];
    CMFCVisualManagerBitmapCache m_cacheRibbonBtnGroupMenu_M[2];
    CMFCVisualManagerBitmapCache m_cacheRibbonBtnGroupMenu_L[2];
    int m_nType; // +0x10a38
    alignas(4) unsigned char m_ToolTipParams[0x34]; // +0x10a3c: CMFCToolTipInfo (unmodelled storage)
    CMFCVisualActivationMap m_ActivateFlag;
};



class CMFCVisualManagerVS2005 : public CMFCVisualManagerOffice2003 {
    DECLARE_DYNAMIC(CMFCVisualManagerVS2005)
public:
    CMFCVisualManagerVS2005();
    virtual ~CMFCVisualManagerVS2005();
    static CObject* AFXAPI CreateObject();
public:
    virtual void OnHighlightQuickCustomizeMenuButton(CDC * p0, CMFCToolBarMenuButton * p1, CRect p2); // retail slot 194
    virtual void OnDrawCaptionButtonIcon(CDC * p0, CMFCCaptionButton * p1, CMenuImages::IMAGES_IDS p2, BOOL p3, BOOL p4, CPoint p5); // retail slot 195
    virtual void CreateGripperBrush(); // retail slot 196
    virtual void ExtendMenuButton(CMFCToolBarMenuButton * p0, CRect & p1); // retail slot 197
    virtual COLORREF GetWindowColor() const; // retail slot 198
    virtual void OnFillHighlightedArea(CDC * p0, CRect p1, CBrush * p2, CMFCToolBarButton * p3); // retail slot 199
    virtual COLORREF GetBaseThemeColor(); // retail slot 200
    virtual void DrawCustomizeButton(CDC * p0, CRect p1, BOOL p2, CMFCVisualManager::AFX_BUTTON_STATE p3, BOOL p4, BOOL p5); // retail slot 201
    virtual COLORREF GetHighlightMenuItemColor() const; // retail slot 202
    virtual void ModifyGlobalColors(); // retail slot 203

protected:
public:
    // Retail members, in header order (layout.py, MSVC x64).
    COLORREF m_colorActiveTabBorder; // +0x2f0
    CPen m_penActiveTabBorder; // +0x2f8
    CBrush m_brMenuButtonDroppedDown; // +0x308
    CBrush m_brMenuItemCheckedHighlight; // +0x318
    int m_CurrAppTheme; // +0x328
};

class CMFCVisualManagerVS2008 : public CMFCVisualManagerVS2005 {
    DECLARE_DYNAMIC(CMFCVisualManagerVS2008)
public:
    CMFCVisualManagerVS2008();
    ~CMFCVisualManagerVS2008() override;
    static CObject* AFXAPI CreateObject();
public:
    // Retail members, in header order (layout.py, MSVC x64).
    BOOL m_bOSColors; // +0x330
};

class CMFCVisualManagerWindows : public CMFCVisualManagerOfficeXP {
    DECLARE_DYNAMIC(CMFCVisualManagerWindows)
public:
    CMFCVisualManagerWindows(int temporary = FALSE);
    virtual ~CMFCVisualManagerWindows();
    CSize GetCaptionButtonExtraBorder() const override;
    static CObject* AFXAPI CreateObject();
    virtual void OnHighlightQuickCustomizeMenuButton(CDC * p0, CMFCToolBarMenuButton * p1, CRect p2); // retail slot 194
    virtual void OnDrawCaptionButtonIcon(CDC * p0, CMFCCaptionButton * p1, CMenuImages::IMAGES_IDS p2, BOOL p3, BOOL p4, CPoint p5); // retail slot 195
    virtual void CreateGripperBrush(); // retail slot 196
    virtual void ExtendMenuButton(CMFCToolBarMenuButton * p0, CRect & p1); // retail slot 197
    virtual COLORREF GetWindowColor() const; // retail slot 198
    virtual void OnFillHighlightedArea(CDC * p0, CRect p1, CBrush * p2, CMFCToolBarButton * p3); // retail slot 199

protected:
public:
    // Retail members, in header order (layout.py, MSVC x64).
    BOOL m_bOfficeStyleMenus; // +0x210
};

class CMFCVisualManagerWindows7 : public CMFCVisualManagerWindows {
    DECLARE_DYNAMIC(CMFCVisualManagerWindows7)
public:
    CMFCVisualManagerWindows7();
    virtual ~CMFCVisualManagerWindows7();
    static CObject* AFXAPI CreateObject();
    static int SetStyle(const wchar_t* lpszPath);
    virtual void OnHighlightQuickCustomizeMenuButton(CDC * p0, CMFCToolBarMenuButton * p1, CRect p2); // retail slot 194
    virtual void OnDrawCaptionButtonIcon(CDC * p0, CMFCCaptionButton * p1, CMenuImages::IMAGES_IDS p2, BOOL p3, BOOL p4, CPoint p5); // retail slot 195
    virtual void CreateGripperBrush(); // retail slot 196
    virtual void ExtendMenuButton(CMFCToolBarMenuButton * p0, CRect & p1); // retail slot 197
    virtual COLORREF GetWindowColor() const; // retail slot 198
    virtual void OnFillHighlightedArea(CDC * p0, CRect p1, CBrush * p2, CMFCToolBarButton * p3); // retail slot 199
    virtual void DrawSeparator(CDC * p0, const CRect & p1, CPen & p2, CPen & p3, BOOL p4); // retail slot 200
    virtual void DrawNcBtn(CDC * p0, const CRect & p1, UINT p2, AFX_BUTTON_STATE p3, BOOL p4, BOOL p5, BOOL p6); // retail slot 201
    virtual void DrawNcText(CDC * p0, CRect & p1, const CString & p2, BOOL p3, BOOL p4, BOOL p5, BOOL p6, int p7, COLORREF p8); // retail slot 202
    virtual void CleanUp(); // retail slot 203
    virtual void OnDrawRadioButton(CDC * p0, CRect p1, BOOL p2, BOOL p3, BOOL p4, BOOL p5); // retail slot 204

protected:
public:
    // Retail members, in header order (layout.py, MSVC x64).
    CFont m_AppCaptionFont; // +0x218
    CPen m_penSeparatorDark; // +0x228
    CPen m_penSeparatorLight; // +0x238
    BOOL m_bLoaded; // +0x248
    COLORREF m_clrRibbonBarBkgnd; // +0x24c
    CBrush m_brRibbonBarBkgnd; // +0x250
    COLORREF m_clrRibbonBarGradientLight; // +0x260
    COLORREF m_clrRibbonBarGradientDark; // +0x264
    COLORREF m_clrRibbonPanelCaptionText; // +0x268
    COLORREF m_clrRibbonPanelCaptionTextHighlighted; // +0x26c
    COLORREF m_clrRibbonEdit; // +0x270
    COLORREF m_clrRibbonEditDisabled; // +0x274
    COLORREF m_clrRibbonEditHighlighted; // +0x278
    COLORREF m_clrRibbonEditPressed; // +0x27c
    COLORREF m_clrRibbonEditBorder; // +0x280
    COLORREF m_clrRibbonEditBorderDisabled; // +0x284
    COLORREF m_clrRibbonEditBorderHighlighted; // +0x288
    COLORREF m_clrRibbonEditBorderPressed; // +0x28c
    COLORREF m_clrRibbonEditSelection; // +0x290
    CMFCControlRenderer m_ctrlRibbonComboBoxBtn; // +0x298
    CMFCControlRenderer m_ctrlMenuItemBack; // +0x498
    CMFCToolBarImages m_MenuItemMarkerC; // +0x698
    CMFCToolBarImages m_MenuItemMarkerR; // +0x830
    CMFCControlRenderer m_ctrlMenuHighlighted[2]; // +0x9c8
    CMFCControlRenderer m_ctrlRibbonCaptionQA; // +0xdc8
    COLORREF m_clrRibbonCategoryText; // +0xfc8
    COLORREF m_clrRibbonCategoryTextHighlighted; // +0xfcc
    COLORREF m_clrRibbonCategoryTextDisabled; // +0xfd0
    CMFCControlRenderer m_ctrlRibbonCategoryBack; // +0xfd8
    CMFCControlRenderer m_ctrlRibbonCategoryTab; // +0x11d8
    CMFCControlRenderer m_ctrlRibbonCategoryTabSep; // +0x13d8
    CMFCControlRenderer m_ctrlRibbonCategoryBtnPage[2]; // +0x15d8
    CMFCControlRenderer m_ctrlRibbonPanelBack; // +0x19d8
    CMFCControlRenderer m_ctrlRibbonPanelBackSep; // +0x1bd8
    CMFCControlRenderer m_ctrlRibbonMainPanel; // +0x1dd8
    CMFCControlRenderer m_ctrlRibbonBtnMainPanel; // +0x1fd8
    CMFCControlRenderer m_ctrlRibbonBtnGroup_S; // +0x21d8
    CMFCControlRenderer m_ctrlRibbonBtnGroup_F; // +0x23d8
    CMFCControlRenderer m_ctrlRibbonBtnGroup_M; // +0x25d8
    CMFCControlRenderer m_ctrlRibbonBtnGroup_L; // +0x27d8
    CMFCControlRenderer m_ctrlRibbonBtnGroupMenu_F[2]; // +0x29d8
    CMFCControlRenderer m_ctrlRibbonBtnGroupMenu_M[2]; // +0x2dd8
    CMFCControlRenderer m_ctrlRibbonBtnGroupMenu_L[2]; // +0x31d8
    CMFCControlRenderer m_ctrlRibbonBtn[2]; // +0x35d8
    CMFCControlRenderer m_ctrlRibbonBtnMenuH[2]; // +0x39d8
    CMFCControlRenderer m_ctrlRibbonBtnMenuV[2]; // +0x3dd8
    CMFCControlRenderer m_ctrlRibbonBtnLaunch; // +0x41d8
    CMFCToolBarImages m_RibbonBtnLaunchIcon; // +0x43d8
    CMFCControlRenderer m_ctrlRibbonBtnMain; // +0x4570
    CMFCControlRenderer m_ctrlRibbonSliderBtnPlus; // +0x4770
    CMFCControlRenderer m_ctrlRibbonSliderBtnMinus; // +0x4970
    CMFCToolBarImages m_RibbonBtnDefaultImage; // +0x4b70
    CMFCControlRenderer m_ctrlRibbonBtnDefault; // +0x4d08
    CMFCControlRenderer m_ctrlRibbonBtnDefaultIcon; // +0x4f08
    CMFCControlRenderer m_ctrlRibbonBtnDefaultQAT; // +0x5108
    CMFCControlRenderer m_ctrlRibbonBtnStatusPane; // +0x5308
    CMFCControlRenderer m_ctrlRibbonBtnPalette[3]; // +0x5508
    CMFCControlRenderer m_ctrlRibbonBorder_QAT; // +0x5b08
    CMFCControlRenderer m_ctrlRibbonBorder_Panel; // +0x5d08
    CMFCControlRenderer m_ctrlRibbonContextSeparator; // +0x5f08
    struct CMFCRibbonContextCategory {
        CMFCControlRenderer m_ctrlCaption;
        CMFCControlRenderer m_ctrlBack;
        CMFCControlRenderer m_ctrlTab;
        CMFCVisualManagerBitmapCache m_cacheBack;
        COLORREF m_clrCaptionText, m_clrText, m_clrTextHighlighted;
    };
    static_assert(sizeof(CMFCRibbonContextCategory)==0x668,"retail ribbon context category");
    CMFCRibbonContextCategory m_ctrlRibbonContextCategory[7];
    CMFCVisualManagerBitmapCache m_cacheRibbonCategoryBack;
    CMFCVisualManagerBitmapCache m_cacheRibbonPanelBack;
    CMFCVisualManagerBitmapCache m_cacheRibbonBtnGroup_S;
    CMFCVisualManagerBitmapCache m_cacheRibbonBtnGroup_F;
    CMFCVisualManagerBitmapCache m_cacheRibbonBtnGroup_M;
    CMFCVisualManagerBitmapCache m_cacheRibbonBtnGroup_L;
    CMFCVisualManagerBitmapCache m_cacheRibbonBtnGroupMenu_F[2];
    CMFCVisualManagerBitmapCache m_cacheRibbonBtnGroupMenu_M[2];
    CMFCVisualManagerBitmapCache m_cacheRibbonBtnGroupMenu_L[2];
    CMFCVisualManagerBitmapCache m_cacheRibbonBtnDefault;
    CMFCVisualActivationMap m_ActivateFlag;
};
class CMFCVisualManagerAero : public CMFCVisualManager { DECLARE_DYNAMIC(CMFCVisualManagerAero) public: CMFCVisualManagerAero(); virtual ~CMFCVisualManagerAero(); protected: char _pad[64]; };

//=============================================================================
// Aggregates embedded by value in CPane / CMFCToolBar
//=============================================================================
// POD mirror of the embedded retail member; no constructor or virtual is
// added. Offsets are established by the constructor and Init function entries
// (RVA 0x553c0 and 0x55500, mfc140u). The vfptr word is explicit storage, not
// an OpenMFC C++ vptr.
struct CMFCDragFrameImplLayout {   // retail sizeof 0x80
    void* vfptr;                    // +0x00, constructor entry 0x553c0 (mfc140u)
    POINT m_ptHot;                  // +0x08, constructor entry 0x553c0 (mfc140u)
    RECT m_rectDrag;                // +0x10, constructor entry 0x553c0 (mfc140u)
    RECT m_rectExpectedDocked;      // +0x20, constructor entry 0x553c0 (mfc140u)
    BOOL m_bDockToTab;              // +0x30, constructor entry 0x553c0 (mfc140u)
    BOOL m_bDragStarted;             // +0x34, constructor entry 0x553c0 (mfc140u)
    int m_nInsertedTabID;            // +0x38, constructor entry 0x553c0 (mfc140u)
    void* m_pFinalTargetBar;          // +0x40, constructor entry 0x553c0 (mfc140u)
    void* m_pOldTargetBar;            // +0x48, constructor entry 0x553c0 (mfc140u)
    int m_nOldThickness;              // +0x50, constructor entry 0x553c0 (mfc140u)
    CWnd* m_pDraggedWnd;              // +0x58, Init entry 0x55500 (mfc140u)
    CDockingManager* m_pDockManager;  // +0x60, Init entry 0x55500 (mfc140u)
    void* m_pTargetBar;               // +0x68, retail constructor entry 0x553c0 (mfc140u)
    CWnd* m_pWndDummy;                // +0x70, retail constructor entry 0x553c0 (mfc140u)
    BOOL m_bFrameTabDrawn;            // +0x78, retail constructor entry 0x553c0 (mfc140u)
};
struct CMFCDragFrameImpl {
    CMFCDragFrameImplLayout m_layout;
};
static_assert(offsetof(CMFCDragFrameImplLayout, vfptr) == 0x00, "CMFCDragFrameImpl vfptr");
static_assert(offsetof(CMFCDragFrameImplLayout, m_ptHot) == 0x08, "CMFCDragFrameImpl::m_ptHot");
static_assert(offsetof(CMFCDragFrameImplLayout, m_rectDrag) == 0x10, "CMFCDragFrameImpl::m_rectDrag");
static_assert(offsetof(CMFCDragFrameImplLayout, m_rectExpectedDocked) == 0x20, "CMFCDragFrameImpl::m_rectExpectedDocked");
static_assert(offsetof(CMFCDragFrameImplLayout, m_bDockToTab) == 0x30, "CMFCDragFrameImpl::m_bDockToTab");
static_assert(offsetof(CMFCDragFrameImplLayout, m_bDragStarted) == 0x34, "CMFCDragFrameImpl::m_bDragStarted");
static_assert(offsetof(CMFCDragFrameImplLayout, m_nInsertedTabID) == 0x38, "CMFCDragFrameImpl::m_nInsertedTabID");
static_assert(offsetof(CMFCDragFrameImplLayout, m_pFinalTargetBar) == 0x40, "CMFCDragFrameImpl::m_pFinalTargetBar");
static_assert(offsetof(CMFCDragFrameImplLayout, m_pOldTargetBar) == 0x48, "CMFCDragFrameImpl::m_pOldTargetBar");
static_assert(offsetof(CMFCDragFrameImplLayout, m_nOldThickness) == 0x50, "CMFCDragFrameImpl::m_nOldThickness");
static_assert(offsetof(CMFCDragFrameImplLayout, m_pDraggedWnd) == 0x58, "CMFCDragFrameImpl::m_pDraggedWnd");
static_assert(offsetof(CMFCDragFrameImplLayout, m_pDockManager) == 0x60, "CMFCDragFrameImpl::m_pDockManager");
static_assert(offsetof(CMFCDragFrameImplLayout, m_pTargetBar) == 0x68, "CMFCDragFrameImpl::m_pTargetBar");
static_assert(offsetof(CMFCDragFrameImplLayout, m_pWndDummy) == 0x70, "CMFCDragFrameImpl::m_pWndDummy");
static_assert(offsetof(CMFCDragFrameImplLayout, m_bFrameTabDrawn) == 0x78, "CMFCDragFrameImpl::m_bFrameTabDrawn");
static_assert(sizeof(CMFCDragFrameImplLayout) == 0x80, "CMFCDragFrameImpl retail layout size");
static_assert(offsetof(CMFCDragFrameImpl, m_layout) == 0x00, "CMFCDragFrameImpl layout view");
static_assert(sizeof(CMFCDragFrameImpl) == 0x80, "CMFCDragFrameImpl retail size");

// CRecentPaneContainerInfo's retail 0x68-byte member, expressed only as POD
// storage so CPane's raw-zeroing constructor keeps its existing semantics.
// Member order/offsets are corroborated by constructor entry RVA 0xd17b0
// (mfc140u); CRecentDockSiteInfo constructs the two subobjects at +0x48/+0xb0
// in constructor entry RVA 0xd1a80 (mfc140u).
struct CRecentPaneContainerInfoStorage {
    void* vfptr;                       // +0x00
    RECT m_rectDockedRect;             // +0x08
    int m_nRecentPercent;              // +0x18
    BOOL m_bIsRecentLeftBar;           // +0x1c
    struct ListStorage {
        void* vfptr;                   // +0x00
        void* m_pNodeHead;             // +0x08
        void* m_pNodeTail;             // +0x10
        INT_PTR m_nCount;              // +0x18
        void* m_pNodeFree;             // +0x20
        void* m_pBlocks;               // +0x28
        INT_PTR m_nBlockSize;           // +0x30
    } m_lstRecentListOfBars;            // +0x20; retail CList<HWND, HWND>
    void* m_pRecentBarContainer;        // +0x58
    void* m_pRecentContainerOfTabWnd;   // +0x60
};
static_assert(offsetof(CRecentPaneContainerInfoStorage, vfptr) == 0x00, "recent pane info vfptr");
static_assert(offsetof(CRecentPaneContainerInfoStorage, m_rectDockedRect) == 0x08, "recent pane rect");
static_assert(offsetof(CRecentPaneContainerInfoStorage, m_nRecentPercent) == 0x18, "recent pane percent");
static_assert(offsetof(CRecentPaneContainerInfoStorage, m_bIsRecentLeftBar) == 0x1c, "recent pane side");
static_assert(offsetof(CRecentPaneContainerInfoStorage, m_lstRecentListOfBars) == 0x20, "recent pane list");
static_assert(offsetof(CRecentPaneContainerInfoStorage, m_pRecentBarContainer) == 0x58, "recent pane container");
static_assert(offsetof(CRecentPaneContainerInfoStorage, m_pRecentContainerOfTabWnd) == 0x60, "recent tab container");
static_assert(offsetof(CRecentPaneContainerInfoStorage::ListStorage, vfptr) == 0x00, "recent pane list vfptr");
static_assert(offsetof(CRecentPaneContainerInfoStorage::ListStorage, m_pNodeHead) == 0x08, "recent pane list head");
static_assert(offsetof(CRecentPaneContainerInfoStorage::ListStorage, m_pNodeTail) == 0x10, "recent pane list tail");
static_assert(offsetof(CRecentPaneContainerInfoStorage::ListStorage, m_nCount) == 0x18, "recent pane list count");
static_assert(offsetof(CRecentPaneContainerInfoStorage::ListStorage, m_pNodeFree) == 0x20, "recent pane list free node");
static_assert(offsetof(CRecentPaneContainerInfoStorage::ListStorage, m_pBlocks) == 0x28, "recent pane list blocks");
static_assert(offsetof(CRecentPaneContainerInfoStorage::ListStorage, m_nBlockSize) == 0x30, "recent pane list block size");
static_assert(sizeof(CRecentPaneContainerInfoStorage::ListStorage) == 0x38, "recent pane CList size");
static_assert(sizeof(CRecentPaneContainerInfoStorage) == 0x68, "recent pane info size");

struct CRecentDockSiteInfoLayout { // retail sizeof 0x120
    void* vfptr;                                  // +0x00; ctor entry 0xd1a80 (mfc140u)
    RECT m_rectRecentFloatingRect;                // +0x08; Init entry 0xd1b90 (mfc140u)
    DWORD m_dwRecentAlignmentToFrame;             // +0x18; Init entry 0xd1b90 (mfc140u)
    int m_nRecentTabNumber;                       // +0x1c; Init entry 0xd1b90 (mfc140u)
    int m_nRecentRowIndex;                        // +0x20; Init entry 0xd1b90 (mfc140u)
    CDockSite* m_pRecentDockBar;                  // +0x28; Init entry 0xd1b90 (mfc140u)
    CDockingPanesRow* m_pRecentDockBarRow;        // +0x30; Init entry 0xd1b90 (mfc140u)
    HWND m_hRecentDefaultSlider;                  // +0x38; Init entry 0xd1b90 (mfc140u)
    HWND m_hRecentMiniFrame;                      // +0x40; Init entry 0xd1b90 (mfc140u)
    CRecentPaneContainerInfoStorage m_recentSliderInfo;    // +0x48; ctor entry 0xd1a80 (mfc140u)
    CRecentPaneContainerInfoStorage m_recentMiniFrameInfo; // +0xb0; ctor entry 0xd1a80 (mfc140u)
    CPane* m_pBar;                                // +0x118; ctor entry 0xd1a80 (mfc140u)
};
struct CRecentDockSiteInfo {
    union {
        CRecentDockSiteInfoLayout m_layout;
        // Legacy byte view retained for untouched source revisions; the named
        // POD layout above is the primary model and has the same 0x120 bytes.
        char _storage[0x120];
    };
};
static_assert(offsetof(CRecentDockSiteInfoLayout, vfptr) == 0x00, "recent info vfptr");
static_assert(offsetof(CRecentDockSiteInfoLayout, m_rectRecentFloatingRect) == 0x08, "recent floating rect");
static_assert(offsetof(CRecentDockSiteInfoLayout, m_dwRecentAlignmentToFrame) == 0x18, "recent alignment");
static_assert(offsetof(CRecentDockSiteInfoLayout, m_nRecentTabNumber) == 0x1c, "recent tab number");
static_assert(offsetof(CRecentDockSiteInfoLayout, m_nRecentRowIndex) == 0x20, "recent row index");
static_assert(offsetof(CRecentDockSiteInfoLayout, m_pRecentDockBar) == 0x28, "recent dock site");
static_assert(offsetof(CRecentDockSiteInfoLayout, m_pRecentDockBarRow) == 0x30, "recent row");
static_assert(offsetof(CRecentDockSiteInfoLayout, m_hRecentDefaultSlider) == 0x38, "recent default slider");
static_assert(offsetof(CRecentDockSiteInfoLayout, m_hRecentMiniFrame) == 0x40, "recent mini-frame");
static_assert(offsetof(CRecentDockSiteInfoLayout, m_recentSliderInfo) == 0x48, "recent slider info");
static_assert(offsetof(CRecentDockSiteInfoLayout, m_recentMiniFrameInfo) == 0xb0, "recent mini-frame info");
static_assert(offsetof(CRecentDockSiteInfoLayout, m_pBar) == 0x118, "recent pane pointer");
static_assert(sizeof(CRecentDockSiteInfoLayout) == 0x120, "CRecentDockSiteInfo layout size");
static_assert(offsetof(CRecentDockSiteInfo, m_layout) == 0x00, "CRecentDockSiteInfo layout view");
static_assert(offsetof(CRecentDockSiteInfo, _storage) == 0x00, "CRecentDockSiteInfo legacy byte view");
static_assert(sizeof(CRecentDockSiteInfo) == 0x120, "CRecentDockSiteInfo retail size");
struct CMFCControlBarImpl {  // retail sizeof 16
    char _storage[16];
};
class CMFCToolBarDropSource : public COleDropSource {
public:
    CMFCToolBarDropSource();
    ~CMFCToolBarDropSource() override;
    SCODE QueryContinueDrag(BOOL escape, DWORD keys) override;
    SCODE GiveFeedback(DROPEFFECT effect) override;
    BOOL OnBeginDrag(CWnd* window) override;
    bool DragReachedDrop() const { return m_bReleased != FALSE; }

    BOOL m_bDeleteOnDrop;
    BOOL m_bEscapePressed;
    BOOL m_bDragStarted;
    BOOL m_bReleased;  // Fits in the native alignment padding before the handles.
    HCURSOR m_hcurDelete;
    HCURSOR m_hcurMove;
    HCURSOR m_hcurCopy;
};
static_assert(sizeof(CMFCToolBarDropSource) == 0x90 &&
              offsetof(CMFCToolBarDropSource, m_bDeleteOnDrop) == 0x68 &&
              offsetof(CMFCToolBarDropSource, m_hcurCopy) == 0x88, "native toolbar drop source");

class CMFCToolBarDropTarget : public COleDropTarget {
public:
    CMFCToolBarDropTarget();
    ~CMFCToolBarDropTarget() override;
    BOOL Register(CMFCToolBar* owner);

    DROPEFFECT OnDragEnter(CWnd*, COleDataObject*, DWORD, CPoint) override;
    void OnDragLeave(CWnd*) override;
    DROPEFFECT OnDragOver(CWnd*, COleDataObject*, DWORD, CPoint) override;
    DROPEFFECT OnDropEx(CWnd*, COleDataObject*, DROPEFFECT, DROPEFFECT, CPoint) override;

    CMFCToolBar* m_pOwner;

private:
    bool Accepts(COleDataObject* data) const;
};
static_assert(sizeof(CMFCToolBarDropTarget) == 0x70 &&
              offsetof(CMFCToolBarDropTarget, m_pOwner) == 0x68, "native toolbar drop target");
class CMFCToolTipCtrl;

//=============================================================================
// CAccessibilityData - accessibility block embedded by value in CBasePane
//=============================================================================
// Layout harvested with /d1reportSingleClassLayoutCAccessibilityData:
// six CStrings, then the role/state/hit fields, then the rect and point.
// No vtable in retail, so this must not gain virtual functions.
class CAccessibilityData {
public:
    CAccessibilityData()
        : m_nAccRole(0), m_bAccState(0), m_nAccHit(0),
          m_rectAccLocation(0, 0, 0, 0), m_ptAccHit(0, 0) {}

    CString m_strAccName;        // 0x00
    CString m_strAccValue;       // 0x08
    CString m_strDescription;    // 0x10
    CString m_strAccKeys;        // 0x18
    CString m_strAccHelp;        // 0x20
    CString m_strAccDefAction;   // 0x28
    DWORD   m_nAccRole;          // 0x30
    long    m_bAccState;         // 0x34
    long    m_nAccHit;           // 0x38 (+4 pad)
    CRect   m_rectAccLocation;   // 0x3C
    CPoint  m_ptAccHit;          // 0x4C (+4 tail pad)
};                               // sizeof 88

//=============================================================================
// CBasePane - Base pane class
//=============================================================================
class CBasePane : public CWnd {
    DECLARE_DYNAMIC(CBasePane)
public:
    CBasePane();
    virtual ~CBasePane();

    virtual BOOL CanAcceptPane(const CBasePane* pBar) const;
    virtual BOOL CanAutoHide() const;
    virtual BOOL CanBeAttached() const;
    virtual BOOL CanBeClosed() const;
    virtual BOOL CanBeDocked() const;
    virtual BOOL CanBeFloating() const;
    virtual BOOL CanBeResized() const;
    virtual BOOL CanFloat() const;
    virtual BOOL DoesAllowSiblingBars() const;
    virtual BOOL HasGripper() const;
    virtual BOOL IsAccessibilityCompatible();
    void SetPaneAlignment(DWORD dwAlignment);
    DWORD GetPaneAlignment() const;
    virtual void* SetWindowPos(const CWnd* pWndInsertAfter, int x, int y, int cx, int cy, unsigned int nFlags, void* pExtra);
    virtual CSize CalcFixedLayout(BOOL bStretch, BOOL bHorz);
    virtual void RecalcLayout();

public:
    // Retail member layout, harvested with
    //   cl.exe /d1reportSingleClassLayoutCBasePane
    // against the shipping MFC headers. Absolute offsets in comments; the base
    // CWnd subobject occupies 0..231. Replaces a 128-byte padding blob that
    // made the class 360 bytes instead of the retail 424, so every derived
    // pane (CPane, CDockablePane, CMFCToolBar, ...) started at a wrong offset.
    BOOL           m_bVisible;                // 0x0E8 232
    BOOL           m_bRecentVisibleState;     // 0x0EC 236
    BOOL           m_bIsRestoredFromRegistry; // 0x0F0 240
    BOOL           m_bIsDlgControl;           // 0x0F4 244
    BOOL           m_bIsMDITabbed;            // 0x0F8 248
    BOOL           m_bEnableIDChecking;       // 0x0FC 252
    DWORD          m_dwEnabledAlignment;      // 0x100 256
    DWORD          m_dwStyle;                 // 0x104 260
    DWORD          m_dwControlBarStyle;       // 0x108 264 (+4 tail pad)
    CDockSite*     m_pDockSite;               // 0x110 272
    CRect          m_rectBar;                 // 0x118 280
    CDockBar*      m_pParentDockBar;          // 0x128 296
    CDockBarRow*   m_pDockBarRow;             // 0x130 304
    int            m_dockMode;                // 0x138 312 AFX_DOCK_TYPE (+4 pad)
    const wchar_t* m_lpszBarTemplateName;     // 0x140 320
    CSize          m_sizeDialog;              // 0x148 328
    CAccessibilityData m_AccData;             // 0x150 336 (88 bytes)
};                                            // 0x1A8 424

//=============================================================================
// CPane - Standard docking pane
//=============================================================================
class CPane : public CBasePane {
    DECLARE_DYNAMIC(CPane)
public:
    CPane();
    virtual ~CPane();

    virtual BOOL CanBeDocked() const override;
    virtual BOOL CanFloat() const override;
    virtual void RecalcLayout() override;
    virtual void GetMinSize(CSize& size) const { size = m_sizeMin; }

    BOOL FloatPaneWindow(const RECT& bounds, int dockMethod, bool show, CDockingManager* manager = nullptr);
    BOOL DockToRecentPosition();
    void ReleaseFloatingFrame();

protected:
    void PostNcDestroy() override;

public:
    void OnDragMouseMove(UINT flags, CPoint point);
    void OnDragButtonUp(UINT flags, CPoint point);
    void OnCancelDrag();
    LRESULT OnDragCaptureChanged(WPARAM, LPARAM);

    // Retail member layout, harvested with /d1reportSingleClassLayoutCPane.
    // The CBasePane subobject occupies 0..423; own members start at 424.
    // Replaces a 64-byte padding blob that made CPane 424 bytes instead of the
    // retail 1016 — a 592-byte shortfall that displaced every derived pane.
    BOOL    m_bDisableMove;              // 0x1A8 424 (BOOL, +3 pad in retail)
    BOOL    m_bFirstInGroup;             // 0x1AC 428
    BOOL    m_bLastInGroup;              // 0x1B0 432
    BOOL    m_bActiveInGroup;            // 0x1B4 436
    int     m_nCount;                    // 0x1B8 440 (+4 tail pad)
    void*   m_pData;                     // 0x1C0 448
    int     m_cxLeftBorder;              // 0x1C8 456
    int     m_cxRightBorder;             // 0x1CC 460
    int     m_cyTopBorder;               // 0x1D0 464
    int     m_cyBottomBorder;            // 0x1D4 468
    int     m_cxDefaultGap;              // 0x1D8 472
    int     m_nMRUWidth;                 // 0x1DC 476
    CRect   m_rectVirtual;               // 0x1E0 480
    CRect   m_rectDragImmediate;         // 0x1F0 496
    CSize   m_sizeMin;                   // 0x200 512
    CPoint  m_ptClientHotSpot;           // 0x208 520
    BYTE    m_bCaptured;                 // 0x210 528  (single bytes in retail,
    BYTE    m_bDisableChangeHot;         // 0x211 529   not BOOLs)
    BYTE    m_bDblClick;                 // 0x212 530  (+1 pad)
    BOOL    m_bDragMode;                 // 0x214 532
    BOOL    m_bExclusiveRow;             // 0x218 536
    BOOL    m_bPinState;                 // 0x21C 540
    UINT    m_nID;                       // 0x220 544 (+4 tail pad)
    HWND    m_hwndMiniFrameToBeClosed;   // 0x228 552
    CRuntimeClass* m_pMiniFrameRTC;      // 0x230 560
    CMFCDragFrameImpl   m_dragFrameImpl; // 0x238 568 (128 bytes)
    CRecentDockSiteInfo m_recentDockInfo;// 0x2B8 696 (288 bytes)
    CRect   m_rectSavedDockedRect;       // 0x3D8 984
    BOOL    m_bRecentFloatingState;      // 0x3E8 1000
    BOOL    m_bWasFloatingBeforeMove;    // 0x3EC 1004
    BOOL    m_bWasFloatingBeforeTabbed;  // 0x3F0 1008 (+4 tail pad)
};                                       // 0x3F8 1016

//=============================================================================
// CDockablePane - Dockable pane with caption
//=============================================================================
class CDockablePane : public CPane {
    OPENMFC_DECLARE_MFC_SERIAL(CDockablePane)
public:
    void Serialize(CArchive& archive) override;
    CDockablePane();
    virtual ~CDockablePane();

    virtual BOOL CanBeAttached() const override;
    virtual BOOL CanAutoHide() const override;
    CSize CalcFixedLayout(BOOL bStretch, BOOL bHorz) override;
    void EnableAutohideAll();
    virtual CMFCAutoHideBar* SetAutoHideMode(BOOL mode, DWORD alignment, CMFCAutoHideBar* bar = nullptr,
                                            BOOL useTimer = TRUE);
    BOOL IsAutoHideMode() const;
    BOOL IsTabbed() const;
    CMFCAutoHideBar* BeginAutoHide(CDockingManager& manager, DWORD alignment, CMFCAutoHideBar* bar, BOOL useTimer);
    void EndAutoHide(BOOL restoreWindow);
    void OnTimer(UINT_PTR timer);

protected:
    void PostNcDestroy() override;
    DECLARE_MESSAGE_MAP()

public:
    // Retail x64 member order and offsets (layout.py, MSVC 14.51 headers).
    CRect m_rectCloseButton; // +0x3f8
    bool m_bPrepareToFloat; // +0x408
    bool m_bReadyToFloat; // +0x409
    int m_cyGripper; // +0x40c
    int m_nLastPercent; // +0x410
    int m_nBorderSize; // +0x414
    BOOL m_bHasGripper; // +0x418
    BOOL m_bActive; // +0x41c
    BOOL m_bEnableAutoHideAll; // +0x420
    DWORD m_dwSCBStyle; // +0x424
    CRect m_rectRedraw; // +0x428
    BOOL m_bPinState; // +0x438
    UINT_PTR m_nAutoHideConditionTimerID; // +0x440
    UINT_PTR m_nSlideTimer; // +0x448
    int m_nSlideStep; // +0x450
    int m_nSlideDelta; // +0x454
    CRect m_rectRestored; // +0x458
    BOOL m_bIsSliding; // +0x468
    BOOL m_bIsResizing; // +0x46c
    BOOL m_bIsHiding; // +0x470
    UINT m_ahSlideMode; // +0x474
    CMFCAutoHideButton * m_pAutoHideButton; // +0x478
    CMFCAutoHideBar * m_pAutoHideBar; // +0x480
    CTypedPtrArray<CObArray, CMFCCaptionButton*> m_arrButtons; // +0x488
    CRuntimeClass * m_pTabbedControlBarRTC; // +0x4b0
    CToolTipCtrl * m_pToolTip; // +0x4b8
    HWND m_hDefaultSlider; // +0x4c0
    HWND m_hRestoredDefaultSlider; // +0x4c8
    UINT m_nHot; // +0x4d0
    UINT m_nHit; // +0x4d4
    BOOL m_bCaptionButtonsCaptured; // +0x4d8
};
static_assert(sizeof(CDockablePane) == 0x4e0);
static_assert(offsetof(CDockablePane, m_pAutoHideButton) == 0x478);
static_assert(offsetof(CDockablePane, m_arrButtons) == 0x488);
static_assert(offsetof(CDockablePane, m_pTabbedControlBarRTC) == 0x4b0);
static_assert(offsetof(CDockablePane, m_hDefaultSlider) == 0x4c0);
static_assert(offsetof(CDockablePane, m_nHot) == 0x4d0);
static_assert(offsetof(CDockablePane, m_bCaptionButtonsCaptured) == 0x4d8);


//=============================================================================
// CMFCToolBarButton
//=============================================================================
class CMFCToolBarButton : public CObject {
    DECLARE_SERIAL(CMFCToolBarButton)
public:
    CMFCToolBarButton();
    CMFCToolBarButton(UINT uiCmdID, int iImage, const wchar_t* lpszText = nullptr, BOOL bUserButton = FALSE, BOOL bLocked = FALSE);
    virtual ~CMFCToolBarButton();
    void Serialize(CArchive& archive) override;

    static CLIPFORMAT GetClipboardFormat();
    static CMFCToolBarButton* CreateFromOleData(COleDataObject* dataObject);
    static void SetClipboardFormatName(const wchar_t* lpszClipboardFormatName);

    // Keep the leading toolbar-button virtuals in retail MFC order.
    virtual BOOL PrepareDrag(COleDataSource& source);
    virtual BOOL CanBeDropped(CMFCToolBar*) { return TRUE; }
    virtual void CopyFrom(const CMFCToolBarButton& source);
    virtual void OnDraw(CDC* dc, const CRect& bounds, CMFCToolBarImages* images, BOOL horizontal,
                        BOOL customize, BOOL hot, BOOL drawBorder, BOOL grayDisabled);
    virtual SIZE OnCalculateSize(CDC* dc, const CSize& defaultSize, BOOL horizontal);
    virtual BOOL OnClick(CWnd*, BOOL = TRUE) { return FALSE; }
    virtual BOOL OnClickUp() { return FALSE; }
    virtual void OnChangeParentWnd(CWnd* parent);
    virtual BOOL ExportToMenuButton(CMFCToolBarMenuButton& menuButton) const;
    virtual void OnMove() {}
    virtual void OnSize(int) {}
    virtual HWND GetHwnd() { return nullptr; }
    virtual BOOL CanBeStretched() const { return FALSE; }
    virtual BOOL NotifyCommand(int) { return FALSE; }
    virtual void OnAddToCustomizePage() {}
    virtual HBRUSH OnCtlColor(CDC*, UINT) { return nullptr; }
    virtual void OnDblClk(CWnd*) {}
    virtual BOOL CanBeStored() const { return TRUE; }

    virtual BOOL HaveHotBorder() const { return TRUE; }
    virtual void OnCancelMode() {}
    virtual void OnGlobalFontsChanged() {}
    virtual BOOL IsEditable() const;
    virtual BOOL OnContextHelp(CWnd*) { return FALSE; }
    virtual BOOL OnCustomizeMenu(CMenu*) { return FALSE; }
    virtual int OnDrawOnCustomizeList(CDC* dc, const CRect& bounds, BOOL selected);
    virtual BOOL IsDroppedDown() const { return FALSE; }
    virtual BOOL OnBeforeDrag() const { return TRUE; }
    virtual BOOL OnBeforeDrop(CMFCToolBar*) { return TRUE; }

    int GetImage() const { return m_bUserButton ? m_iUserImage : m_iImage; }
    BOOL IsLocked() const { return m_bLocked; }
    BOOL IsHidden() const { return m_bIsHidden; }
    BOOL IsVisible() const { return m_bVisible; }
    BOOL IsHorizontal() const { return m_bHorz; }

    // Exact MSVC instance layout (sizeof 136), harvested byte-for-byte from real
    // mfc140u via tools/harvest/family. Member offsets MUST match so a real MSVC
    // client (compiled vs the real MFC headers) reads our fields where it expects
    // them. (Was a wrong 64-byte stub with members in the wrong order.)
    BOOL      m_bUserButton;          // @8
    BOOL      m_bText;                // @12
    BOOL      m_bImage;               // @16
    BOOL      m_bWrap;                // @20
    BOOL      m_bWholeText;           // @24
    BOOL      m_bTextBelow;           // @28
    BOOL      m_bDragFromCollection;  // @32
    UINT      m_nID;                  // @36
    UINT      m_nStyle;               // @40
    DWORD_PTR m_dwdItemData;          // @48
    CString   m_strText;              // @56
    CString   m_strTextCustom;        // @64

    static CString m_strClipboardFormatName;
    static BOOL    m_bWrapText;
    static BOOL    m_bUpdateImages;

    // Real MFC declares these protected; kept public here (protection is compile-time
    // only and has no ABI/offset impact) so existing derived-class code compiles.
    int   m_iImage;          // @72
    int   m_iUserImage;      // @76
    BOOL  m_bLocked;         // @80
    BOOL  m_bIsHidden;       // @84
    BOOL  m_bDisableFill;    // @88
    BOOL  m_bExtraSize;      // @92
    BOOL  m_bHorz;           // @96
    BOOL  m_bVisible;        // @100
    CRect m_rect;            // @104
    CSize m_sizeText;        // @120
    CWnd* m_pWndParent;      // @128
};

//=============================================================================
// CMFCToolBar - Feature Pack toolbar
//=============================================================================
//=============================================================================
// CMFCToolBarImages - Feature Pack toolbar image collection
//=============================================================================

// CMFCBaseToolBar - intermediate base between CPane and CMFCToolBar
//=============================================================================
// Retail declares CMFCToolBar : CMFCBaseToolBar : CPane. OpenMFC previously
// derived CMFCToolBar straight from CBasePane, skipping two levels. The
// harvested sizeof(CMFCBaseToolBar) is 1016 -- identical to CPane -- so it
// adds no data of its own, but it must exist for the RTTI base chain and for
// anything that up-casts through it.
class CMFCBaseToolBar : public CPane {
    DECLARE_DYNAMIC(CMFCBaseToolBar)
public:
    CMFCBaseToolBar();
    virtual ~CMFCBaseToolBar();
};  // sizeof 1016, same as CPane

class CMFCToolBar : public CMFCBaseToolBar {
    DECLARE_DYNAMIC(CMFCToolBar)
public:
    CMFCToolBar();
    virtual ~CMFCToolBar();
    void Serialize(CArchive& archive) override;

    virtual BOOL Create(CWnd* pParentWnd, DWORD dwStyle = WS_CHILD | WS_VISIBLE | CBRS_TOP, UINT nID = AFX_IDW_TOOLBAR);
    virtual BOOL CreateEx(CWnd* pParentWnd, DWORD dwCtrlStyle, DWORD dwStyle = WS_CHILD | WS_VISIBLE | CBRS_TOP, CRect rcBorders = CRect(0,0,0,0), UINT nID = AFX_IDW_TOOLBAR);

    virtual BOOL LoadToolBar(UINT uiResID, UINT uiColdResID = 0, UINT uiMenuResID = 0, BOOL bLocked = FALSE, UINT uiDisabledResID = 0, UINT uiMenuDisabledResID = 0, UINT uiHotResID = 0);
    BOOL LoadBitmap(UINT nIDResource);
    void DoPaint(CDC* dc);
    virtual BOOL SetButtons(const UINT* lpIDArray, int nIDCount, BOOL bImages = TRUE);
    BOOL ReplaceButton(UINT nID, const CMFCToolBarButton& button, BOOL bNotify = FALSE);
    int GetCount() const;
    CMFCToolBarButton* GetButton(int nIndex) const;
    static void SetSizes(SIZE sizeButton, SIZE sizeImage);
    CSize GetButtonSize() const;
    virtual void EnableDocking(DWORD dwDockStyle);
    virtual void AdjustLayout();
    CSize CalcFixedLayout(BOOL bStretch, BOOL bHorz) override;
    void EnableCustomizeButton(BOOL enable, int command, const CString& text, BOOL quickCustomize = TRUE);
    void EnableCustomizeButton(BOOL enable, int command, UINT textResource, BOOL quickCustomize = TRUE);
    void AdjustSize();
    CString GetButtonText(int nIndex) const;
    void GetButtonText(int nIndex, CString& rString) const;

public:
    // Retail member layout, harvested with
    //   cl.exe /d1reportSingleClassLayoutCMFCToolBar
    // The CMFCBaseToolBar subobject occupies 0..1015; own members start at
    // 1016 and run to 4944. Replaces a 128-byte padding blob that left the
    // class at 488 bytes -- a 4456-byte shortfall.
    CMFCToolBarImages m_ImagesLocked;              // 0x03F8 1016
    CMFCToolBarImages m_ColdImagesLocked;          // 0x0590 1424
    CMFCToolBarImages m_DisabledImagesLocked;      // 0x0728 1832
    CMFCToolBarImages m_LargeImagesLocked;         // 0x08C0 2240
    CMFCToolBarImages m_LargeColdImagesLocked;     // 0x0A58 2648
    CMFCToolBarImages m_LargeDisabledImagesLocked; // 0x0BF0 3056
    CMFCToolBarImages m_MenuImagesLocked;          // 0x0D88 3464
    CMFCToolBarImages m_DisabledMenuImagesLocked;  // 0x0F20 3872

    BOOL m_bLocked;                        // 0x10B8 4280
    BOOL m_bLargeIconsAreEnbaled;          // 0x10BC 4284 (retail's spelling)
    BOOL m_bMasked;                        // 0x10C0 4288
    BOOL m_bPermament;                     // 0x10C4 4292 (retail's spelling)
    BOOL m_bTextLabels;                    // 0x10C8 4296
    BOOL m_bDrawTextLabels;                // 0x10CC 4300
    BOOL m_bResourceWasChanged;            // 0x10D0 4304
    BOOL m_bLeaveFocus;                    // 0x10D4 4308
    BOOL m_bFloating;                      // 0x10D8 4312
    BOOL m_bNoDropTarget;                  // 0x10DC 4316
    BOOL m_bIsDragCopy;                    // 0x10E0 4320
    BOOL m_bStretchButton;                 // 0x10E4 4324
    BOOL m_bTracked;                       // 0x10E8 4328
    BOOL m_bMenuMode;                      // 0x10EC 4332
    BOOL m_bDisableControlsIfNoHandler;    // 0x10F0 4336
    BOOL m_bRouteCommandsViaFrame;         // 0x10F4 4340
    BOOL m_bDisableCustomize;              // 0x10F8 4344
    BOOL m_bShowHotBorder;                 // 0x10FC 4348
    BOOL m_bGrayDisabledButtons;           // 0x1100 4352
    BOOL m_bIgnoreSetText;                 // 0x1104 4356
    BOOL m_bQuickCustomize;                // 0x1108 4360
    BOOL m_bHasBrother;                    // 0x110C 4364
    BOOL m_bElderBrother;                  // 0x1110 4368
    BOOL m_bAllowReflections;              // 0x1114 4372
    BOOL m_bRoundShape;                    // 0x1118 4376
    BOOL m_bInUpdateShadow;                // 0x111C 4380

    CMFCControlBarImpl m_Impl;             // 0x1120 4384 (16 bytes)

    int  m_nMaxBtnHeight;                  // 0x1130 4400
    int  m_iButtonCapture;                 // 0x1134 4404
    int  m_iHighlighted;                   // 0x1138 4408
    int  m_iSelected;                      // 0x113C 4412
    int  m_iHot;                           // 0x1140 4416
    int  m_nTooltipsCount;                 // 0x1144 4420
    int  m_iDragIndex;                     // 0x1148 4424
    int  m_iImagesOffset;                  // 0x114C 4428
    int  m_nMaxLen;                        // 0x1150 4432
    int  m_iAccHotItem;                    // 0x1154 4436

    CSize m_sizeButtonLocked;              // 0x1158 4440
    CSize m_sizeImageLocked;               // 0x1160 4448
    CSize m_sizeCurButtonLocked;           // 0x1168 4456
    CSize m_sizeCurImageLocked;            // 0x1170 4464
    BOOL  m_bDontScaleLocked;              // 0x1178 4472
    CSize m_sizeLast;                      // 0x117C 4476 (+4 pad)

    CObList m_Buttons;                     // 0x1188 4488
    CObList m_OrigButtons;                 // 0x11C0 4544
    CObList m_OrigResetButtons;            // 0x11F8 4600

    CMFCToolBarDropTarget m_DropTarget;    // 0x1230 4656 (112 bytes)

    CRect  m_rectDrag;                     // 0x12A0 4768
    CRect  m_rectTrack;                    // 0x12B0 4784
    CPen   m_penDrag;                      // 0x12C0 4800
    CPoint m_ptStartDrag;                  // 0x12D0 4816
    CPoint m_ptLastMouse;                  // 0x12D8 4824

    CWnd*              m_pWndLastCapture;  // 0x12E0 4832
    CMFCToolTipCtrl*   m_pToolTip;         // 0x12E8 4840
    CMFCToolBarButton* m_pDragButton;      // 0x12F0 4848
    CMFCToolBar*       m_pBrotherToolBar;  // 0x12F8 4856
    CMFCToolBarButton* m_pCustomizeBtn;    // 0x1300 4864

    UINT m_uiOriginalResID;                // 0x1308 4872
    HWND m_hwndLastFocus;                  // 0x1310 4880

    // CMap<UINT, UINT&, CMFCToolBarButton*, CMFCToolBarButton*&>; internals not
    // modelled, harvested size 56 pins the end of the object at 4944.
    char m_AccelKeys[56];                  // 0x1318 4888
};                                         // 0x1350 4944

//=============================================================================
// CMFCMenuBar - Feature Pack menu bar
//=============================================================================
class CMFCMenuBar : public CMFCToolBar {
    DECLARE_DYNAMIC(CMFCMenuBar)
public:
    CMFCMenuBar();
    virtual ~CMFCMenuBar();

    virtual BOOL Create(CWnd* pParentWnd, DWORD dwStyle = WS_CHILD | WS_VISIBLE | CBRS_TOP, UINT nID = AFX_IDW_TOOLBAR) override;
    virtual BOOL CreateEx(CWnd* pParentWnd, DWORD dwCtrlStyle, DWORD dwStyle = WS_CHILD | WS_VISIBLE | CBRS_TOP, CRect rcBorders = CRect(0,0,0,0), UINT nID = AFX_IDW_TOOLBAR) override;
    virtual void CreateFromMenu(HMENU hMenu, BOOL bDefaultMenu = FALSE, BOOL bForceUpdate = FALSE);
    CMFCToolBarButton* GetMenuItem(int nIndex) const;
    virtual CSize CalcLayout(DWORD dwMode, int nLength = -1);
    virtual void AdjustLocations();
    static CFont& GetMenuFont(BOOL bHorz = TRUE);

public:
    // Retail x64 member order and offsets (layout.py, MSVC 14.51 headers).
    BOOL m_bAutoDocMenus; // +0x1350
    BOOL m_bClearHashOnClose; // +0x1354
    CWnd * m_pParentWnd; // +0x1358
    HMENU m_hMenu; // +0x1360
    HMENU m_hDefaultMenu; // +0x1368
    HMENU m_hSysMenu; // +0x1370
    HICON m_hSysIcon; // +0x1378
    UINT m_uiDefMenuResId; // +0x1380
    UINT m_nHelpComboID; // +0x1384
    int m_nSystemButtonsNum; // +0x1388
    int m_nSystemButtonsNumSaved; // +0x138c
    int m_nHelpComboWidth; // +0x1390
    BOOL m_bMaximizeMode; // +0x1394
    BOOL m_bHaveButtons; // +0x1398
    BOOL m_bForceDownArrows; // +0x139c
    CSize m_szSystemButton; // +0x13a0
    CString m_strHelpComboPrompt; // +0x13a8
    CMFCToolBarsMenuPropertyPage * m_pMenuPage; // +0x13b0
    CRuntimeClass * m_pMenuButtonRTC; // +0x13b8
};

//=============================================================================



//=============================================================================
// CMFCRibbonBaseElement - Ribbon element base
//=============================================================================
class CMFCBaseAccessibleObject : public CCmdTarget {
public:
    CMFCBaseAccessibleObject();
    virtual ~CMFCBaseAccessibleObject();
    CAccessibilityData m_AccData;                 // 0x40
    void* m_xAccessible;                         // 0x98, IAccessible interface vfptr
};
static_assert(sizeof(CMFCBaseAccessibleObject) == 0xa0, "retail accessible object");
static_assert(offsetof(CMFCBaseAccessibleObject, m_AccData) == 0x40, "retail accessibility data");

class CMFCRibbonBaseElement : public CMFCBaseAccessibleObject {
    DECLARE_DYNAMIC(CMFCRibbonBaseElement)
public:
    enum RibbonImageType { RibbonImageLarge = 0, RibbonImageSmall = 1 };

    CMFCRibbonBaseElement();
    virtual ~CMFCRibbonBaseElement();

    virtual void SetParentCategory(CMFCRibbonCategory* category);
    virtual void SetParentRibbonBar(CMFCRibbonBar* bar);
    virtual void SetOriginal(CMFCRibbonBaseElement* original);
    virtual CSize GetImageSize(RibbonImageType type) const;
    virtual void DrawImage(CDC* dc, RibbonImageType type, CRect bounds);
    CMFCRibbonCategory* GetParentCategory() const;
    CMFCRibbonBar* GetTopLevelRibbonBar() const;
    CMFCRibbonBaseElement* GetOriginal() const;

    UINT GetID() const;
    void SetID(UINT nID);
    CString GetText() const;
    void SetText(const wchar_t* lpszText);

public:
    CString m_strText{}; // 0xa0
    CString m_strKeys{}; // 0xa8
    CString m_strMenuKeys{}; // 0xb0
    CString m_strToolTip{}; // 0xb8
    CString m_strDescription{}; // 0xc0
    CRect m_rect{}; // 0xc8
    CMFCRibbonBar * m_pRibbonBar{}; // 0xd8
    CMFCRibbonCategory * m_pParent{}; // 0xe0
    CMFCRibbonBaseElement * m_pOriginal{}; // 0xe8
    CMFCRibbonButtonsGroup * m_pParentGroup{}; // 0xf0
    CMFCRibbonPanelMenuBar * m_pParentMenu{}; // 0xf8
    int m_Location{}; // 0x100
    CMFCPopupMenu * m_pPopupMenu{}; // 0x108
    DWORD_PTR m_dwData{}; // 0x110
    UINT m_nID{}; // 0x118
    int m_nRow{}; // 0x11c
    int m_nImageOffset{}; // 0x120
    BOOL m_bTextAlwaysOnRight{}; // 0x124
    BOOL m_bDontNotify{}; // 0x128
    BOOL m_bCompactMode{}; // 0x12c
    BOOL m_bIntermediateMode{}; // 0x130
    BOOL m_bFloatyMode{}; // 0x134
    BOOL m_bQuickAccessMode{}; // 0x138
    BOOL m_bIsHighlighted{}; // 0x13c
    BOOL m_bIsFocused{}; // 0x140
    BOOL m_bIsPressed{}; // 0x144
    BOOL m_bIsDisabled{}; // 0x148
    BOOL m_bIsChecked{}; // 0x14c
    BOOL m_bIsRadio{}; // 0x150
    BOOL m_bIsDroppedDown{}; // 0x154
    BOOL m_bShowGroupBorder{}; // 0x158
    BOOL m_bIsVisible{}; // 0x15c
    BOOL m_bIsDefaultMenuLook{}; // 0x160
    BOOL m_bIsAlwaysLarge{}; // 0x164
    BOOL m_bDrawDefaultIcon{}; // 0x168
    BOOL m_bIsOnPaletteTop{}; // 0x16c
    BOOL m_bOnBeforeShowItemMenuIsSent{}; // 0x170
    BOOL m_bEnableUpdateTooltipInfo{}; // 0x174
    BOOL m_bEnableTooltipInfoShortcut{}; // 0x178
    BOOL m_bIsTabElement{}; // 0x17c
};

//=============================================================================
// CMFCRibbonButton - Ribbon button
//=============================================================================
class CMFCRibbonButton : public CMFCRibbonBaseElement {
    DECLARE_DYNAMIC(CMFCRibbonButton)
public:
    CMFCRibbonButton();
    CMFCRibbonButton(UINT nID, const wchar_t* lpszText, int nSmallImageIndex = -1, int nLargeImageIndex = -1, BOOL bAlwaysShowDescription = FALSE);
    CMFCRibbonButton(UINT nID, const wchar_t* lpszText, HICON hIcon, BOOL bAlwaysShowDescription = FALSE, HICON hIconSmall = nullptr, BOOL bAutoDestroyIcon = FALSE, BOOL bAlphaBlendIcon = FALSE);
    virtual ~CMFCRibbonButton();

    void SetText(const wchar_t* text);
    int GetImageIndex(BOOL large) const { return large ? m_nLargeImageIndex : m_nSmallImageIndex; }
    void SetImageIndex(int index, BOOL large);
    HICON GetIcon(BOOL large = TRUE) const { return large ? m_hIcon : m_hIconSmall; }
    BOOL IsLargeImage() const;
    void SetAlwaysLargeImage(BOOL large = TRUE) { m_bIsAlwaysLarge = large; }
    virtual BOOL IsDrawTooltipImage() const { return TRUE; }
    CSize GetImageSize(RibbonImageType type) const override;
    void DrawImage(CDC* dc, RibbonImageType type, CRect bounds) override;

public:
    CSize m_sizeTextRight{}; // 0x180
    CSize m_sizeTextBottom{}; // 0x188
    CSize m_szMargin{}; // 0x190
    CRect m_rectMenu{}; // 0x198
    CRect m_rectCommand{}; // 0x1a8
    int m_nSmallImageIndex{}; // 0x1b8
    int m_nLargeImageIndex{}; // 0x1bc
    int m_nMenuArrowMargin{}; // 0x1c0
    int m_nWindowsMenuItems{}; // 0x1c4
    int m_nWrapIndex{}; // 0x1c8
    HMENU m_hMenu{}; // 0x1d0
    HICON m_hIcon{}; // 0x1d8
    HICON m_hIconSmall{}; // 0x1e0
    BOOL m_bRightAlignMenu{}; // 0x1e8
    BOOL m_bIsDefaultCommand{}; // 0x1ec
    BOOL m_bAutodestroyMenu{}; // 0x1f0
    BOOL m_bMenuOnBottom{}; // 0x1f4
    BOOL m_bIsMenuHighlighted{}; // 0x1f8
    BOOL m_bIsCommandHighlighted{}; // 0x1fc
    BOOL m_bAutoDestroyIcon{}; // 0x200
    BOOL m_bAlphaBlendIcon{}; // 0x204
    BOOL m_bForceDrawBorder{}; // 0x208
    BOOL m_bToBeClosed{}; // 0x20c
    BOOL m_bAlwaysShowDescription{}; // 0x210
    BOOL m_bIsLargeImage{}; // 0x214
    BOOL m_bCreatedFromMenu{}; // 0x218
    BOOL m_bIsWindowsMenu{}; // 0x21c
    CArray<int, int> m_arWordIndexes{}; // 0x220
    CArray<CMFCRibbonBaseElement *, CMFCRibbonBaseElement *> m_arSubItems{}; // 0x248
};

//=============================================================================
// CMFCRibbonPanel - Ribbon panel
//=============================================================================
// CMFCBaseAccessibleObject: retail accessible CCmdTarget prefix (layout.py).
class CMFCRibbonPanel : public CMFCBaseAccessibleObject {
    DECLARE_DYNCREATE(CMFCRibbonPanel)
public:
    CMFCRibbonPanel(const wchar_t* lpszName = nullptr, HICON hIcon = nullptr);
    virtual ~CMFCRibbonPanel();

    void Add(CMFCRibbonBaseElement* pElem);
    void AddSeparator();
    int GetCount() const;
    CMFCRibbonBaseElement* GetElement(int nIndex) const;
    CString GetName() const;

    BOOL m_bShowCaption; // 0xa0
    BOOL m_bForceCollpapse; // 0xa4
    BOOL m_bIsHighlighted; // 0xa8
    BOOL m_bIsCalcWidth; // 0xac
    BOOL m_bAlignByColumn; // 0xb0
    BOOL m_bCenterColumnVert; // 0xb4
    BOOL m_bMenuMode; // 0xb8
    BOOL m_bIsDefaultMenuLook; // 0xbc
    BOOL m_bFloatyMode; // 0xc0
    BOOL m_bIsQATPopup; // 0xc4
    BOOL m_bIsFirst; // 0xc8
    BOOL m_bIsLast; // 0xcc
    BOOL m_bJustifyColumns; // 0xd0
    BOOL m_bSizeIsLocked; // 0xd4
    BOOL m_bScrollDnAvailable; // 0xd8
    BOOL m_bTruncateCaption; // 0xdc
    BOOL m_bMouseIsDown; // 0xe0
    int m_nCurrWidthIndex; // 0xe4
    int m_nFullWidth; // 0xe8
    int m_nRows; // 0xec
    int m_nXMargin; // 0xf0
    int m_nYMargin; // 0xf4
    int m_nScrollOffset; // 0xf8
    CRect m_rectCaption; // 0xfc
    CRect m_rect; // 0x10c
    CRect m_rectMenuAreaTop; // 0x11c
    CRect m_rectMenuAreaBottom; // 0x12c
    CString m_strName; // 0x140
    DWORD_PTR m_dwData; // 0x148
    CScrollBar * m_pScrollBar; // 0x150
    CMFCRibbonCategory * m_pParent; // 0x158
    CMFCRibbonPanelMenuBar * m_pParentMenuBar; // 0x160
    CMFCRibbonGallery * m_pPaletteButton; // 0x168
    alignas(8) unsigned char m_btnLaunch[0x278]; // CMFCRibbonLaunchButton, not yet modelled // 0x170
    CMFCRibbonBaseElement * m_pHighlighted; // 0x3e8
    alignas(8) unsigned char m_btnDefault[0x280]; // CMFCRibbonDefaultPanelButton, not yet modelled // 0x3f0
    alignas(8) unsigned char m_mapNonOptWidths[0x38]; // CMap<int, int, int, int> // 0x670
    CArray<int, int> m_arWidths; // 0x6a8
    CArray<CMFCRibbonBaseElement *, CMFCRibbonBaseElement *> m_arElements; // 0x6d0
};
static_assert(sizeof(CMFCRibbonPanel) == 0x6f8, "retail CMFCRibbonPanel size");
static_assert(offsetof(CMFCRibbonPanel, m_bShowCaption) == 0xa0, "CMFCRibbonPanel::m_bShowCaption");
static_assert(offsetof(CMFCRibbonPanel, m_bForceCollpapse) == 0xa4, "CMFCRibbonPanel::m_bForceCollpapse");
static_assert(offsetof(CMFCRibbonPanel, m_bIsHighlighted) == 0xa8, "CMFCRibbonPanel::m_bIsHighlighted");
static_assert(offsetof(CMFCRibbonPanel, m_bIsCalcWidth) == 0xac, "CMFCRibbonPanel::m_bIsCalcWidth");
static_assert(offsetof(CMFCRibbonPanel, m_bAlignByColumn) == 0xb0, "CMFCRibbonPanel::m_bAlignByColumn");
static_assert(offsetof(CMFCRibbonPanel, m_bCenterColumnVert) == 0xb4, "CMFCRibbonPanel::m_bCenterColumnVert");
static_assert(offsetof(CMFCRibbonPanel, m_bMenuMode) == 0xb8, "CMFCRibbonPanel::m_bMenuMode");
static_assert(offsetof(CMFCRibbonPanel, m_bIsDefaultMenuLook) == 0xbc, "CMFCRibbonPanel::m_bIsDefaultMenuLook");
static_assert(offsetof(CMFCRibbonPanel, m_bFloatyMode) == 0xc0, "CMFCRibbonPanel::m_bFloatyMode");
static_assert(offsetof(CMFCRibbonPanel, m_bIsQATPopup) == 0xc4, "CMFCRibbonPanel::m_bIsQATPopup");
static_assert(offsetof(CMFCRibbonPanel, m_bIsFirst) == 0xc8, "CMFCRibbonPanel::m_bIsFirst");
static_assert(offsetof(CMFCRibbonPanel, m_bIsLast) == 0xcc, "CMFCRibbonPanel::m_bIsLast");
static_assert(offsetof(CMFCRibbonPanel, m_bJustifyColumns) == 0xd0, "CMFCRibbonPanel::m_bJustifyColumns");
static_assert(offsetof(CMFCRibbonPanel, m_bSizeIsLocked) == 0xd4, "CMFCRibbonPanel::m_bSizeIsLocked");
static_assert(offsetof(CMFCRibbonPanel, m_bScrollDnAvailable) == 0xd8, "CMFCRibbonPanel::m_bScrollDnAvailable");
static_assert(offsetof(CMFCRibbonPanel, m_bTruncateCaption) == 0xdc, "CMFCRibbonPanel::m_bTruncateCaption");
static_assert(offsetof(CMFCRibbonPanel, m_bMouseIsDown) == 0xe0, "CMFCRibbonPanel::m_bMouseIsDown");
static_assert(offsetof(CMFCRibbonPanel, m_nCurrWidthIndex) == 0xe4, "CMFCRibbonPanel::m_nCurrWidthIndex");
static_assert(offsetof(CMFCRibbonPanel, m_nFullWidth) == 0xe8, "CMFCRibbonPanel::m_nFullWidth");
static_assert(offsetof(CMFCRibbonPanel, m_nRows) == 0xec, "CMFCRibbonPanel::m_nRows");
static_assert(offsetof(CMFCRibbonPanel, m_nXMargin) == 0xf0, "CMFCRibbonPanel::m_nXMargin");
static_assert(offsetof(CMFCRibbonPanel, m_nYMargin) == 0xf4, "CMFCRibbonPanel::m_nYMargin");
static_assert(offsetof(CMFCRibbonPanel, m_nScrollOffset) == 0xf8, "CMFCRibbonPanel::m_nScrollOffset");
static_assert(offsetof(CMFCRibbonPanel, m_rectCaption) == 0xfc, "CMFCRibbonPanel::m_rectCaption");
static_assert(offsetof(CMFCRibbonPanel, m_rect) == 0x10c, "CMFCRibbonPanel::m_rect");
static_assert(offsetof(CMFCRibbonPanel, m_rectMenuAreaTop) == 0x11c, "CMFCRibbonPanel::m_rectMenuAreaTop");
static_assert(offsetof(CMFCRibbonPanel, m_rectMenuAreaBottom) == 0x12c, "CMFCRibbonPanel::m_rectMenuAreaBottom");
static_assert(offsetof(CMFCRibbonPanel, m_strName) == 0x140, "CMFCRibbonPanel::m_strName");
static_assert(offsetof(CMFCRibbonPanel, m_dwData) == 0x148, "CMFCRibbonPanel::m_dwData");
static_assert(offsetof(CMFCRibbonPanel, m_pScrollBar) == 0x150, "CMFCRibbonPanel::m_pScrollBar");
static_assert(offsetof(CMFCRibbonPanel, m_pParent) == 0x158, "CMFCRibbonPanel::m_pParent");
static_assert(offsetof(CMFCRibbonPanel, m_pParentMenuBar) == 0x160, "CMFCRibbonPanel::m_pParentMenuBar");
static_assert(offsetof(CMFCRibbonPanel, m_pPaletteButton) == 0x168, "CMFCRibbonPanel::m_pPaletteButton");
static_assert(offsetof(CMFCRibbonPanel, m_btnLaunch) == 0x170, "CMFCRibbonPanel::m_btnLaunch");
static_assert(offsetof(CMFCRibbonPanel, m_pHighlighted) == 0x3e8, "CMFCRibbonPanel::m_pHighlighted");
static_assert(offsetof(CMFCRibbonPanel, m_btnDefault) == 0x3f0, "CMFCRibbonPanel::m_btnDefault");
static_assert(offsetof(CMFCRibbonPanel, m_mapNonOptWidths) == 0x670, "CMFCRibbonPanel::m_mapNonOptWidths");
static_assert(offsetof(CMFCRibbonPanel, m_arWidths) == 0x6a8, "CMFCRibbonPanel::m_arWidths");
static_assert(offsetof(CMFCRibbonPanel, m_arElements) == 0x6d0, "CMFCRibbonPanel::m_arElements");


//=============================================================================
// CMFCRibbonCategory - Ribbon category (tab)
//=============================================================================
class CMFCRibbonCategory : public CMFCBaseAccessibleObject {
    DECLARE_DYNCREATE(CMFCRibbonCategory)
public:
    CMFCRibbonCategory(const wchar_t* lpszName = nullptr, UINT uiSmallImageResID = 0, UINT uiLargeImageResID = 0);
    virtual ~CMFCRibbonCategory();

    void CommonInit(CMFCRibbonBar* bar, const wchar_t* name, UINT smallResource, UINT large, CSize smallSize, CSize largeSize);
    void SetImageResources(UINT smallResource, UINT large, CSize smallSize, CSize largeSize);
    CSize GetImageSize(BOOL large) const;
    int GetImageCount(BOOL large) const;
    virtual BOOL OnDrawImage(CDC* dc, CRect rect, CMFCRibbonBaseElement* element, BOOL large, int index, BOOL center);
    void SetParentRibbonBar(CMFCRibbonBar* bar) { m_pParentRibbonBar = bar; }
    CMFCRibbonBar* GetParentRibbonBar() const;

    CMFCRibbonPanel* AddPanel(const wchar_t* lpszLabel, HICON hIcon, CRuntimeClass* pRTI = nullptr);
    void AddPanel(CMFCRibbonPanel* pPanel);
    int GetPanelCount() const;
    CMFCRibbonPanel* GetPanel(int nIndex) const;
    CString GetName() const;

    BOOL m_bMouseIsPressed; // 0xa0
    BOOL m_bIsActive; // 0xa4
    BOOL m_bIsVisible; // 0xa8
    UINT m_uiContextID; // 0xac
    int m_nLastCategoryWidth; // 0xb0
    int m_nLastCategoryOffsetY; // 0xb4
    DWORD_PTR m_dwData; // 0xb8
    CRect m_rect; // 0xc0
    CString m_strName; // 0xd0
    alignas(8) unsigned char m_Tab[0x190]; // CMFCRibbonTab, not yet modelled // 0xd8
    alignas(8) unsigned char m_ScrollLeft[0x278]; // CRibbonCategoryScroll, not yet modelled // 0x268
    alignas(8) unsigned char m_ScrollRight[0x278]; // CRibbonCategoryScroll, not yet modelled // 0x4e0
    int m_nScrollOffset; // 0x758
    CMFCRibbonBar * m_pParentRibbonBar; // 0x760
    CMFCRibbonPanelMenuBar * m_pParentMenuBar; // 0x768
    int m_nMinWidth; // 0x770
    CArray<int, int> m_arCollapseOrder; // 0x778
    CArray<CMFCRibbonPanel *, CMFCRibbonPanel *> m_arPanels; // 0x7a0
    long m_ActiveTime; // 0x7c8
    CMFCToolBarImages m_SmallImages; // 0x7d0
    CMFCToolBarImages m_LargeImages; // 0x968
    CArray<CMFCRibbonBaseElement *, CMFCRibbonBaseElement *> m_arElements; // 0xb00
    UINT m_uiSmallImagesResID; // 0xb28
    UINT m_uiLargeImagesResID; // 0xb2c
};
static_assert(sizeof(CMFCRibbonCategory) == 0xb30, "retail CMFCRibbonCategory size");
static_assert(offsetof(CMFCRibbonCategory, m_bMouseIsPressed) == 0xa0, "CMFCRibbonCategory::m_bMouseIsPressed");
static_assert(offsetof(CMFCRibbonCategory, m_bIsActive) == 0xa4, "CMFCRibbonCategory::m_bIsActive");
static_assert(offsetof(CMFCRibbonCategory, m_bIsVisible) == 0xa8, "CMFCRibbonCategory::m_bIsVisible");
static_assert(offsetof(CMFCRibbonCategory, m_uiContextID) == 0xac, "CMFCRibbonCategory::m_uiContextID");
static_assert(offsetof(CMFCRibbonCategory, m_nLastCategoryWidth) == 0xb0, "CMFCRibbonCategory::m_nLastCategoryWidth");
static_assert(offsetof(CMFCRibbonCategory, m_nLastCategoryOffsetY) == 0xb4, "CMFCRibbonCategory::m_nLastCategoryOffsetY");
static_assert(offsetof(CMFCRibbonCategory, m_dwData) == 0xb8, "CMFCRibbonCategory::m_dwData");
static_assert(offsetof(CMFCRibbonCategory, m_rect) == 0xc0, "CMFCRibbonCategory::m_rect");
static_assert(offsetof(CMFCRibbonCategory, m_strName) == 0xd0, "CMFCRibbonCategory::m_strName");
static_assert(offsetof(CMFCRibbonCategory, m_Tab) == 0xd8, "CMFCRibbonCategory::m_Tab");
static_assert(offsetof(CMFCRibbonCategory, m_ScrollLeft) == 0x268, "CMFCRibbonCategory::m_ScrollLeft");
static_assert(offsetof(CMFCRibbonCategory, m_ScrollRight) == 0x4e0, "CMFCRibbonCategory::m_ScrollRight");
static_assert(offsetof(CMFCRibbonCategory, m_nScrollOffset) == 0x758, "CMFCRibbonCategory::m_nScrollOffset");
static_assert(offsetof(CMFCRibbonCategory, m_pParentRibbonBar) == 0x760, "CMFCRibbonCategory::m_pParentRibbonBar");
static_assert(offsetof(CMFCRibbonCategory, m_pParentMenuBar) == 0x768, "CMFCRibbonCategory::m_pParentMenuBar");
static_assert(offsetof(CMFCRibbonCategory, m_nMinWidth) == 0x770, "CMFCRibbonCategory::m_nMinWidth");
static_assert(offsetof(CMFCRibbonCategory, m_arCollapseOrder) == 0x778, "CMFCRibbonCategory::m_arCollapseOrder");
static_assert(offsetof(CMFCRibbonCategory, m_arPanels) == 0x7a0, "CMFCRibbonCategory::m_arPanels");
static_assert(offsetof(CMFCRibbonCategory, m_ActiveTime) == 0x7c8, "CMFCRibbonCategory::m_ActiveTime");
static_assert(offsetof(CMFCRibbonCategory, m_SmallImages) == 0x7d0, "CMFCRibbonCategory::m_SmallImages");
static_assert(offsetof(CMFCRibbonCategory, m_LargeImages) == 0x968, "CMFCRibbonCategory::m_LargeImages");
static_assert(offsetof(CMFCRibbonCategory, m_arElements) == 0xb00, "CMFCRibbonCategory::m_arElements");
static_assert(offsetof(CMFCRibbonCategory, m_uiSmallImagesResID) == 0xb28, "CMFCRibbonCategory::m_uiSmallImagesResID");
static_assert(offsetof(CMFCRibbonCategory, m_uiLargeImagesResID) == 0xb2c, "CMFCRibbonCategory::m_uiLargeImagesResID");


static_assert(offsetof(CMFCRibbonCategory,m_Tab)+offsetof(CMFCRibbonBaseElement,m_strKeys)==0x180,"retail category tab keys");

//=============================================================================
// CMFCRibbonBar - Ribbon bar control
//=============================================================================
class CMFCRibbonBar : public CPane {
    DECLARE_DYNAMIC(CMFCRibbonBar)
public:
    CMFCRibbonBar(BOOL bReplaceFrameCaption = TRUE);
    virtual ~CMFCRibbonBar();

    virtual BOOL Create(CWnd* pParentWnd, DWORD dwStyle = WS_CHILD | WS_VISIBLE | CBRS_TOP, UINT nID = AFX_IDW_RIBBON_BAR);
    CMFCRibbonCategory* AddCategory(const wchar_t* lpszName, unsigned int uiSmallImage, unsigned int uiLargeImage, CSize sizeSmall, CSize sizeLarge, int nInsertAt = -1, CRuntimeClass* pRTI = nullptr);
    BOOL AddCategory(CMFCRibbonCategory* pCategory);
    int GetCategoryCount() const;
    CMFCRibbonCategory* GetCategory(int nIndex) const;
    BOOL SetActiveCategory(CMFCRibbonCategory* pCategory, BOOL bForceRestore = FALSE);
    void AddToTabs(CMFCRibbonBaseElement* pElement);
    void SetQuickAccessToolbar(CMFCRibbonButtonsGroup* pQAT);
    void SetQuickAccessToolbarOnTop(BOOL bOnTop = TRUE);
    void ToggleMimimizeState();
    BOOL IsMinimized() const;

    // Retail member block, transcribed from cl.exe /d1reportSingleClassLayout
    // (sizeof 8400, base CPane ends at 1016). Offsets are pinned by
    // static_asserts in phase4/src/mfccore.cpp.
    //
    // The four large embedded ribbon objects below are represented as opaque,
    // exactly-sized blocks rather than as their real classes. OpenMFC does not
    // model CMFCRibbonButtonsGroup / CMFCRibbonCaptionButtonsGroup /
    // CMFCRibbonQuickAccessToolBar / CMFCRibbonTabsGroup at their true sizes
    // (the declarations further down this header are placeholders), so naming
    // them here would claim a layout this library does not actually provide.
    // Sizing and reserving them keeps every following offset exact, which is
    // what inline clients depend on. RibbonContainerSupport constructs and
    // destroys the objects occupying these blocks.
    //
    // Public like the other pane/toolbar member blocks in this header, so the
    // offset static_asserts and the differential tests can reach them.
public:
    // alignas(8) is load-bearing, not cosmetic. MSVC ends CPane at 1016, but
    // the Itanium ABI mingw/clang use folds derived members into the base's
    // tail padding, which would start this block at 1012 and shift every
    // offset below by 4. Forcing 8-byte alignment on the first member puts it
    // back at 1016 so the DLL this toolchain builds matches the MSVC layout
    // clients expect. Do not remove without re-checking every offset here.
    alignas(8) int m_nTabsHeight;           // 1016
    int    m_nCategoryHeight;               // 1020
    int    m_nCategoryMinWidth;             // 1024
    int    m_nHighlightedTab;               // 1028
    int    m_nCaptionHeight;                // 1032
    int    m_nTabTruncateRatio;             // 1036
    int    m_nSystemButtonsNum;             // 1040
    int    m_nKeyboardNavLevel;             // 1044
    int    m_nCurrKeyChar;                  // 1048
    int    m_nTooltipWidthRegular;          // 1052
    int    m_nTooltipWidthLargeImage;       // 1056

    BOOL   m_bRecalcCategoryHeight;         // 1060
    BOOL   m_bRecalcCategoryWidth;          // 1064
    BOOL   m_bTracked;                      // 1068
    BOOL   m_bIsPrintPreview;               // 1072
    BOOL   m_bQuickAccessToolbarOnTop;      // 1076
    BOOL   m_bForceRedraw;                  // 1080
    BOOL   m_bMaximizeMode;                 // 1084
    BOOL   m_bAutoCommandTimer;             // 1088
    BOOL   m_bPrintPreviewMode;             // 1092
    BOOL   m_bIsTransparentCaption;         // 1096
    BOOL   m_bIsMaximized;                  // 1100
    BOOL   m_bToolTip;                      // 1104
    BOOL   m_bToolTipDescr;                 // 1108
    BOOL   m_bKeyTips;                      // 1112
    BOOL   m_bIsCustomizeMenu;              // 1116
    BOOL   m_bDontSetKeyTips;               // 1120
    BOOL   m_bAutoDestroyMainButton;        // 1124
    BOOL   m_bReplaceFrameCaption;          // 1128 (+4 tail pad)

    HFONT  m_hFont;                         // 1136
    DWORD  m_dwHideFlags;                   // 1144 (+4 pad)

    CMFCRibbonButton*      m_pMainButton;   // 1152
    CMFCRibbonBaseElement* m_pHighlighted;  // 1160
    CMFCRibbonBaseElement* m_pPressed;      // 1168

    alignas(8) char m_TabElements[1648];    // 1176  CMFCRibbonButtonsGroup

    CMFCRibbonCategory* m_pActiveCategory;      // 2824
    CMFCRibbonCategory* m_pActiveCategorySaved; // 2832
    CMFCRibbonCategory* m_pMainCategory;        // 2840
    CMFCRibbonCategory* m_pPrintPreviewCategory;// 2848

    CArray<CMFCRibbonContextCaption*, CMFCRibbonContextCaption*> m_arContextCaptions;       // 2856  CArray<CMFCRibbonContextCaption*>
    CArray<CMFCRibbonCategory*, CMFCRibbonCategory*> m_arCategories;            // 2896  CArray<CMFCRibbonCategory*>
    CArray<CMFCRibbonKeyTip*, CMFCRibbonKeyTip*> m_arKeyElements;           // 2936  CArray<CMFCRibbonKeyTip*>
    CArray<int, int> m_arVisibleCategoriesSaved;// 2976  CArray<int,int>

    CRect  m_rectCaption;                   // 3016
    CRect  m_rectCaptionText;               // 3032
    CRect  m_rectSysButtons;                // 3048
    CSize  m_sizeMainButton;                // 3064

    void*  m_pToolTip;                      // 3072
    void*  m_pKeyboardNavLevelParent;       // 3080
    void*  m_pKeyboardNavLevelCurrent;      // 3088

    alignas(8) char m_CaptionButtons[1896]; // 3096  CMFCRibbonCaptionButtonsGroup
    alignas(8) char m_QAToolbar[1744];      // 4992  CMFCRibbonQuickAccessToolBar

    BOOL   m_bSingleLevelAccessibilityMode; // 6736 (+4 pad)

    alignas(8) char m_Tabs[1648];           // 6744  CMFCRibbonTabsGroup

    BOOL   m_bWindows7Look;                 // 8392 (+4 tail pad)
};                                          // 8400

//=============================================================================
// CMFCButton - Feature Pack button (CMiniFrameWnd defined above)
//=============================================================================
class CMFCButton : public CButton {
    DECLARE_DYNAMIC(CMFCButton)
public:
    CMFCButton();
    virtual ~CMFCButton();

    void SetImage(HICON hIcon, BOOL bAutoDestroy = TRUE, HICON hIconHot = nullptr, HICON hIconDisabled = nullptr, BOOL bAlphaBlend = FALSE);
    void SetIconImages(HICON icon, BOOL destroy, HICON hot, BOOL checked, HICON disabled, BOOL alpha);
    void SetBitmapImages(HBITMAP bitmap, BOOL destroy, HBITMAP hot, BOOL mapColors, BOOL checked, HBITMAP disabled);
    void SetFaceColor(COLORREF crFace, BOOL bRedraw = TRUE);
    void SetTextColor(COLORREF crText);
    void SetTextHotColor(COLORREF crTextHot);
    BOOL IsOwnerDraw() const;
    void EnableFullTextTooltip(BOOL bEnable = TRUE);
    void SetTooltip(const wchar_t* lpszToolTipText);
public: // Retail data layout (layout.py, MSVC x64).
    int m_nFlatStyle; // 0xe8
    int m_nAlignStyle; // 0xec
    BOOL m_bRightImage; // 0xf0
    BOOL m_bTopImage; // 0xf4
    BOOL m_bTransparent; // 0xf8
    BOOL m_bDrawFocus; // 0xfc
    BOOL m_bHighlightChecked; // 0x100
    BOOL m_bGrayDisabled; // 0x104
    BOOL m_bResponseOnButtonDown; // 0x108
    BOOL m_bDontUseWinXPTheme; // 0x10c
    BOOL m_bWasDblClk; // 0x110
    BOOL m_bPushed; // 0x114
    BOOL m_bClickiedInside; // 0x118
    BOOL m_bHighlighted; // 0x11c
    BOOL m_bCaptured; // 0x120
    BOOL m_bHover; // 0x124
    BOOL m_bChecked; // 0x128
    BOOL m_bCheckButton; // 0x12c
    BOOL m_bRadioButton; // 0x130
    BOOL m_bAutoCheck; // 0x134
    BOOL m_bAutoDestroyImage; // 0x138
    BOOL m_bFullTextTooltip; // 0x13c
    BOOL m_bDelayFullTextTooltipSet; // 0x140
    int m_nAutoRepeatTimeDelay; // 0x144
    CSize m_sizeImage; // 0x148
    CSize m_sizePushOffset; // 0x150
    CMFCToolBarImages m_Image; // 0x158
    CMFCToolBarImages m_ImageHot; // 0x2f0
    CMFCToolBarImages m_ImageDisabled; // 0x488
    CMFCToolBarImages m_ImageChecked; // 0x620
    CMFCToolBarImages m_ImageCheckedHot; // 0x7b8
    CMFCToolBarImages m_ImageCheckedDisabled; // 0x950
    int m_nStdImageId; // 0xae8
    int m_nStdImageDisabledId; // 0xaec
    int m_StdImageState; // 0xaf0
    CToolTipCtrl * m_pToolTip; // 0xaf8
    HFONT m_hFont; // 0xb00
    HCURSOR m_hCursor; // 0xb08
    COLORREF m_clrRegular; // 0xb10
    COLORREF m_clrHover; // 0xb14
    COLORREF m_clrFace; // 0xb18
};
static_assert(sizeof(CMFCButton) == 0xb20);
static_assert(offsetof(CMFCButton, m_nFlatStyle) == 0xe8);
static_assert(offsetof(CMFCButton, m_nAlignStyle) == 0xec);
static_assert(offsetof(CMFCButton, m_bRightImage) == 0xf0);
static_assert(offsetof(CMFCButton, m_bTopImage) == 0xf4);
static_assert(offsetof(CMFCButton, m_bTransparent) == 0xf8);
static_assert(offsetof(CMFCButton, m_bDrawFocus) == 0xfc);
static_assert(offsetof(CMFCButton, m_bHighlightChecked) == 0x100);
static_assert(offsetof(CMFCButton, m_bGrayDisabled) == 0x104);
static_assert(offsetof(CMFCButton, m_bResponseOnButtonDown) == 0x108);
static_assert(offsetof(CMFCButton, m_bDontUseWinXPTheme) == 0x10c);
static_assert(offsetof(CMFCButton, m_bWasDblClk) == 0x110);
static_assert(offsetof(CMFCButton, m_bPushed) == 0x114);
static_assert(offsetof(CMFCButton, m_bClickiedInside) == 0x118);
static_assert(offsetof(CMFCButton, m_bHighlighted) == 0x11c);
static_assert(offsetof(CMFCButton, m_bCaptured) == 0x120);
static_assert(offsetof(CMFCButton, m_bHover) == 0x124);
static_assert(offsetof(CMFCButton, m_bChecked) == 0x128);
static_assert(offsetof(CMFCButton, m_bCheckButton) == 0x12c);
static_assert(offsetof(CMFCButton, m_bRadioButton) == 0x130);
static_assert(offsetof(CMFCButton, m_bAutoCheck) == 0x134);
static_assert(offsetof(CMFCButton, m_bAutoDestroyImage) == 0x138);
static_assert(offsetof(CMFCButton, m_bFullTextTooltip) == 0x13c);
static_assert(offsetof(CMFCButton, m_bDelayFullTextTooltipSet) == 0x140);
static_assert(offsetof(CMFCButton, m_nAutoRepeatTimeDelay) == 0x144);
static_assert(offsetof(CMFCButton, m_sizeImage) == 0x148);
static_assert(offsetof(CMFCButton, m_sizePushOffset) == 0x150);
static_assert(offsetof(CMFCButton, m_Image) == 0x158);
static_assert(offsetof(CMFCButton, m_ImageHot) == 0x2f0);
static_assert(offsetof(CMFCButton, m_ImageDisabled) == 0x488);
static_assert(offsetof(CMFCButton, m_ImageChecked) == 0x620);
static_assert(offsetof(CMFCButton, m_ImageCheckedHot) == 0x7b8);
static_assert(offsetof(CMFCButton, m_ImageCheckedDisabled) == 0x950);
static_assert(offsetof(CMFCButton, m_nStdImageId) == 0xae8);
static_assert(offsetof(CMFCButton, m_nStdImageDisabledId) == 0xaec);
static_assert(offsetof(CMFCButton, m_StdImageState) == 0xaf0);
static_assert(offsetof(CMFCButton, m_pToolTip) == 0xaf8);
static_assert(offsetof(CMFCButton, m_hFont) == 0xb00);
static_assert(offsetof(CMFCButton, m_hCursor) == 0xb08);
static_assert(offsetof(CMFCButton, m_clrRegular) == 0xb10);
static_assert(offsetof(CMFCButton, m_clrHover) == 0xb14);
static_assert(offsetof(CMFCButton, m_clrFace) == 0xb18);


//=============================================================================
// CMFCPopupMenu - Feature Pack popup menu
//=============================================================================
class CMFCPopupMenuBar : public CMFCToolBar {
    DECLARE_DYNAMIC(CMFCPopupMenuBar)
public:
    CMFCPopupMenuBar();
    virtual ~CMFCPopupMenuBar();

    virtual BOOL ImportFromMenu(HMENU hMenu, BOOL bShowAllCommands = FALSE);
    virtual HMENU ExportToMenu() const;
    BOOL BuildOrigItems(UINT uiMenuResID);
    CMFCToolBarMenuButton* GetMenuItem(int nIndex) const;
    int GetGutterWidth() const;
    virtual CSize CalcSize(BOOL bVertDock);
    virtual void AdjustLayout();
    virtual void AdjustLocations();
    virtual void CloseDelayedSubMenu();

public:
    // Retail x64 member order and offsets (layout.py, MSVC 14.51 headers).
    BOOL m_bDisableSideBarInXPMode; // +0x1350
    CMFCToolBar * m_pRelatedToolbar; // +0x1358
    UINT m_uiDefaultMenuCmdId; // +0x1360
    int m_iOffset; // +0x1364
    int m_xSeparatorOffsetLeft; // +0x1368
    int m_xSeparatorOffsetRight; // +0x136c
    int m_iMaxWidth; // +0x1370
    int m_iMinWidth; // +0x1374
    BOOL m_bFirstClick; // +0x1378
    BOOL m_bFirstMove; // +0x137c
    BOOL m_bAreAllCommandsShown; // +0x1380
    BOOL m_bInCommand; // +0x1384
    BOOL m_bTrackMode; // +0x1388
    BOOL m_bIsClickOutsideItem; // +0x138c
    BOOL m_bPaletteMode; // +0x1390
    BOOL m_bPaletteRows; // +0x1394
    BOOL m_bDropDownListMode; // +0x1398
    BOOL m_nDropDownPageSize; // +0x139c
    BOOL m_bInScrollMode; // +0x13a0
    BOOL m_bResizeTracking; // +0x13a4
    CPoint m_ptCursor; // +0x13a8
    CUIntArray m_arColumns; // +0x13b0
    CMFCToolBarMenuButton * m_pDelayedPopupMenuButton; // +0x13d8
    CMFCToolBarMenuButton * m_pDelayedClosePopupMenuButton; // +0x13e0
    alignas(8) unsigned char m_HiddenItemsAccel[0x38]; // +0x13e8: class CMap<unsigned int, unsigned int, unsigned int, unsigned int>
};

class CMFCPopupMenu : public CMiniFrameWnd {
    DECLARE_DYNAMIC(CMFCPopupMenu)
public:
    CMFCPopupMenu();
    CMFCPopupMenu(CMFCToolBarsMenuPropertyPage* page, const wchar_t* name);
    virtual ~CMFCPopupMenu();

    static CMFCPopupMenu* GetActiveMenu();
    static CMFCPopupMenu* GetSafeActivePopupMenu();
    static void SetForceMenuFocus(BOOL bForceFocus = TRUE);
    static BOOL ActivatePopupMenu(CFrameWnd* pTopFrame, CMFCPopupMenu* pPopupMenu);
    BOOL Create(CWnd* pParentWnd, int x, int y, HMENU hMenu, BOOL bLocked = FALSE, BOOL bIsMainMenu = FALSE);
    BOOL CreateForButton(CWnd* parent, const CRect& anchor, HMENU menu, CMFCToolBarMenuButton* button, BOOL horizontal);
    void CloseMenu(BOOL bSetFocusToBar = FALSE);
    void SaveState();
    int GetMenuItemCount() const;
    CMFCToolBarMenuButton* GetMenuItem(int nIndex) const;
    CMFCToolBarMenuButton* GetSelItem();
    CMFCToolBarMenuButton* FindSubItemByCommand(UINT uiCmd) const;
    BOOL InsertItem(const CMFCToolBarMenuButton& button, int iInsertAt = -1);
    BOOL InsertSeparator(int iInsertAt = -1);
    void EnableResize(CSize sizeMinResize);
    void EnableVertResize(int nMinResize = 1);
    void SetMaxWidth(int iMaxWidth);
    BOOL HideRarelyUsedCommands() const;

public:
    // Retail x64 member order and offsets (layout.py, MSVC 14.51 headers).
    BOOL m_bAutoDestroyParent; // +0x1f0
    CWnd * m_pMessageWnd; // +0x1f8
    CPoint m_ptLocation; // +0x200
    CPoint m_ptLocationInitial; // +0x208
    CSize m_FinalSize; // +0x210
    CString m_strCaption; // +0x218
    CMFCToolBarsMenuPropertyPage *const m_pMenuCustomizationPage; // +0x220
    CMFCToolBarMenuButton * m_pParentBtn; // +0x228
    CMFCPopupMenuBar m_wndMenuBar; // +0x230
    int m_DropDirection; // +0x1650
    HMENU m_hMenu; // +0x1658
    BOOL m_bAutoDestroy; // +0x1660
    BOOL m_bTrackMode; // +0x1664
    BOOL m_bHasBeenResized; // +0x1668
    BOOL m_bRightAlign; // +0x166c
    BOOL m_bShown; // +0x1670
    BOOL m_bTobeDstroyed; // +0x1674
    int m_nMenuBarHeight; // +0x1678
    int m_iMaxWidth; // +0x167c
    int m_iLogoWidth; // +0x1680
    int m_nLastCommandID; // +0x1684
    int m_nLogoLocation; // +0x1688
    CSize m_AnimSize; // +0x168c
    BOOL m_bIsAnimRight; // +0x1694
    BOOL m_bIsAnimDown; // +0x1698
    BOOL m_bAnimationIsDone; // +0x169c
    BOOL m_bDisableAnimation; // +0x16a0
    BOOL m_bScrollable; // +0x16a4
    BOOL m_bShowScrollBar; // +0x16a8
    CRect m_rectScrollUp; // +0x16ac
    CRect m_rectScrollDn; // +0x16bc
    int m_iScrollMode; // +0x16cc
    int m_iScrollBtnHeight; // +0x16d0
    int m_nMaxHeight; // +0x16d4
    int m_iFadePercent; // +0x16d8
    alignas(8) unsigned char m_wndScrollBarVert[0xe8]; // +0x16e0: class CScrollBar
    CBitmap m_bmpScreenSrc; // +0x17c8
    CBitmap m_bmpScreenDst; // +0x17d8
    CBitmap m_bmpScreenTmp; // +0x17e8
    COLORREF * m_cFadeSrcBits; // +0x17f8
    COLORREF * m_cFadeDstBits; // +0x1800
    COLORREF * m_cFadeTmpBits; // +0x1808
    int m_iShadowSize; // +0x1810
    CBitmap m_bmpShadowRight; // +0x1818
    CBitmap m_bmpShadowBottom; // +0x1828
    CMFCShadowWnd * m_pWndShadow; // +0x1838
    BOOL m_bTearOffTracking; // +0x1840
    BOOL m_bIsTearOffCaptionActive; // +0x1844
    CRect m_rectTearOffCaption; // +0x1848
    alignas(8) unsigned char m_wndToolTip[0x120]; // +0x1858: class CToolTipCtrl
    BOOL m_bResizeTracking; // +0x1978
    BOOL m_bWasResized; // +0x197c
    BOOL m_bIsResizeBarOnTop; // +0x1980
    BOOL m_bIsResizable; // +0x1984
    CSize m_sizeMinResize; // +0x1988
    CSize m_sizeCurrent; // +0x1990
    CRect m_rectResize; // +0x1998
    BOOL m_bQuickCusomize; // +0x19a8
    BOOL m_bEscClose; // +0x19ac
    int m_QuickType; // +0x19b0
    CMFCRibbonBaseElement * m_pParentRibbonElement; // +0x19b8
    HWND m_hwndConnectedFloaty; // +0x19c0
};

//=============================================================================
// CMFCPopupMenuBar - Toolbar hosted inside popup menus
//=============================================================================


//=============================================================================
// CMFCBaseTabCtrl - Base tab control
//=============================================================================
namespace openmfc { namespace detail { class TabLabelEditor; } }

struct CMFCTabToolTipInfo {
    CString m_strText;
    CMFCBaseTabCtrl* m_pTabWnd;
    int m_nTabIndex;
};

class CMFCBaseTabCtrl : public CWnd {
    DECLARE_DYNAMIC(CMFCBaseTabCtrl)
public:
    enum Location { LOCATION_BOTTOM, LOCATION_TOP };
    CMFCBaseTabCtrl();
    virtual ~CMFCBaseTabCtrl();

    virtual BOOL Create(DWORD dwStyle, const RECT& rect, CWnd* pParentWnd, UINT nID);
    int GetTabsCount() const;
    void AddTab(CWnd* pWnd, const wchar_t* lpszLabel, UINT uiId = (UINT)-1, BOOL bDetachable = TRUE);
    BOOL InsertTab(CWnd* window, const wchar_t* label, int index, UINT image, BOOL detachable);
    int RemoveTab(int nIndex, int nOption = 0);
    void SetActiveTab(int nIndex);
    BOOL ShowTab(int index, BOOL show, BOOL keepActive, BOOL activate);
    int GetActiveTab() const;
    CWnd* GetTabWnd(int nIndex) const;
    BOOL IsTabDetachable(int nIndex) const;
    void MoveTab(int from, int to);
    void SwapTabs(int first, int second);
    BOOL SetTabsOrder(const CArray<int, int>& order);
    void SetMDITab(BOOL mdi);
    BOOL IsMDITab() const { return m_bIsMDITab; }
    void ReorderTabRecords(int from, int to);
    void SetLocation(int location);
    void HideSingleTab(BOOL hide);
    void RefreshTabs();
    BOOL EnableCustomToolTips(BOOL enable = TRUE);
    BOOL UsesCustomToolTips() const { return m_customToolTips; }
    BOOL OnNeedTipText(UINT id, NMHDR* header, LRESULT* result);
    BOOL IsTabCloseButtonHighlighted() const { return m_closeButtonHighlighted; }
    BOOL IsTabCloseButtonPressed() const { return m_closeButtonPressed; }
    CRect GetTabCloseButton() const { return m_closeButtonRect; }
    BOOL SetImageList(UINT resource, int width = 15, COLORREF transparent = RGB(255, 0, 255));
    BOOL SetImageList(HIMAGELIST images);
    void ClearImageList();
    void ResetImageList();
    const CImageList* GetImageList() const;
    HIMAGELIST GetImageListHandle() const;
    CSize GetImageSize() const { return m_sizeImage; }
    BOOL SetTabIcon(int index, UINT image);
    BOOL SetTabHicon(int index, HICON icon);
    HICON GetTabHicon(int index) const;
    BOOL HasImage(int index) const;
    BOOL SetTabIconOnly(int index, BOOL iconOnly = TRUE, BOOL tooltipAlways = FALSE);
    BOOL IsTabIconOnly(int index) const;
    void SetActiveTabColor(COLORREF color);
    void SetActiveTabTextColor(COLORREF color);
    COLORREF GetActiveTabColor() const;
    COLORREF GetActiveTabTextColor() const;
    virtual BOOL SetTabLabel(int index, const CString& label);
    virtual BOOL StartRenameTab(int index);
    virtual BOOL RenameTab();
    virtual BOOL OnRenameTab(int index, CString& name);
    virtual void EnableInPlaceEdit(BOOL enable);
    BOOL PreTranslateMessage(MSG* message) override;
    LRESULT WindowProc(UINT message, WPARAM wParam, LPARAM lParam) override;
    void OnCancelMode();
    void OnLButtonDblClk(UINT flags, CPoint point);

protected:
    void PositionTabEditor();
    void DestroyTabTooltips();

private:
    friend class openmfc::detail::TabLabelEditor;
    int FindEditedTab() const;
    void CloseTabEditor(bool restoreFocus);
    bool HandleTabEditKey(UINT message, WPARAM key);

protected:
    char _baseTabCtrlPrefix[0x10]{};
    int m_location = 0;
    char _baseTabCtrlArrays[0x54]{};
    int m_iTabsNum = 0;
    int m_iActiveTab = -1;
    char _baseTabCtrlImagePrefix[8]{};
    CImageList m_Images;
    HIMAGELIST m_hImageList = nullptr;
    CSize m_sizeImage{0, 0};
    char _baseTabCtrlOptions[0x38]{};
    CToolTipCtrl* m_labelTooltip = nullptr;
    CToolTipCtrl* m_closeTooltip = nullptr;
    BOOL m_customToolTips = FALSE;
    char _baseTabCtrlOptionsTail[0x28]{};
    BOOL m_bHideSingleTab = FALSE;
    char _baseTabCtrlFlags[8]{};
    BOOL m_bIsMDITab = FALSE;
    COLORREF m_activeTabColor = COLORREF(-1);
    COLORREF m_activeTabTextColor = COLORREF(-1);
    char _baseTabCtrlEditPrefix[0x14]{};
    int m_iEditedTab = -1;
    CEdit* m_pInPlaceEdit = nullptr;
    BOOL m_bIsInPlaceEdit = FALSE;
    char _baseTabCtrlTail[0x110]{};
    BOOL m_closeButtonHighlighted = FALSE;
    BOOL m_closeButtonPressed = FALSE;
    CRect m_closeButtonRect{};
    char _baseTabCtrlCloseTail[0x64]{};
};

//=============================================================================
// Tabbed pane classes
//=============================================================================
class CBaseTabbedPane : public CDockablePane {
    DECLARE_DYNAMIC(CBaseTabbedPane)
public:
    CBaseTabbedPane(int iStyle = 0);
    ~CBaseTabbedPane() override;
    CMFCTabCtrl* GetTabs() const { return m_pTabWnd; }
    BOOL AddTab(CWnd* window, BOOL visible, BOOL activate, BOOL detachable);
    BOOL InsertTab(CWnd* window, int index, BOOL visible, BOOL activate, BOOL detachable);
    BOOL RemovePane(CWnd* window);
    BOOL ShowTab(CWnd* window, BOOL show, BOOL activate);
    void Serialize(CArchive& archive) override;
    void AutoDestroyWithWindow() { m_bAutoDestroy = TRUE; }
    void RecalcLayout() override;
    void OnSize(UINT type, int width, int height);

protected:
    BOOL m_bAutoDestroy = FALSE;
    BOOL m_bSetCaptionTextToTabName = FALSE;
    CMFCTabCtrl* m_pTabWnd = nullptr;
    char _defaultTabOrderStorage[0x28]{};

    void PostNcDestroy() override;
    DECLARE_MESSAGE_MAP()
};

class CTabbedPane : public CBaseTabbedPane {
    OPENMFC_DECLARE_MFC_SERIAL(CTabbedPane)
public:
    CTabbedPane(int iStyle = 0);
    ~CTabbedPane() override;
    int OnCreate(CREATESTRUCTW* create);

protected:
    DECLARE_MESSAGE_MAP()
};

class CUserTool : public CObject {
    OPENMFC_DECLARE_MFC_SERIAL(CUserTool)
public:
    CUserTool();
    virtual ~CUserTool();

    virtual int Invoke();
    virtual void Serialize(CArchive& ar);

    void DrawToolIcon(CDC* pDC, const CRect& rectImage);

    UINT GetCommandId() const { return m_uiCmdId; }
    const CString& GetCommand() const { return m_strCommand; }

    // Layout mirrors retail mfc140u (sizeof 56, matching the harvested
    // descriptor in global_oleresidual_rtti.cpp). Confirmed against
    // ?DrawToolIcon@CUserTool@@, which loads m_hIcon from this+0x30.
    CString m_strLabel;             // 0x08
    CString m_strArguments;         // 0x10
    CString m_strInitialDirectory;  // 0x18

protected:
    UINT    m_uiCmdId;              // 0x20 (+4 tail pad)
    CString m_strCommand;           // 0x28
    HICON   m_hIcon;                // 0x30
};

class CUserToolsManager : public CObject {
    DECLARE_DYNAMIC(CUserToolsManager)
public:
    CUserToolsManager();
    CUserToolsManager(int, int, int, CRuntimeClass*, int, int);
    virtual ~CUserToolsManager();

public:
    // Retail x64 member order and offsets (layout.py, MSVC 14.51 headers).
    CObList m_lstUserTools; // +0x008
    const UINT m_uiCmdToolsDummy; // +0x040
    const UINT m_uiCmdFirst; // +0x044
    const UINT m_uiCmdLast; // +0x048
    CRuntimeClass * m_pToolRTC; // +0x050
    CString m_strFilter; // +0x058
    CString m_strDefExt; // +0x060
    const UINT m_uiArgumentsMenuID; // +0x068
    const UINT m_uiInitialDirMenuID; // +0x06c
};

//=============================================================================
// CMFCTabCtrl - Feature Pack tab control
//=============================================================================
class CMFCTabCtrl : public CMFCBaseTabCtrl {
    DECLARE_DYNCREATE(CMFCTabCtrl)
public:
    enum Style {
        STYLE_3D = 0, STYLE_FLAT = 1, STYLE_FLAT_SHARED_HORZ_SCROLL = 2,
        STYLE_3D_SCROLLED = 3, STYLE_3D_ONENOTE = 4, STYLE_3D_VS2005 = 5,
        STYLE_3D_ROUNDED = 6, STYLE_3D_ROUNDED_SCROLL = 7
    };
    enum ResizeMode : int { RESIZE_NO = 0, RESIZE_VERT = 1, RESIZE_HORIZ = 2 };
    CMFCTabCtrl();
    virtual ~CMFCTabCtrl();

    void SetTabMaxWidth(int width);
    void SetActiveTabBoldFont(BOOL bold);
    void SetCloseButton(BOOL enable);
    void EnableActiveTabCloseButton(BOOL enable = TRUE);
    BOOL IsActiveTabCloseButton() const { return m_activeTabCloseButton; }
    void SetDrawFrame(BOOL draw = TRUE) { m_drawFrame = draw; }
    BOOL IsDrawFrame() const { return m_drawFrame; }
    void SetFlatFrame(BOOL flat = TRUE, BOOL repaint = TRUE);
    BOOL IsFlatFrame() const { return m_flatFrame; }
    CScrollBar* GetScrollBar();
    BOOL SynchronizeScrollBar(SCROLLINFO* info = nullptr);
    void HideActiveWindowHorzScrollBar();
    void AdjustWndScroll();
    void SetResizeMode(ResizeMode mode);
    ResizeMode GetResizeMode() const { return m_resizeMode; }
    void StopResize(BOOL cancel);
    void DrawResizeDragRect(const CRect& next, const CRect& previous);
    BOOL SetResizeCursor();
    void OnMouseMove(UINT flags, CPoint point);
    void OnCancelMode();
    void OnLButtonUp(UINT flags, CPoint point);
    void OnHScroll(UINT code, UINT position, CScrollBar* source);
    LRESULT WindowProc(UINT message, WPARAM wParam, LPARAM lParam) override;
    BOOL OnNotify(WPARAM id, LPARAM notification, LRESULT* result) override;
    LRESULT OnUpdateToolTips(WPARAM types, LPARAM);
    void EnableInPlaceEdit(BOOL enable) override;
    void EnableTabDocumentsMenu(BOOL enable = TRUE);
    static HICON GetDocumentIcon(UINT command);
    virtual void OnShowTabDocumentsMenu(CPoint point);
    void EnableTabSwap(BOOL bEnable = TRUE);
    void SetTabBorderSize(int nTabBorderSize);
    void SetTabsHeight(int nTabHeight);
    BOOL CreateTabs(int style, const RECT& rect, CWnd* parent, UINT id, int location, BOOL closeButton);
    void RecalcLayout();
    BOOL ActivateTab(int index);
    void ActivateMDITab(int index = -1);
    BOOL EnsureVisible(int index);
    void MoveTab(int from, int to);
    void SwapTabs(int first, int second);
    void DrawTabs(CDC* dc);
    void OnPaint();
    void OnLButtonDown(UINT flags, CPoint point);
    void OnLButtonDblClk(UINT flags, CPoint point);
    void OnSize(UINT type, int width, int height);

protected:
    char _mfctabctrl_scroll_prefix[0x18]{};
    BOOL m_tabCloseButton = FALSE;
    char _mfctabctrl_splitter_prefix[4]{};
    BOOL m_flatFrame = TRUE;
    char _mfctabctrl_frame_prefix[0xc]{};
    BOOL m_drawFrame = TRUE;
    char _mfctabctrl_close_prefix[8]{};
    BOOL m_activeTabCloseButton = FALSE;
    char _mfctabctrl_resize_flags[0xc]{};
    BOOL m_resizing = FALSE;
    char _mfctabctrl_resize_prefix[0x5c]{};
    CRect m_resizeGrip{};
    CRect m_resizeDrag{};
    CRect m_resizeBounds{};
    CScrollBar m_wndScrollWnd;
    char _mfctabctrl_padding[0x37a0]{};
    ResizeMode m_resizeMode = RESIZE_NO;
    char _mfctabctrl_tail[0x3c]{};

private:
    bool StartResize(CPoint point);
    bool PressTabCloseButton(CPoint point);
    void TrackTabCloseButton(CPoint point);
    void CancelTabCloseButton();

protected:
    DECLARE_MESSAGE_MAP()
};

//=============================================================================
// CMFCPropertyGridProperty - Property grid property
//=============================================================================
#include "control_list.h"
class CMFCHeaderCtrl : public CHeaderCtrl {
public:
    CMFCHeaderCtrl();
    virtual ~CMFCHeaderCtrl();
public: // Retail data layout (layout.py, MSVC x64).
    alignas(8) unsigned char m_mapColumnsStatus[0x38]; // class CMap<int, int, int, int>, unmodelled storage // 0xe8
    BOOL m_bIsMousePressed; // 0x120
    BOOL m_bMultipleSort; // 0x124
    BOOL m_bAscending; // 0x128
    BOOL m_bTracked; // 0x12c
    BOOL m_bIsDlgControl; // 0x130
    int m_nHighlightedItem; // 0x134
    HFONT m_hFont; // 0x138
};
static_assert(sizeof(CMFCHeaderCtrl) == 0x140);
static_assert(offsetof(CMFCHeaderCtrl, m_mapColumnsStatus) == 0xe8);
static_assert(offsetof(CMFCHeaderCtrl, m_bIsMousePressed) == 0x120);
static_assert(offsetof(CMFCHeaderCtrl, m_bMultipleSort) == 0x124);
static_assert(offsetof(CMFCHeaderCtrl, m_bAscending) == 0x128);
static_assert(offsetof(CMFCHeaderCtrl, m_bTracked) == 0x12c);
static_assert(offsetof(CMFCHeaderCtrl, m_bIsDlgControl) == 0x130);
static_assert(offsetof(CMFCHeaderCtrl, m_nHighlightedItem) == 0x134);
static_assert(offsetof(CMFCHeaderCtrl, m_hFont) == 0x138);


class CMFCPropertyGridProperty : public CObject {
    DECLARE_DYNAMIC(CMFCPropertyGridProperty)
public:
    CMFCPropertyGridProperty(const CString& strName, const COleVariant& varValue,
                              const wchar_t* lpszDescr = nullptr, DWORD_PTR dwData = 0,
                              const wchar_t* lpszEditMask = nullptr,
                              const wchar_t* lpszEditTemplate = nullptr,
                              const wchar_t* lpszValidChars = nullptr);
    CMFCPropertyGridProperty(const CString& strName, DWORD_PTR dwData, int nRowHeight);
    virtual ~CMFCPropertyGridProperty();

    const CString& GetName() const;
    const COleVariant& GetValue() const;
    void SetValue(const COleVariant& varValue);
    BOOL IsModified() const;
    void SetModified(BOOL bModified = TRUE);
    BOOL IsEnabled() const;
    void SetEnabled(BOOL bEnable = TRUE);
    BOOL IsVisible() const;
    void Show(BOOL bShow = TRUE);
    void Show(BOOL bShow, BOOL bAdjustLayout);
    int AddSubItem(CMFCPropertyGridProperty* pProp);
    BOOL RemoveSubItem(CMFCPropertyGridProperty*& pProp, BOOL bDelete = FALSE);
    BOOL RemoveSubItem(void*& pProp, BOOL bDelete = FALSE);
    int GetSubItemsCount() const;
    CMFCPropertyGridProperty* GetSubItem(int nIndex) const;
    void RemoveAllSubItems();
    void Expand(BOOL bExpand = TRUE);
    BOOL IsExpanded() const;
    void SetData(DWORD_PTR dwData);
    DWORD_PTR GetData() const;
    BOOL AddOption(const wchar_t* lpszOption, BOOL bInsertUnique = TRUE);
    const wchar_t* GetOption(int nIndex) const;
    int GetOptionCount() const;
    void RemoveAllOptions();
    void Enable(BOOL bEnable = TRUE);
    int GetExpandedSubItems(BOOL bIncludeHidden = TRUE) const;
    int GetHierarchyLevel() const;
    BOOL IsParentExpanded() const;
    virtual CString FormatProperty();
    virtual CString GetNameTooltip();
    virtual CString GetValueTooltip();
    virtual void ResetOriginalValue();
    virtual void SetOriginalValue(const COleVariant& varValue);
    void SetName(const wchar_t* lpszName, BOOL bRedraw = TRUE);
    void Redraw();
    virtual BOOL OnUpdateValue();
    virtual BOOL OnEndEdit();
    virtual void OnSelectCombo();
    virtual void OnCloseCombo();

protected:
    friend class CMFCPropertyGridCtrl;
#ifdef OPENMFC_APPCORE_IMPL
    friend void OPENMFC_MS_ABI impl__ExpandDeep_CMFCPropertyGridProperty__IEAAXH_Z(CMFCPropertyGridProperty*, int);
    friend void* OPENMFC_MS_ABI impl__FindSubItemByData_CMFCPropertyGridProperty__IEBAPEAV1__K_Z(const CMFCPropertyGridProperty*, unsigned __int64);
    friend int OPENMFC_MS_ABI impl__IsSubItem_CMFCPropertyGridProperty__IEBAHPEAV1__Z(const CMFCPropertyGridProperty*, void*);
    friend int OPENMFC_MS_ABI impl__IsValueChanged_CMFCPropertyGridProperty__MEBAHXZ(const CMFCPropertyGridProperty*);
    friend int OPENMFC_MS_ABI impl__OnRotateListValue_CMFCPropertyGridProperty__MEAAHH_Z(CMFCPropertyGridProperty*, int);
    friend void OPENMFC_MS_ABI impl__SetModifiedFlag_CMFCPropertyGridProperty__IEAAXXZ(CMFCPropertyGridProperty*);
    friend void OPENMFC_MS_ABI impl__SetOwnerList_CMFCPropertyGridProperty__IEAAXPEAVCMFCPropertyGridCtrl___Z(CMFCPropertyGridProperty*, CMFCPropertyGridCtrl*);
#endif

    void ExpandDeep(BOOL bExpand = TRUE);
    BOOL IsSubItem(CMFCPropertyGridProperty* pProp) const;
    BOOL IsSubItem(void* pProp) const;
    CMFCPropertyGridProperty* FindSubItemByData(DWORD_PTR dwData) const;
    virtual BOOL IsValueChanged() const;
    void SetOwnerList(CMFCPropertyGridCtrl* pWndList);
    void SetModifiedFlag();
    virtual BOOL OnRotateListValue(BOOL bForward = TRUE);

public: // Retail data layout (layout.py, MSVC x64).
    COleVariant m_varValue; // 0x8
    COleVariant m_varValueOrig; // 0x20
    DWORD_PTR m_dwData; // 0x38
    DWORD m_dwFlags; // 0x40
    CRect m_Rect; // 0x44
    CRect m_rectButton; // 0x54
    BOOL m_bButtonIsDown; // 0x64
    BOOL m_bButtonIsFocused; // 0x68
    BOOL m_bInPlaceEdit; // 0x6c
    BOOL m_bGroup; // 0x70
    BOOL m_bExpanded; // 0x74
    BOOL m_bEnabled; // 0x78
    BOOL m_bAllowEdit; // 0x7c
    BOOL m_bIsValueList; // 0x80
    BOOL m_bNameIsTruncated; // 0x84
    BOOL m_bValueIsTruncated; // 0x88
    union { BOOL m_bIsModified; BOOL m_bModified; }; // 0x8c
    union { BOOL m_bIsVisible; BOOL m_bVisible; }; // 0x90
    int m_nMinValue; // 0x94
    int m_nMaxValue; // 0x98
    CString m_strName; // 0xa0
    CString m_strDescr; // 0xa8
    CString m_strEditMask; // 0xb0
    CString m_strEditTempl; // 0xb8
    CString m_strValidChars; // 0xc0
    OpenMFCControlList<CString> m_lstOptions; // 0xc8
    CWnd * m_pWndInPlace; // 0x100
    CComboBox * m_pWndCombo; // 0x108
    CSpinButtonCtrl * m_pWndSpin; // 0x110
    CMFCPropertyGridCtrl * m_pWndList; // 0x118
    CMFCPropertyGridProperty * m_pParent; // 0x120
    OpenMFCControlList<CMFCPropertyGridProperty*> m_lstSubItems; // 0x128
};
static_assert(sizeof(CMFCPropertyGridProperty) == 0x160);
static_assert(offsetof(CMFCPropertyGridProperty, m_varValue) == 0x8);
static_assert(offsetof(CMFCPropertyGridProperty, m_varValueOrig) == 0x20);
static_assert(offsetof(CMFCPropertyGridProperty, m_dwData) == 0x38);
static_assert(offsetof(CMFCPropertyGridProperty, m_dwFlags) == 0x40);
static_assert(offsetof(CMFCPropertyGridProperty, m_Rect) == 0x44);
static_assert(offsetof(CMFCPropertyGridProperty, m_rectButton) == 0x54);
static_assert(offsetof(CMFCPropertyGridProperty, m_bButtonIsDown) == 0x64);
static_assert(offsetof(CMFCPropertyGridProperty, m_bButtonIsFocused) == 0x68);
static_assert(offsetof(CMFCPropertyGridProperty, m_bInPlaceEdit) == 0x6c);
static_assert(offsetof(CMFCPropertyGridProperty, m_bGroup) == 0x70);
static_assert(offsetof(CMFCPropertyGridProperty, m_bExpanded) == 0x74);
static_assert(offsetof(CMFCPropertyGridProperty, m_bEnabled) == 0x78);
static_assert(offsetof(CMFCPropertyGridProperty, m_bAllowEdit) == 0x7c);
static_assert(offsetof(CMFCPropertyGridProperty, m_bIsValueList) == 0x80);
static_assert(offsetof(CMFCPropertyGridProperty, m_bNameIsTruncated) == 0x84);
static_assert(offsetof(CMFCPropertyGridProperty, m_bValueIsTruncated) == 0x88);
static_assert(offsetof(CMFCPropertyGridProperty, m_bIsModified) == 0x8c);
static_assert(offsetof(CMFCPropertyGridProperty, m_bIsVisible) == 0x90);
static_assert(offsetof(CMFCPropertyGridProperty, m_nMinValue) == 0x94);
static_assert(offsetof(CMFCPropertyGridProperty, m_nMaxValue) == 0x98);
static_assert(offsetof(CMFCPropertyGridProperty, m_strName) == 0xa0);
static_assert(offsetof(CMFCPropertyGridProperty, m_strDescr) == 0xa8);
static_assert(offsetof(CMFCPropertyGridProperty, m_strEditMask) == 0xb0);
static_assert(offsetof(CMFCPropertyGridProperty, m_strEditTempl) == 0xb8);
static_assert(offsetof(CMFCPropertyGridProperty, m_strValidChars) == 0xc0);
static_assert(offsetof(CMFCPropertyGridProperty, m_lstOptions) == 0xc8);
static_assert(offsetof(CMFCPropertyGridProperty, m_pWndInPlace) == 0x100);
static_assert(offsetof(CMFCPropertyGridProperty, m_pWndCombo) == 0x108);
static_assert(offsetof(CMFCPropertyGridProperty, m_pWndSpin) == 0x110);
static_assert(offsetof(CMFCPropertyGridProperty, m_pWndList) == 0x118);
static_assert(offsetof(CMFCPropertyGridProperty, m_pParent) == 0x120);
static_assert(offsetof(CMFCPropertyGridProperty, m_lstSubItems) == 0x128);


//=============================================================================
// CMFCPropertyGridCtrl - Property grid control
//=============================================================================
class CMFCPropertyGridToolTipCtrl : public CWnd {
public:
    CMFCPropertyGridToolTipCtrl();
    ~CMFCPropertyGridToolTipCtrl() override;
    CString m_strText; // 0xe8
    CRect m_rectLast; // 0xf0
    int m_nTextMargin; // 0x100
    HFONT m_hFont; // 0x108
    CWnd * m_pWndParent; // 0x110
};
static_assert(sizeof(CMFCPropertyGridToolTipCtrl) == 0x118);
static_assert(offsetof(CMFCPropertyGridToolTipCtrl, m_strText) == 0xe8);
static_assert(offsetof(CMFCPropertyGridToolTipCtrl, m_rectLast) == 0xf0);
static_assert(offsetof(CMFCPropertyGridToolTipCtrl, m_nTextMargin) == 0x100);
static_assert(offsetof(CMFCPropertyGridToolTipCtrl, m_hFont) == 0x108);
static_assert(offsetof(CMFCPropertyGridToolTipCtrl, m_pWndParent) == 0x110);

class CMFCPropertyGridCtrl : public CWnd {
    DECLARE_DYNAMIC(CMFCPropertyGridCtrl)
public:
    CMFCPropertyGridCtrl();
    virtual ~CMFCPropertyGridCtrl();

    virtual BOOL Create(DWORD dwStyle, const RECT& rect, CWnd* pParentWnd, UINT nID);
    int AddProperty(CMFCPropertyGridProperty* pProp, BOOL bRedraw = TRUE, BOOL bAdjustLayout = TRUE);
    int GetPropertyCount() const;
    CMFCPropertyGridProperty* GetProperty(int nIndex) const;
    BOOL DeleteProperty(CMFCPropertyGridProperty*& pProp, BOOL bRedraw = TRUE, BOOL bAdjustLayout = TRUE);
    BOOL DeleteProperty(void*& pProp, BOOL bRedraw = TRUE, BOOL bAdjustLayout = TRUE);
    CMFCPropertyGridProperty* FindItemByData(DWORD_PTR dwData, BOOL bSearchSubItems = TRUE) const;
    void RemoveAll();
    void ExpandAll(BOOL bExpand = TRUE);
    void AdjustLayout();
    void SetDescriptionRows(int nRows);
    void SetCurSel(CMFCPropertyGridProperty* pProp, BOOL bRedraw = TRUE);
    void ResetOriginalValues(BOOL bRedraw = TRUE);
    void MarkModifiedProperties(BOOL bModified = TRUE, BOOL bRedraw = TRUE);
    void SetBoolLabels(const wchar_t* lpszTrue, const wchar_t* lpszFalse);
    void SetListDelimiter(wchar_t c);
    void SetAlphabeticMode(BOOL bSet = TRUE);
    void SetGroupNameFullWidth(BOOL bSet = TRUE, BOOL bRedraw = TRUE);

protected:
#ifdef OPENMFC_APPCORE_IMPL
    friend int OPENMFC_MS_ABI impl__CompareProps_CMFCPropertyGridCtrl__MEBAHPEBVCMFCPropertyGridProperty__0_Z(const CMFCPropertyGridCtrl*, const CMFCPropertyGridProperty*, const CMFCPropertyGridProperty*);
    friend int OPENMFC_MS_ABI impl__GetTotalItems_CMFCPropertyGridCtrl__IEBAHH_Z(const CMFCPropertyGridCtrl*, int);
#endif

    int GetTotalItems(BOOL bIncludeHidden = TRUE) const;
    virtual int CompareProps(const CMFCPropertyGridProperty* pProp1, const CMFCPropertyGridProperty* pProp2) const;
public: // Retail data layout (layout.py, MSVC x64).
    CToolTipCtrl m_ToolTip; // 0xe8
    CMFCHeaderCtrl m_wndHeader; // 0x208
    CMFCPropertyGridToolTipCtrl m_IPToolTip; // 0x348
    CScrollBar m_wndScrollVert; // 0x460
    BOOL m_bHeaderCtrl; // 0x548
    BOOL m_bDescriptionArea; // 0x54c
    BOOL m_bAlwaysShowUserTT; // 0x550
    BOOL m_bAlphabeticMode; // 0x554
    BOOL m_bVSDotNetLook; // 0x558
    BOOL m_bMarkModifiedProperties; // 0x55c
    CString m_strTrue; // 0x560
    CString m_strFalse; // 0x568
    TCHAR m_cListDelimeter; // 0x570
    HFONT m_hFont; // 0x578
    CFont m_fontBold; // 0x580
    CRect m_rectList; // 0x590
    int m_nDescrHeight; // 0x5a0
    int m_nDescrRows; // 0x5a4
    int m_nTooltipsCount; // 0x5a8
    int m_nEditLeftMargin; // 0x5ac
    int m_nBoldEditLeftMargin; // 0x5b0
    int m_nBorderSize; // 0x5b4
    int m_nHeaderHeight; // 0x5b8
    int m_nRowHeight; // 0x5bc
    int m_nLeftColumnWidth; // 0x5c0
    int m_nVertScrollOffset; // 0x5c4
    int m_nVertScrollTotal; // 0x5c8
    int m_nVertScrollPage; // 0x5cc
    CRect m_rectTrackHeader; // 0x5d0
    CRect m_rectTrackDescr; // 0x5e0
    BOOL m_bTracking; // 0x5f0
    BOOL m_bTrackingDescr; // 0x5f4
    BOOL m_bFocused; // 0x5f8
    BOOL m_bControlBarColors; // 0x5fc
    BOOL m_bGroupNameFullWidth; // 0x600
    BOOL m_bShowDragContext; // 0x604
    OpenMFCControlList<CMFCPropertyGridProperty*> m_lstProps; // 0x608
    OpenMFCControlList<CMFCPropertyGridProperty*> m_lstTerminalProps; // 0x640
    CMFCPropertyGridProperty * m_pSel; // 0x678
    COLORREF m_clrGray; // 0x680
    COLORREF m_clrBackground; // 0x684
    COLORREF m_clrText; // 0x688
    COLORREF m_clrGroupBackground; // 0x68c
    COLORREF m_clrGroupText; // 0x690
    COLORREF m_clrDescriptionBackground; // 0x694
    COLORREF m_clrDescriptionText; // 0x698
    COLORREF m_clrLine; // 0x69c
    CBrush m_brBackground; // 0x6a0
    CMFCPropertyGridProperty * m_pAccProp; // 0x6b0
};
static_assert(sizeof(CMFCPropertyGridCtrl) == 0x6b8);
static_assert(offsetof(CMFCPropertyGridCtrl, m_ToolTip) == 0xe8);
static_assert(offsetof(CMFCPropertyGridCtrl, m_wndHeader) == 0x208);
static_assert(offsetof(CMFCPropertyGridCtrl, m_IPToolTip) == 0x348);
static_assert(offsetof(CMFCPropertyGridCtrl, m_wndScrollVert) == 0x460);
static_assert(offsetof(CMFCPropertyGridCtrl, m_bHeaderCtrl) == 0x548);
static_assert(offsetof(CMFCPropertyGridCtrl, m_bDescriptionArea) == 0x54c);
static_assert(offsetof(CMFCPropertyGridCtrl, m_bAlwaysShowUserTT) == 0x550);
static_assert(offsetof(CMFCPropertyGridCtrl, m_bAlphabeticMode) == 0x554);
static_assert(offsetof(CMFCPropertyGridCtrl, m_bVSDotNetLook) == 0x558);
static_assert(offsetof(CMFCPropertyGridCtrl, m_bMarkModifiedProperties) == 0x55c);
static_assert(offsetof(CMFCPropertyGridCtrl, m_strTrue) == 0x560);
static_assert(offsetof(CMFCPropertyGridCtrl, m_strFalse) == 0x568);
static_assert(offsetof(CMFCPropertyGridCtrl, m_cListDelimeter) == 0x570);
static_assert(offsetof(CMFCPropertyGridCtrl, m_hFont) == 0x578);
static_assert(offsetof(CMFCPropertyGridCtrl, m_fontBold) == 0x580);
static_assert(offsetof(CMFCPropertyGridCtrl, m_rectList) == 0x590);
static_assert(offsetof(CMFCPropertyGridCtrl, m_nDescrHeight) == 0x5a0);
static_assert(offsetof(CMFCPropertyGridCtrl, m_nDescrRows) == 0x5a4);
static_assert(offsetof(CMFCPropertyGridCtrl, m_nTooltipsCount) == 0x5a8);
static_assert(offsetof(CMFCPropertyGridCtrl, m_nEditLeftMargin) == 0x5ac);
static_assert(offsetof(CMFCPropertyGridCtrl, m_nBoldEditLeftMargin) == 0x5b0);
static_assert(offsetof(CMFCPropertyGridCtrl, m_nBorderSize) == 0x5b4);
static_assert(offsetof(CMFCPropertyGridCtrl, m_nHeaderHeight) == 0x5b8);
static_assert(offsetof(CMFCPropertyGridCtrl, m_nRowHeight) == 0x5bc);
static_assert(offsetof(CMFCPropertyGridCtrl, m_nLeftColumnWidth) == 0x5c0);
static_assert(offsetof(CMFCPropertyGridCtrl, m_nVertScrollOffset) == 0x5c4);
static_assert(offsetof(CMFCPropertyGridCtrl, m_nVertScrollTotal) == 0x5c8);
static_assert(offsetof(CMFCPropertyGridCtrl, m_nVertScrollPage) == 0x5cc);
static_assert(offsetof(CMFCPropertyGridCtrl, m_rectTrackHeader) == 0x5d0);
static_assert(offsetof(CMFCPropertyGridCtrl, m_rectTrackDescr) == 0x5e0);
static_assert(offsetof(CMFCPropertyGridCtrl, m_bTracking) == 0x5f0);
static_assert(offsetof(CMFCPropertyGridCtrl, m_bTrackingDescr) == 0x5f4);
static_assert(offsetof(CMFCPropertyGridCtrl, m_bFocused) == 0x5f8);
static_assert(offsetof(CMFCPropertyGridCtrl, m_bControlBarColors) == 0x5fc);
static_assert(offsetof(CMFCPropertyGridCtrl, m_bGroupNameFullWidth) == 0x600);
static_assert(offsetof(CMFCPropertyGridCtrl, m_bShowDragContext) == 0x604);
static_assert(offsetof(CMFCPropertyGridCtrl, m_lstProps) == 0x608);
static_assert(offsetof(CMFCPropertyGridCtrl, m_lstTerminalProps) == 0x640);
static_assert(offsetof(CMFCPropertyGridCtrl, m_pSel) == 0x678);
static_assert(offsetof(CMFCPropertyGridCtrl, m_clrGray) == 0x680);
static_assert(offsetof(CMFCPropertyGridCtrl, m_clrBackground) == 0x684);
static_assert(offsetof(CMFCPropertyGridCtrl, m_clrText) == 0x688);
static_assert(offsetof(CMFCPropertyGridCtrl, m_clrGroupBackground) == 0x68c);
static_assert(offsetof(CMFCPropertyGridCtrl, m_clrGroupText) == 0x690);
static_assert(offsetof(CMFCPropertyGridCtrl, m_clrDescriptionBackground) == 0x694);
static_assert(offsetof(CMFCPropertyGridCtrl, m_clrDescriptionText) == 0x698);
static_assert(offsetof(CMFCPropertyGridCtrl, m_clrLine) == 0x69c);
static_assert(offsetof(CMFCPropertyGridCtrl, m_brBackground) == 0x6a0);
static_assert(offsetof(CMFCPropertyGridCtrl, m_pAccProp) == 0x6b0);


//=============================================================================
// CMFCTasksPaneTask - Tasks pane task item
//=============================================================================
class CMFCTasksPanePropertyPage : public CObject {
public:
    CMFCTasksPanePropertyPage(const wchar_t* name, CMFCTasksPane* pane);
    ~CMFCTasksPanePropertyPage() override;
    virtual BOOL SetACCData(CWnd* parent, CAccessibilityData& data);
    CString m_strName;
    CMFCTasksPane* m_pTaskPane;
};
static_assert(sizeof(CMFCTasksPanePropertyPage) == 0x18);
static_assert(offsetof(CMFCTasksPanePropertyPage, m_strName) == 8);
static_assert(offsetof(CMFCTasksPanePropertyPage, m_pTaskPane) == 0x10);

class CMFCTasksPaneTask : public CObject {
    DECLARE_DYNAMIC(CMFCTasksPaneTask)
public:
    CMFCTasksPaneTask(UINT nID, const wchar_t* lpszLabel, int nIcon = -1, BOOL bIsSeparator = FALSE);
    virtual ~CMFCTasksPaneTask();
public: // Retail data layout (layout.py, MSVC x64).
    CMFCTasksPaneTaskGroup * m_pGroup; // 0x8
    CString m_strName; // 0x10
    CRect m_rect; // 0x18
    int m_nIcon; // 0x28
    int m_nWindowHeight; // 0x2c
    UINT m_uiCommandID; // 0x30
    DWORD_PTR m_dwUserData; // 0x38
    HWND m_hwndTask; // 0x40
    BOOL m_bAutoDestroyWindow; // 0x48
    BOOL m_bVisible; // 0x4c
    BOOL m_bEnabled; // 0x50
    BOOL m_bIsSeparator; // 0x54
    BOOL m_bIsBold; // 0x58
    COLORREF m_clrText; // 0x5c
    COLORREF m_clrTextHot; // 0x60
};
static_assert(sizeof(CMFCTasksPaneTask) == 0x68);
static_assert(offsetof(CMFCTasksPaneTask, m_pGroup) == 0x8);
static_assert(offsetof(CMFCTasksPaneTask, m_strName) == 0x10);
static_assert(offsetof(CMFCTasksPaneTask, m_rect) == 0x18);
static_assert(offsetof(CMFCTasksPaneTask, m_nIcon) == 0x28);
static_assert(offsetof(CMFCTasksPaneTask, m_nWindowHeight) == 0x2c);
static_assert(offsetof(CMFCTasksPaneTask, m_uiCommandID) == 0x30);
static_assert(offsetof(CMFCTasksPaneTask, m_dwUserData) == 0x38);
static_assert(offsetof(CMFCTasksPaneTask, m_hwndTask) == 0x40);
static_assert(offsetof(CMFCTasksPaneTask, m_bAutoDestroyWindow) == 0x48);
static_assert(offsetof(CMFCTasksPaneTask, m_bVisible) == 0x4c);
static_assert(offsetof(CMFCTasksPaneTask, m_bEnabled) == 0x50);
static_assert(offsetof(CMFCTasksPaneTask, m_bIsSeparator) == 0x54);
static_assert(offsetof(CMFCTasksPaneTask, m_bIsBold) == 0x58);
static_assert(offsetof(CMFCTasksPaneTask, m_clrText) == 0x5c);
static_assert(offsetof(CMFCTasksPaneTask, m_clrTextHot) == 0x60);


//=============================================================================
// CMFCTasksPane - Tasks pane control
//=============================================================================
class CMFCTasksPaneToolBar : public CMFCToolBar {
public:
    CMFCTasksPaneToolBar();
    ~CMFCTasksPaneToolBar() override;
    CMFCToolBarMenuButton * m_pBtnBack; // 0x1350
    CMFCToolBarMenuButton * m_pBtnForward; // 0x1358
};
static_assert(sizeof(CMFCTasksPaneToolBar) == 0x1360);
static_assert(offsetof(CMFCTasksPaneToolBar, m_pBtnBack) == 0x1350);
static_assert(offsetof(CMFCTasksPaneToolBar, m_pBtnForward) == 0x1358);

class CMFCTasksPane : public CDockablePane {
    DECLARE_DYNAMIC(CMFCTasksPane)
public:
    CMFCTasksPane();
    virtual ~CMFCTasksPane();

    virtual BOOL Create(DWORD dwStyle, const RECT& rect, CWnd* pParentWnd, UINT nID);
    int AddTask(int nGroup, const wchar_t* lpszName, int nIcon = -1, unsigned int uiCmdID = 0, unsigned __int64 dwUserData = 0);
    void AddTask(int nGroup, CMFCTasksPaneTask* pTask);
    void RemoveAllTasks();
    void RemoveAllTasks(int nGroup);
    void SetCaption(int nGroup, const wchar_t* lpszCaption);
    void SetCaption(const wchar_t* lpszCaption);
    BOOL SetGroupName(int nGroup, const wchar_t* lpszName);
    int AddGroup(const wchar_t* lpszName, BOOL bBottomHasGripper = FALSE, BOOL bSpecial = FALSE, int nIcon = -1);
    int AddGroup(int nGroup, const wchar_t* lpszName, BOOL bBottomHasGripper = FALSE, BOOL bSpecial = FALSE, HICON hIcon = nullptr);

    // Command UI update handlers
    void OnUpdateBack(CCmdUI* pCmdUI);
    void OnUpdateClose(CCmdUI* pCmdUI);
    void OnUpdateForward(CCmdUI* pCmdUI);
public: // Retail data layout (layout.py, MSVC x64).
    BOOL m_bCanCollapse; // 0x4e0
    BOOL m_bUseNavigationToolbar; // 0x4e4
    BOOL m_bHistoryMenuButtons; // 0x4e8
    BOOL m_bUseScrollButtons; // 0x4ec
    BOOL m_bAnimationEnabled; // 0x4f0
    BOOL m_bOffsetCustomControls; // 0x4f4
    BOOL m_bMenuBtnPressed; // 0x4f8
    BOOL m_bWrapTasks; // 0x4fc
    BOOL m_bWrapLabels; // 0x500
    int m_iActivePage; // 0x504
    int m_iScrollMode; // 0x508
    int m_iScrollBtnHeight; // 0x50c
    int m_nVertScrollOffset; // 0x510
    int m_nVertScrollTotal; // 0x514
    int m_nVertScrollPage; // 0x518
    int m_nRowHeight; // 0x51c
    int m_nAnimGroupExtraHeight; // 0x520
    int m_nVertMargin; // 0x524
    int m_nHorzMargin; // 0x528
    int m_nGroupVertOffset; // 0x52c
    int m_nGroupCaptionHeight; // 0x530
    int m_nGroupCaptionHorzOffset; // 0x534
    int m_nGroupCaptionVertOffset; // 0x538
    int m_nTasksHorzOffset; // 0x53c
    int m_nTasksIconHorzOffset; // 0x540
    int m_nTasksIconVertOffset; // 0x544
    int m_nMaxHistory; // 0x548
    UINT m_uiToolbarBmpRes; // 0x54c
    HFONT m_hFont; // 0x550
    CFont m_fontBold; // 0x558
    CFont m_fontBoldUnderline; // 0x568
    CFont m_fontUnderline; // 0x578
    CSize m_sizeIcon; // 0x588
    CSize m_sizeToolbarImage; // 0x590
    CSize m_sizeToolbarButton; // 0x598
    CSize m_sizeAnim; // 0x5a0
    CRect m_rectToolbar; // 0x5a8
    CRect m_rectScrollUp; // 0x5b8
    CRect m_rectScrollDn; // 0x5c8
    CRect m_rectTasks; // 0x5d8
    CMenu m_menuOther; // 0x5e8
    CMFCTasksPaneTask * m_pHotTask; // 0x5f8
    CMFCTasksPaneTask * m_pClickedTask; // 0x600
    CObList m_lstTasksPanes; // 0x608
    CObList m_lstTaskGroups; // 0x640
    CString m_strCaption; // 0x678
    CScrollBar m_wndScrollVert; // 0x680
    CImageList m_lstIcons; // 0x768
    CArray<int, int> m_arrHistoryStack; // 0x778
    CMFCTasksPaneTaskGroup * m_pHotGroupCaption; // 0x7a0
    CMFCTasksPaneTaskGroup * m_pClickedGroupCaption; // 0x7a8
    CMFCTasksPaneTaskGroup * m_pAnimatedGroup; // 0x7b0
    CMFCTasksPaneToolBar m_wndToolBar; // 0x7b8
};
static_assert(sizeof(CMFCTasksPane) == 0x1b18);
static_assert(offsetof(CMFCTasksPane, m_bCanCollapse) == 0x4e0);
static_assert(offsetof(CMFCTasksPane, m_bUseNavigationToolbar) == 0x4e4);
static_assert(offsetof(CMFCTasksPane, m_bHistoryMenuButtons) == 0x4e8);
static_assert(offsetof(CMFCTasksPane, m_bUseScrollButtons) == 0x4ec);
static_assert(offsetof(CMFCTasksPane, m_bAnimationEnabled) == 0x4f0);
static_assert(offsetof(CMFCTasksPane, m_bOffsetCustomControls) == 0x4f4);
static_assert(offsetof(CMFCTasksPane, m_bMenuBtnPressed) == 0x4f8);
static_assert(offsetof(CMFCTasksPane, m_bWrapTasks) == 0x4fc);
static_assert(offsetof(CMFCTasksPane, m_bWrapLabels) == 0x500);
static_assert(offsetof(CMFCTasksPane, m_iActivePage) == 0x504);
static_assert(offsetof(CMFCTasksPane, m_iScrollMode) == 0x508);
static_assert(offsetof(CMFCTasksPane, m_iScrollBtnHeight) == 0x50c);
static_assert(offsetof(CMFCTasksPane, m_nVertScrollOffset) == 0x510);
static_assert(offsetof(CMFCTasksPane, m_nVertScrollTotal) == 0x514);
static_assert(offsetof(CMFCTasksPane, m_nVertScrollPage) == 0x518);
static_assert(offsetof(CMFCTasksPane, m_nRowHeight) == 0x51c);
static_assert(offsetof(CMFCTasksPane, m_nAnimGroupExtraHeight) == 0x520);
static_assert(offsetof(CMFCTasksPane, m_nVertMargin) == 0x524);
static_assert(offsetof(CMFCTasksPane, m_nHorzMargin) == 0x528);
static_assert(offsetof(CMFCTasksPane, m_nGroupVertOffset) == 0x52c);
static_assert(offsetof(CMFCTasksPane, m_nGroupCaptionHeight) == 0x530);
static_assert(offsetof(CMFCTasksPane, m_nGroupCaptionHorzOffset) == 0x534);
static_assert(offsetof(CMFCTasksPane, m_nGroupCaptionVertOffset) == 0x538);
static_assert(offsetof(CMFCTasksPane, m_nTasksHorzOffset) == 0x53c);
static_assert(offsetof(CMFCTasksPane, m_nTasksIconHorzOffset) == 0x540);
static_assert(offsetof(CMFCTasksPane, m_nTasksIconVertOffset) == 0x544);
static_assert(offsetof(CMFCTasksPane, m_nMaxHistory) == 0x548);
static_assert(offsetof(CMFCTasksPane, m_uiToolbarBmpRes) == 0x54c);
static_assert(offsetof(CMFCTasksPane, m_hFont) == 0x550);
static_assert(offsetof(CMFCTasksPane, m_fontBold) == 0x558);
static_assert(offsetof(CMFCTasksPane, m_fontBoldUnderline) == 0x568);
static_assert(offsetof(CMFCTasksPane, m_fontUnderline) == 0x578);
static_assert(offsetof(CMFCTasksPane, m_sizeIcon) == 0x588);
static_assert(offsetof(CMFCTasksPane, m_sizeToolbarImage) == 0x590);
static_assert(offsetof(CMFCTasksPane, m_sizeToolbarButton) == 0x598);
static_assert(offsetof(CMFCTasksPane, m_sizeAnim) == 0x5a0);
static_assert(offsetof(CMFCTasksPane, m_rectToolbar) == 0x5a8);
static_assert(offsetof(CMFCTasksPane, m_rectScrollUp) == 0x5b8);
static_assert(offsetof(CMFCTasksPane, m_rectScrollDn) == 0x5c8);
static_assert(offsetof(CMFCTasksPane, m_rectTasks) == 0x5d8);
static_assert(offsetof(CMFCTasksPane, m_menuOther) == 0x5e8);
static_assert(offsetof(CMFCTasksPane, m_pHotTask) == 0x5f8);
static_assert(offsetof(CMFCTasksPane, m_pClickedTask) == 0x600);
static_assert(offsetof(CMFCTasksPane, m_lstTasksPanes) == 0x608);
static_assert(offsetof(CMFCTasksPane, m_lstTaskGroups) == 0x640);
static_assert(offsetof(CMFCTasksPane, m_strCaption) == 0x678);
static_assert(offsetof(CMFCTasksPane, m_wndScrollVert) == 0x680);
static_assert(offsetof(CMFCTasksPane, m_lstIcons) == 0x768);
static_assert(offsetof(CMFCTasksPane, m_arrHistoryStack) == 0x778);
static_assert(offsetof(CMFCTasksPane, m_pHotGroupCaption) == 0x7a0);
static_assert(offsetof(CMFCTasksPane, m_pClickedGroupCaption) == 0x7a8);
static_assert(offsetof(CMFCTasksPane, m_pAnimatedGroup) == 0x7b0);
static_assert(offsetof(CMFCTasksPane, m_wndToolBar) == 0x7b8);


//=============================================================================
// CPaneFrameWnd - Floating pane frame window
//=============================================================================
class CPaneFrameWnd : public CWnd {
    OPENMFC_DECLARE_MFC_SERIAL(CPaneFrameWnd)
public:
    CPaneFrameWnd();
    virtual ~CPaneFrameWnd();
    void Serialize(CArchive& archive) override;

    virtual BOOL Create(const wchar_t* lpszClassName, DWORD dwStyle, const RECT& rect, CWnd* pParentWnd, CCreateContext* pContext = nullptr);
    virtual BOOL Create(CWnd* pParentWnd, DWORD dwStyle, UINT nID);
    virtual void AddPane(CBasePane* pBar);
    virtual void RemovePane(CBasePane* pBar, BOOL bDestroy = FALSE);
    virtual void AdjustLayout();
    virtual void CalcBorderSize(CRect& rect) const;
    virtual void CalcMinSize(CSize& size, MINMAXINFO* pMMI);
    virtual void GetCaptionRect(CRect& rect) const;
    virtual CString GetCaptionText();
    virtual CWnd* GetFirstVisiblePane() const;
    virtual CWnd* GetPane() const;
    virtual BOOL IsRollDown() const;
    virtual BOOL IsRollUp() const;
    virtual int GetCaptionHeight() const { return m_nCaptionHeight; }
    virtual void RecalcCaptionHeight();
    virtual void SizeToContent();
    void UpdateToolbarOptionsButton();
    virtual void OnPressButtons(UINT hit);
    BOOL PreTranslateMessage(MSG* message) override;

    BOOL CreatePopup(DWORD extendedStyle, const wchar_t* title, DWORD style, const RECT& rect,
                     CWnd* owner, CCreateContext* context);
    void SetDockingManager(CDockingManager* manager);
    void AutoDestroyWithWindow();
    void BeginPaneDrag();
    void OnMouseMove(UINT flags, CPoint point);
    void OnLButtonUp(UINT flags, CPoint point);
    void OnMoving(UINT side, RECT* proposed);
    LRESULT OnEnterSizeMove(WPARAM, LPARAM);
    LRESULT OnExitSizeMove(WPARAM, LPARAM);
    LRESULT OnCaptionButtonDown(WPARAM hit, LPARAM);
    LRESULT OnCaptionHitTest(WPARAM, LPARAM position);
    LRESULT OnCaptionMouseMove(WPARAM hit, LPARAM position);
    LRESULT OnCaptionMouseLeave(WPARAM, LPARAM);
    LRESULT OnCaptionPaint(WPARAM, LPARAM);
    LRESULT OnPaneDragKey(WPARAM key, LPARAM);
    LRESULT OnCaptureChanged(WPARAM, LPARAM);
    LRESULT OnCancelPaneDrag(WPARAM, LPARAM);
    void OnClose();
    int OnCreate(CREATESTRUCTW* create);
    void OnDestroy();
    LRESULT OnCaptionNcCalcSize(WPARAM calcValidRects, LPARAM params);
    void OnGetMinMaxInfo(MINMAXINFO* limits);
    void OnSettingChange(UINT flags, const wchar_t* section);
    void OnSize(UINT type, int width, int height);
    void OnTimer(UINT_PTR timer);
    LRESULT OnCheckEmptyState(WPARAM, LPARAM);
    LRESULT OnUpdateToolTips(WPARAM types, LPARAM);
    LRESULT OnCaptionDoubleClick(WPARAM hit, LPARAM);

protected:
    char _paneFrameBeforeCaptionHeight[0x2c]{};
    UINT m_nCaptionHeight = 0;               // 0x114
    char _paneFrameBeforeMinSize[0x48]{};
    CSize m_sizeMinSize;                     // 0x160
    char _paneFrameAfterMinSize[0xf0]{};

    void DestroyPaneFrameWindow();
    BOOL OnNotify(WPARAM id, LPARAM notification, LRESULT* result) override;
    void PostNcDestroy() override;
    DECLARE_MESSAGE_MAP()

};

//=============================================================================
// CDockingManager - Docking layout manager
//=============================================================================
class CFrameImpl {
public:
    explicit CFrameImpl(CFrameWnd* frame = nullptr);
    ~CFrameImpl();
    // Retail x64 member order and offsets (layout.py, MSVC 14.51 headers).
    void** m_vftable; // +0x000
    UINT m_uiUserToolbarFirst; // +0x008
    UINT m_uiUserToolbarLast; // +0x00c
    UINT m_nIDDefaultResource; // +0x010
    UINT m_nHotSysButton; // +0x014
    UINT m_nHitSysButton; // +0x018
    UINT m_uiControlbarsMenuEntryID; // +0x01c
    BOOL m_bCaptured; // +0x020
    BOOL m_bIsWindowRgn; // +0x024
    BOOL m_bHasBorder; // +0x028
    BOOL m_bIsMDIChildFrame; // +0x02c
    BOOL m_bIsOleInPlaceActive; // +0x030
    BOOL m_bHadCaption; // +0x034
    BOOL m_bLoadDockState; // +0x038
    BOOL m_bViewMenuShowsToolbarsOnly; // +0x03c
    BOOL m_bWindowPosChanging; // +0x040
    HMENU m_hDefaultMenu; // +0x048
    CRect m_rectRedraw; // +0x050
    CObList m_listUserDefinedToolbars; // +0x060
    CObList m_listTearOffToolbars; // +0x098
    CObList m_lstCaptionSysButtons; // +0x0d0
    CString m_strControlBarRegEntry; // +0x108
    CMFCMenuBar * m_pMenuBar; // +0x110
    CFrameWnd * m_pFrame; // +0x118
    CDockingManager * m_pDockManager; // +0x120
    alignas(8) unsigned char m_FullScreenMgr[0x50]; // +0x128: class CFullScreenImpl
    CRuntimeClass * m_pCustomUserToolBarRTC; // +0x178
    CMFCRibbonBar * m_pRibbonBar; // +0x180
    CMFCRibbonStatusBar * m_pRibbonStatusBar; // +0x188
};

class CDockingManager : public CObject {
    DECLARE_DYNAMIC(CDockingManager)
public:
    CDockingManager();
    CDockingManager(CFrameWnd* pParentFrameWnd);
    virtual ~CDockingManager();
    void Serialize(CArchive& archive) override;

    void DockPane(CBasePane* pBar, UINT nDockBarID = 0, LPCRECT lpRect = nullptr);
    BOOL DockPaneLeftOf(CBasePane* pBarToDock, CBasePane* pBar);
    BOOL EnableDocking(DWORD dwDockStyle);
    void FloatPane(CBasePane* pBar, CPoint ptOffset, DWORD dwAlignment);
    void HidePane(CBasePane* pBar);
    void ShowPane(CBasePane* pBar, BOOL bDelay = FALSE);
    void RecalcLayout();
    void SetDockState();

public:
    // Retail x64 member order and offsets (layout.py, MSVC 14.51 headers).
    BOOL m_bEnableAdjustLayout; // +0x008
    BOOL m_bLockUpdate; // +0x00c
    BOOL m_bSizeFrame; // +0x010
    CRect m_rectInPlace; // +0x014
    CObList m_lstControlBars; // +0x028
    CObList m_lstAutoHideBars; // +0x060
    CObList m_lstLoadedBars; // +0x098
    CObList m_lstNonFloatingBars; // +0x0d0
    CObList m_lstLoadedMiniFrames; // +0x108
    alignas(8) unsigned char m_lstLoadedAutoHideBarIDs[0x38]; // +0x140: class CList<struct AFX_AUTOHIDE_DOCKSITE_SAVE_INFO, struct AFX_AUTOHIDE_DOCKSITE_SAVE_INFO &>
    CObList m_lstMiniFrames; // +0x178
    CFrameWnd * m_pParentWnd; // +0x1b0
    CRect m_rectDockBarBounds; // +0x1b8
    CRect m_rectClientAreaBounds; // +0x1c8
    CRect m_rectOuterEdgeBounds; // +0x1d8
    DWORD m_dwEnabledDockBars; // +0x1e8
    DWORD m_dwEnabledSlideBars; // +0x1ec
    CBasePane * m_pLastTargetBar; // +0x1f0
    CMultiPaneFrameWnd * m_pLastMultiMiniFrame; // +0x1f8
    int m_clkLastTime; // +0x200
    int m_statusLast; // +0x204
    BOOL m_bIsPrintPreviewMode; // +0x208
    CObList m_lstBarsHiddenInPreview; // +0x210
    CPaneFrameWnd * m_pActiveSlidingWnd; // +0x248
    BOOL m_bAdjustingBarLayout; // +0x250
    BOOL m_bRecalcLayout; // +0x254
    BOOL m_bDisableSetDockState; // +0x258
    BOOL m_bDisableRestoreDockState; // +0x25c
    CList<HWND, HWND&> m_lstBarsHiddenOnDeactivate; // +0x260: class CList<struct HWND__ *, struct HWND__ *&>
    CList<HWND, HWND&> m_lstBarsHiddenForOLE; // +0x298: class CList<struct HWND__ *, struct HWND__ *&>
    CList<HWND, HWND&> m_lstHiddenMDITabbedBars; // +0x2d0: class CList<struct HWND__ *, struct HWND__ *&>
    CSmartDockingManager * m_pSDManager; // +0x308
    alignas(8) unsigned char m_mapControlBarsInMenu[0x38]; // +0x310: class CMap<unsigned int, unsigned int, class CPane *, class CPane *>
    BOOL m_bControlBarsMenuIsShown; // +0x348
    BOOL m_bControlBarsContextMenu; // +0x34c
    BOOL m_bControlBarsContextMenuToolbarsOnly; // +0x350
    BOOL m_bHiddenForOLE; // +0x354
    UINT m_uiCustomizeCmd; // +0x358
    CString m_strCustomizeText; // +0x360
};

//=============================================================================
// Frame Window Extensions
//=============================================================================
class CFrameWndEx : public CFrameWnd {
    DECLARE_DYNAMIC(CFrameWndEx)
public:
    CFrameWndEx();
    virtual ~CFrameWndEx();

    virtual BOOL Create(const wchar_t* lpszClassName, const wchar_t* lpszWindowName, DWORD dwStyle,
                        const RECT& rect, CWnd* pParentWnd, const wchar_t* lpszMenuName,
                        DWORD dwExStyle, CCreateContext* pContext) override;
    BOOL LoadFrame(UINT nIDResource, DWORD dwDefaultStyle, CWnd* pParentWnd, CCreateContext* pContext) override;
    void OnSetPreviewMode(BOOL bPreview, CPrintPreviewState* pState) override;

    CMFCVisualManager* GetVisualManager() const;
    CDockingManager* GetDockingManager();
    BOOL EnableDocking(DWORD dwDockStyle);

    // Command UI update handlers
    void OnUpdatePaneMenu(CCmdUI* pCmdUI);

public:
    // Retail x64 member order and offsets (layout.py, MSVC 14.51 headers).
    BOOL m_bIsTlbCustMode; // +0x1d8
    BOOL m_bContextHelp; // +0x1dc
    BOOL m_bWasMaximized; // +0x1e0
    BOOL m_bIsMinimized; // +0x1e4
    HMENU m_hmenuWindow; // +0x1e8
    CFrameImpl m_Impl; // +0x1f0
    CDockingManager m_dockManager; // +0x380
    CFrameWnd * m_pPrintPreviewFrame; // +0x6e8
};

class CMDITabInfo {
public:
    void Serialize(CArchive& archive);

    CMFCBaseTabCtrl::Location m_tabLocation = CMFCBaseTabCtrl::LOCATION_TOP;
    CMFCTabCtrl::Style m_style = CMFCTabCtrl::STYLE_3D_SCROLLED;
    BOOL m_bTabIcons = FALSE;
    BOOL m_bTabCloseButton = TRUE;
    BOOL m_bTabCustomTooltips = FALSE;
    BOOL m_bAutoColor = FALSE;
    BOOL m_bDocumentMenu = FALSE;
    BOOL m_bEnableTabSwap = TRUE;
    BOOL m_bFlatFrame = TRUE;
    BOOL m_bActiveTabCloseButton = FALSE;
    int m_nTabBorderSize = -1;
    BOOL m_bReuseRemovedTabGroups = FALSE;
};

class CMDIFrameWndEx : public CMDIFrameWnd {
    DECLARE_DYNAMIC(CMDIFrameWndEx)
public:
    CMDIFrameWndEx();
    virtual ~CMDIFrameWndEx();
    void OnSetPreviewMode(BOOL bPreview, CPrintPreviewState* pState) override;

    CMFCVisualManager* GetVisualManager() const;
    int CreateClient(void* create, CMenu* windowMenu) override;
    BOOL OnCreateClient(CREATESTRUCTW* create, CCreateContext* context) override;
    void EnableMDITabs(BOOL enable = TRUE, BOOL icons = TRUE,
        CMFCBaseTabCtrl::Location location = CMFCBaseTabCtrl::LOCATION_BOTTOM, BOOL closeButton = FALSE,
        CMFCTabCtrl::Style style = CMFCTabCtrl::STYLE_3D_SCROLLED, BOOL customTooltips = FALSE,
        BOOL activeCloseButton = FALSE);
    void EnableMDITabbedGroups(BOOL enable, const CMDITabInfo& params);
    void MDITabNewGroup(BOOL vertical = TRUE);
    void MDITabMoveToNextGroup(BOOL next = TRUE);
    BOOL IsMDITabbedGroup() const;
    const CObList& GetMDITabGroups() const;
    BOOL AreMDITabs(int* type = nullptr) const;
    CMFCTabCtrl& GetMDITabs();
    virtual CMDIChildWndEx* ControlBarToTabbedDocument(CDockablePane* pane);
    virtual BOOL TabbedDocumentToControlBar(CMDIChildWndEx* document);
    virtual BOOL LoadMDIState(const wchar_t* profile);
    virtual BOOL SaveMDIState(const wchar_t* profile);
    virtual CMDIChildWndEx* CreateDocumentWindow(const wchar_t* name, CObject* state);
    virtual CMDIChildWndEx* CreateNewWindow(const wchar_t* name, CObject* state);

    // Command UI update handlers
    void OnUpdatePaneMenu(CCmdUI* pCmdUI);

public:
    // Retail x64 member order and offsets (layout.py, MSVC 14.51 headers).
    CString m_strWindowsDlgMenuText; // +0x1e0
    HMENU m_hmenuWindow; // +0x1e8
    UINT m_uiWindowsDlgMenuId; // +0x1f0
    BOOL m_bIsTlbCustMode; // +0x1f4
    BOOL m_bContextHelp; // +0x1f8
    BOOL m_bDoSubclass; // +0x1fc
    BOOL m_bShowWindowsDlgAlways; // +0x200
    BOOL m_bShowWindowsDlgHelpButton; // +0x204
    BOOL m_bCanConvertControlBarToMDIChild; // +0x208
    BOOL m_bWasMaximized; // +0x20c
    BOOL m_bIsMinimized; // +0x210
    BOOL m_bClosing; // +0x214
    int m_nFrameID; // +0x218
    CFrameWnd * m_pPrintPreviewFrame; // +0x220
    CDockingManager m_dockManager; // +0x228
    CFrameImpl m_Impl; // +0x590
    alignas(8) unsigned char m_wndClientArea[0x3ff0]; // +0x720: class CMDIClientAreaWnd
};

class CMDIChildWndEx : public CMDIChildWnd {
    DECLARE_DYNAMIC(CMDIChildWndEx)
public:
    CMDIChildWndEx();
    virtual ~CMDIChildWndEx();
    void OnSetPreviewMode(BOOL bPreview, CPrintPreviewState* pState) override;

    void AddTabbedPane(CDockablePane* pane);
    CDockablePane* GetTabbedPane() const;
    virtual const wchar_t* GetDocumentName(CObject** state);
    BOOL AttachTabbedPane(CDockablePane& pane);
    BOOL RestoreTabbedPane(BOOL restoreDocking);
    void AutoDestroyWithWindow();
    int OnCreate(CREATESTRUCTW* create);
    void OnDestroy();
    void OnSize(UINT type, int width, int height);

protected:
    void PostNcDestroy() override;
    DECLARE_MESSAGE_MAP()

public:
    // Retail x64 member order and offsets (layout.py, MSVC 14.51 headers).
    CMFCTabCtrl * m_pRelatedTabGroup; // +0x1e8
    BOOL m_bToBeDestroyed; // +0x1f0
    BOOL m_bWasMaximized; // +0x1f4
    BOOL m_bIsMinimized; // +0x1f8
    CRect m_rectOriginal; // +0x1fc
    BOOL m_bActivating; // +0x20c
    BOOL m_bInOnCreate; // +0x210
    CFrameImpl m_Impl; // +0x218
    CDockingManager m_dockManager; // +0x3a8
    CDockablePane * m_pTabbedControlBar; // +0x710
    CMDIFrameWndEx * m_pMDIFrame; // +0x718
    alignas(8) unsigned char m_tabProxyWnd[0xf0]; // +0x720: class CMDITabProxyWnd
    BOOL m_bTabRegistered; // +0x810
    BOOL m_bEnableTaskbarThumbnailClip; // +0x814
};

//=============================================================================
// Forward type stubs — classes referenced by CMFCVisualManager methods
//=============================================================================
class CMFCCaptionButton : public CObject {
public:
    CMFCCaptionButton() = default;
    CMFCCaptionButton(UINT hit, BOOL leftAlign = FALSE) : m_bLeftAlign(leftAlign), m_nHit(hit) {}

    void Move(const CPoint& origin, BOOL hidden = FALSE) { m_ptOrg = origin; m_bHidden = hidden; }
    virtual CRect GetRect() const;
    static CSize GetSize();
    virtual void OnDraw(CDC* dc, BOOL active, BOOL horizontal, BOOL maximized, BOOL disabled);
    virtual CMenuImages::IMAGES_IDS GetIconID(BOOL horizontal, BOOL maximized) const;
    void SetMiniFrameButton(BOOL miniFrame = TRUE) { m_bIsMiniFrameButton = miniFrame; }

    BOOL m_bPushed = FALSE;
    BOOL m_bFocused = FALSE;
    BOOL m_bHidden = FALSE;
    BOOL m_bEnabled = TRUE;
    BOOL m_bDroppedDown = FALSE;
    BOOL m_bLeftAlign = FALSE;
    UINT m_nHit = 0;
    COLORREF m_clrForeground = CLR_INVALID;

protected:
    CPoint m_ptOrg{0, 0};
    BOOL m_bIsMiniFrameButton = FALSE;
};
static_assert(sizeof(CMFCCaptionButton) == 0x38);
static_assert(offsetof(CMFCCaptionButton, m_nHit) == 0x20);


class CMFCToolBarComboBoxButton : public CMFCToolBarButton {
    DECLARE_SERIAL(CMFCToolBarComboBoxButton)
public:
    CMFCToolBarComboBoxButton();
    CMFCToolBarComboBoxButton(UINT uiID, int iImage, ULONG dwStyle = CBS_DROPDOWNLIST, int iWidth = 0);
    virtual ~CMFCToolBarComboBoxButton();
    void Serialize(CArchive& archive) override;
    void OnMove() override;
    void OnSize(int width) override;
    HWND GetHwnd() override;
    BOOL CanBeStretched() const override { return TRUE; }

    virtual INT_PTR AddItem(const wchar_t* lpszItem, DWORD_PTR dwData = 0);
    virtual INT_PTR AddSortedItem(const wchar_t* lpszItem, DWORD_PTR dwData = 0);
    virtual int Compare(const wchar_t* lpszItem1, const wchar_t* lpszItem2);
    BOOL DeleteItem(int nIndex);
    BOOL DeleteItem(DWORD_PTR dwData);
    BOOL DeleteItem(const wchar_t* lpszText);
    int FindItem(const wchar_t* lpszText) const;
    const wchar_t* GetItem(int nIndex = -1) const;
    INT_PTR GetCount() const;
    DWORD_PTR GetItemData(int nIndex = -1) const;
    BOOL SelectItem(const wchar_t* lpszItem);
    BOOL SelectItem(int nIndex, BOOL bNotify = TRUE);
    BOOL SelectItem(DWORD_PTR dwData);
    void SetText(const wchar_t* lpszText);

    static CMFCToolBarComboBoxButton* GetByCmd(UINT uiCmd, BOOL bIsFocus = FALSE);
    static int GetCountAll(UINT uiCmd);
    static int GetCurSelAll(UINT uiCmd);
    static const wchar_t* GetItemAll(UINT uiCmd, int iIndex);
    static DWORD_PTR GetItemDataAll(UINT uiCmd, int iIndex);
    static const wchar_t* GetTextAll(UINT uiCmd);
    static BOOL SelectItemAll(UINT uiCmd, const wchar_t* lpszText);
    static BOOL SelectItemAll(UINT uiCmd, int nIndex);
    static BOOL SelectItemAll(UINT uiCmd, DWORD_PTR dwData);

    BOOL m_bFlat;
    BOOL m_bCenterVert;

    char _pad[192];  // CMFCToolBarComboBoxButton real sizeof 336 (base 136 + 8 + 192)
};

class CMFCFontInfo;

class CMFCToolBarFontComboBox : public CMFCToolBarComboBoxButton {
    DECLARE_SERIAL(CMFCToolBarFontComboBox)
public:
    CMFCToolBarFontComboBox();
    CMFCToolBarFontComboBox(CObList* fonts, int types, BYTE charSet, BYTE pitch);
    CMFCToolBarFontComboBox(UINT id, int image,
        int types = DEVICE_FONTTYPE | RASTER_FONTTYPE | TRUETYPE_FONTTYPE,
        BYTE charSet = DEFAULT_CHARSET, DWORD style = CBS_DROPDOWN, int width = 0,
        BYTE pitch = DEFAULT_PITCH);
    ~CMFCToolBarFontComboBox() override;
    void Serialize(CArchive& archive) override;
    BOOL SetFont(const wchar_t* name, BYTE charSet = DEFAULT_CHARSET, BOOL exact = FALSE);
    const CMFCFontInfo* GetFontDesc(int index = -1) const;

    struct {
        int m_nFontType;
        BYTE m_nCharSet;
        BYTE m_nPitchAndFamily;
        CObList* m_pLstFontsExternal;
    } m_fontSettings;
};

class CMFCToolBarFontSizeComboBox : public CMFCToolBarComboBoxButton {
    DECLARE_SERIAL(CMFCToolBarFontSizeComboBox)
public:
    CMFCToolBarFontSizeComboBox();
    CMFCToolBarFontSizeComboBox(UINT id, int image, DWORD style = CBS_DROPDOWN, int width = 0);
    ~CMFCToolBarFontSizeComboBox() override;
    int GetTwipSize() const;
    void SetTwipSize(int size);
    void RebuildFontSizes(const CString& face);

    int m_nLogVert = 0;
};

class CMFCToolBarEditBoxButton : public CMFCToolBarButton {
    DECLARE_SERIAL(CMFCToolBarEditBoxButton)
public:
    CMFCToolBarEditBoxButton();
    CMFCToolBarEditBoxButton(UINT uiID, int iImage, ULONG dwStyle = ES_AUTOHSCROLL, int iWidth = 0);
    virtual ~CMFCToolBarEditBoxButton();
    void Serialize(CArchive& archive) override;
    void OnMove() override;
    void OnSize(int width) override;
    HWND GetHwnd() override;
    BOOL CanBeStretched() const override { return TRUE; }

    virtual void SetContents(const CString& sContents);

    static CMFCToolBarEditBoxButton* GetByCmd(UINT uiCmd);
    static CString GetContentsAll(UINT uiCmd);
    static BOOL SetContentsAll(UINT uiCmd, const CString& sContents);

    BOOL m_bFlat;

    char _pad[36];  // CMFCToolBarEditBoxButton real sizeof 176 (base 136 + 4 + 36)
};

class CMFCToolBarDateTimeCtrl : public CMFCToolBarButton {
    DECLARE_SERIAL(CMFCToolBarDateTimeCtrl)
public:
    CMFCToolBarDateTimeCtrl();
    CMFCToolBarDateTimeCtrl(UINT id, int image, DWORD style = 0, int width = 0);
    ~CMFCToolBarDateTimeCtrl() override;
    void Serialize(CArchive& archive) override;
    void OnMove() override;
    void OnSize(int width) override;
    HWND GetHwnd() override;
    BOOL CanBeStretched() const override { return TRUE; }

    CWnd* GetDateTimeCtrl() const { return m_pWndDateTime; }
    BOOL SetTime(SYSTEMTIME* time = nullptr);
    DWORD GetTime(SYSTEMTIME* time) const;

    CWnd* m_pWndDateTime;
    DWORD m_dwStyle;
    DWORD m_dwTimeStatus;
    int m_iWidth;
    BOOL m_bHorz;
    LONGLONG m_time;
};

class CMFCToolBarMenuButton : public CMFCToolBarButton {
    DECLARE_SERIAL(CMFCToolBarMenuButton)
public:
    CMFCToolBarMenuButton();
    CMFCToolBarMenuButton(UINT uiID, HMENU hMenu, BOOL bHasDropDownArrow, const wchar_t* lpszText = nullptr, BOOL bUserButton = FALSE);
    CMFCToolBarMenuButton(const CMFCToolBarMenuButton& src);
    virtual ~CMFCToolBarMenuButton();
    void Serialize(CArchive& archive) override;

    SIZE OnCalculateSize(CDC* dc, const CSize& defaultSize, BOOL horizontal);
    void OnDraw(CDC* dc, const CRect& bounds, CMFCToolBarImages* images, BOOL horizontal,
                BOOL customize, BOOL hot, BOOL drawBorder, BOOL grayDisabled);
    void DrawMenuItem(CDC* dc, const CRect& bounds, CMFCToolBarImages* images, BOOL customize,
                      BOOL hot, BOOL grayDisabled, BOOL contentOnly);
    BOOL ClickMenu(CWnd* parent, const POINT* clientPoint);
    BOOL OpenPopupMenu(CWnd* parent);
    CMFCPopupMenu* GetOpenPopup() const;
    UINT GetTearOff() const;
    bool IsMenuPaletteMode() const;
    void SetTearOff(UINT id);
    void OnPopupClosed(const CMFCPopupMenu* popup, HWND parent);
    void Initialize(UINT uiID, HMENU hMenu, BOOL bHasDropDownArrow, const wchar_t* lpszText, BOOL bUserButton);
    virtual void CreateFromMenu(HMENU hMenu);
    virtual HMENU CreateMenu() const;
    virtual void CopyFrom(const CMFCToolBarButton& src);
    virtual int CompareWith(const CMFCToolBarButton& other) const;

    HMENU m_hMenu;
    char _pad[152];  // CMFCToolBarMenuButton real sizeof 296 (base 136 + 8 + 152)
};

class CMFCToolBarMenuButtonsButton : public CMFCToolBarButton {
    DECLARE_DYNAMIC(CMFCToolBarMenuButtonsButton)
public:
    CMFCToolBarMenuButtonsButton();
    explicit CMFCToolBarMenuButtonsButton(UINT uiSystemCommand);
    virtual ~CMFCToolBarMenuButtonsButton();
    BOOL CanBeStored() const override { return FALSE; }

public:
    // Retail x64 member order and offsets (layout.py, MSVC 14.51 headers).
    UINT m_uiSystemCommand; // +0x088
};

//=============================================================================
// Feature Pack managers and app settings helpers
//=============================================================================
class CContextMenuManager : public CObject {
    DECLARE_DYNAMIC(CContextMenuManager)
public:
    CContextMenuManager();
    virtual ~CContextMenuManager();

    BOOL AddMenu(UINT uiMenuNameResId, UINT uiMenuResId);
    BOOL AddMenu(const wchar_t* lpszName, UINT uiMenuResId);
    HMENU GetMenuById(UINT uiMenuResId) const;
    HMENU GetMenuByName(const wchar_t* lpszName, UINT* puiMenuResId = nullptr) const;
    void GetMenuNames(CStringList& listOfNames) const;
    virtual BOOL ShowPopupMenu(UINT uiMenuResId, int x, int y, CWnd* pWndOwner, BOOL bOwnMessage = FALSE, BOOL bRightAlign = FALSE);
    virtual CMFCPopupMenu* ShowPopupMenu(HMENU hmenuPopup, int x, int y, CWnd* pWndOwner, BOOL bOwnMessage = FALSE, BOOL bAutoDestroy = TRUE, BOOL bRightAlign = FALSE);
    virtual UINT TrackPopupMenu(HMENU hmenuPopup, int x, int y, CWnd* pWndOwner, BOOL bRightAlign = FALSE);
    virtual BOOL LoadState(const wchar_t* lpszProfileName = nullptr);
    virtual BOOL SaveState(const wchar_t* lpszProfileName = nullptr);
    virtual BOOL ResetState();

public:
    // Retail x64 member order and offsets (layout.py, MSVC 14.51 headers).
    alignas(8) unsigned char m_Menus[0x38]; // +0x008: class CMap<unsigned int, unsigned int, struct HMENU__ *, struct HMENU__ *>
    alignas(8) unsigned char m_MenuNames[0x38]; // +0x040: class CMap<class ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t> >, const wchar_t *, struct HMENU__ *, struct HMENU__ *>
    alignas(8) unsigned char m_MenuOriginalItems[0x38]; // +0x078: class CMap<unsigned int, unsigned int, class CObList *, class CObList *>
    UINT m_nLastCommandID; // +0x0b0
    BOOL m_bTrackMode; // +0x0b4
    BOOL m_bDontCloseActiveMenu; // +0x0b8
};

class CKeyboardManager : public CObject {
    DECLARE_DYNAMIC(CKeyboardManager)
public:
    CKeyboardManager();
    virtual ~CKeyboardManager();

    static BOOL IsKeyPrintable(UINT nChar);
    static UINT TranslateCharToUpper(UINT nChar);
    static void ShowAllAccelerators(BOOL bShowAll = TRUE);
    static void CleanUp();
    void ResetAll();
    BOOL LoadState(const wchar_t* lpszProfileName = nullptr, CFrameWnd* pDefaultFrame = nullptr);
    BOOL SaveState(const wchar_t* lpszProfileName = nullptr, CFrameWnd* pDefaultFrame = nullptr);

};

class CMFCToolTipInfo {
public:
    BOOL m_bBalloonTooltip = FALSE;
    BOOL m_bDrawIcon = TRUE;
    BOOL m_bDrawDescription = TRUE;
    BOOL m_bRoundedCorners = FALSE;
    BOOL m_bBoldLabel = TRUE;
    BOOL m_bDrawSeparator = TRUE;
    BOOL m_bVislManagerTheme = FALSE;
    int m_nMaxDescrWidth = 200;
    int m_nGradientAngle = -1;
    COLORREF m_clrFill = COLORREF(-1);
    COLORREF m_clrFillGradient = COLORREF(-1);
    COLORREF m_clrText = COLORREF(-1);
    COLORREF m_clrBorder = COLORREF(-1);
};

class CMFCToolTipCtrl : public CToolTipCtrl {
    DECLARE_DYNCREATE(CMFCToolTipCtrl)
public:
    explicit CMFCToolTipCtrl(CMFCToolTipInfo* params = nullptr);
    ~CMFCToolTipCtrl() override;
    BOOL Create(CWnd* parent, DWORD style = 0) override;
    void SetParams(CMFCToolTipInfo* params);
    const CMFCToolTipInfo& GetParams() const { return m_Params; }
    void SetLocation(CPoint location) { m_ptLocation = location; }
    void SetHotRibbonButton(CMFCRibbonButton* button) { m_pRibbonButton = button; }
    void SetFixedWidth(int regular, int largeImage) {
        m_nFixedWidthRegular = regular;
        m_nFixedWidthWithImage = largeImage;
    }

    virtual void SetDescription(const CString description);
    virtual CSize GetIconSize();
    virtual void OnFillBackground(CDC* dc, CRect rect, COLORREF& text, COLORREF& line);
    virtual void OnDrawBorder(CDC* dc, CRect rect, COLORREF line);
    virtual BOOL OnDrawIcon(CDC* dc, CRect rect);
    virtual CSize OnDrawLabel(CDC* dc, CRect rect, BOOL calculateOnly);
    virtual CSize OnDrawDescription(CDC* dc, CRect rect, BOOL calculateOnly);
    virtual void OnDrawSeparator(CDC* dc, int x1, int x2, int y);

    int OnCreate(CREATESTRUCTW* create);
    void OnPaint();
    int GetFixedWidth();
    void GetHotButton();
    BOOL OnEraseBkgnd(CDC* dc);
    void OnShow(NMHDR* notification, LRESULT* result);
    void OnPop(NMHDR* notification, LRESULT* result);

protected:
    CMFCToolBar* m_pToolBar = nullptr;
    CMFCToolBarImages* m_pToolBarImages = nullptr;
    CMFCToolBarButton* m_pHotButton = nullptr;
    CMFCRibbonButton* m_pRibbonButton = nullptr;
    CMFCToolTipInfo m_Params;
    int m_nRibbonImageType = 0;
    CString m_strDescription;
    CSize m_sizeImage{0, 0};
    CSize m_sizeCornerRadius{0, 0};
    CPoint m_ptMargin;
    CPoint m_ptLocation{-1, -1};
    int m_nFixedWidthRegular = 0;
    int m_nFixedWidthWithImage = 0;

private:
    void DrawTooltip(CDC& dc);
    void SetOwner(CWnd* owner);
    static LRESULT CALLBACK TooltipWindowSubclass(HWND, UINT, WPARAM, LPARAM, UINT_PTR, DWORD_PTR);
    static LRESULT CALLBACK TooltipOwnerSubclass(HWND, UINT, WPARAM, LPARAM, UINT_PTR, DWORD_PTR);
};

class CTagManager : public CObject {

public:
    explicit CTagManager(const wchar_t* lpszBuffer = nullptr);
    virtual ~CTagManager();

    void SetBuffer(const wchar_t* lpszBuffer);
    BOOL LoadFromFile(const wchar_t* lpszFileName);
    BOOL LoadFromResource(UINT uiResId, const wchar_t* lpszResType);
    BOOL LoadFromResource(const wchar_t* lpszResName, const wchar_t* lpszResType);
    BOOL ExcludeTag(const wchar_t* lpszTag, CString& strValue, BOOL bIsCharsList = FALSE);

    BOOL ReadBool(const CString& strTag, int& value);
    BOOL ReadColor(const CString& strTag, COLORREF& value);
    BOOL ReadFont(const CString& strTag, LOGFONTW& value);
    BOOL ReadInt(const CString& strTag, int& value);
    BOOL ReadPoint(const CString& strTag, CPoint& value);
    BOOL ReadRect(const CString& strTag, CRect& value);
    BOOL ReadSize(const CString& strTag, CSize& value);

    static BOOL ParseColor(const CString& strValue, COLORREF& value);
    static BOOL ParseColorHEX(const CString& strValue, COLORREF& value);
    static BOOL ParseFont(const CString& strValue, LOGFONTW& value);
    static BOOL ParsePoint(const CString& strValue, CPoint& value);
    static BOOL ParseRect(const CString& strValue, CRect& value);
    static BOOL ParseSize(const CString& strValue, CSize& value);
    static BOOL ParseString(const CString& strValue, const CString& strSeparators, CStringArray& values, BOOL bTrim = TRUE, BOOL bRemoveEmpty = TRUE);
public: // Retail data layout (layout.py, MSVC x64).
    CString m_strBuffer; // 0x8
};
static_assert(sizeof(CTagManager) == 0x10);
static_assert(offsetof(CTagManager, m_strBuffer) == 0x8);


class CTooltipManager : public CObject {
    DECLARE_DYNAMIC(CTooltipManager)
public:
    CTooltipManager();
    virtual ~CTooltipManager();

    static BOOL CreateToolTip(CToolTipCtrl*& pToolTip, CWnd* pWndParent, UINT nType = 0);
    static void DeleteToolTip(CToolTipCtrl*& pToolTip);
    void SetTooltipParams(UINT nTypes, CRuntimeClass* pRTC = RUNTIME_CLASS(CMFCToolTipCtrl),
                          CMFCToolTipInfo* pParams = nullptr);
    static void SetTooltipText(TOOLINFOW* info, CToolTipCtrl* tooltip, UINT type,
                               const CString& text, const wchar_t* description = nullptr);
    void UpdateTooltips();
    BOOL CreateToolTipObject(CToolTipCtrl*& tooltip, UINT index);

protected:
    CMFCToolTipInfo m_tooltipParams[11];
    CRuntimeClass* m_tooltipClasses[11]{};
    char _tooltipOwnerList[0x38]{};
};

class CMenuHash : public CObject {
    DECLARE_DYNAMIC(CMenuHash)
public:
    CMenuHash();
    virtual ~CMenuHash();

    BOOL LoadMenuBar(HMENU hMenu, CMFCToolBar* pBar);
    BOOL SaveMenuBar(HMENU hMenu, CMFCToolBar* pBar);
    BOOL RemoveMenu(HMENU hMenu);
    void CleanUp();

protected:
    char _menuhash_padding[64];
};

class CGlobalUtils {
public:
    CGlobalUtils();
    virtual ~CGlobalUtils();

    void AdjustRectToWorkArea(CRect& rect, CRect* pRectDelta = nullptr);
    void FlipRect(CRect& rect, BOOL bHorz);
    DWORD GetOppositeAlignment(DWORD dwAlign);
    CSize GetSystemBorders(DWORD dwStyle);
    CSize GetSystemBorders(CWnd* pWnd);
    HICON GetWndIcon(CWnd* pWnd);
    BOOL CanBeAttached(CWnd* pWnd) const;
    BOOL CanPaneBeInFloatingMultiPaneFrameWnd(CWnd* pWnd) const;
    CDockingManager* GetDockingManager(CWnd* pWnd);

public:
    // Retail x64 member order and offsets (layout.py, MSVC 14.51 headers).
    BOOL m_bDialogApp; // +0x008
    BOOL m_bIsDragging; // +0x00c
};

class CShellManager : public CObject {
public:
    CShellManager();
    ~CShellManager() override;

    static int CALLBACK BrowseCallbackProc(HWND hwnd, UINT uMsg, LPARAM lParam, LPARAM lpData);
    BOOL BrowseForFolder(CString& strOutFolder, CWnd* pWndParent, const wchar_t* lpszTitle,
                         const wchar_t* lpszInitialFolder, UINT ulFlags, int* piFolderImage);
    LPITEMIDLIST ConcatenateItem(LPCITEMIDLIST pidl1, LPCITEMIDLIST pidl2);
    LPITEMIDLIST CopyItem(LPCITEMIDLIST pidl);
    LPITEMIDLIST CreateItem(UINT cbSize);
    void FreeItem(LPITEMIDLIST pidl);
    UINT GetItemCount(LPCITEMIDLIST pidl);
    UINT GetItemSize(LPCITEMIDLIST pidl);
    LPITEMIDLIST GetNextItem(LPCITEMIDLIST pidl);
    BOOL GetParentItem(LPCITEMIDLIST pidl, LPITEMIDLIST& pidlParent);
    HRESULT ItemFromPath(const wchar_t* lpszPath, LPITEMIDLIST& pidl);
public: // Retail data layout (layout.py, MSVC x64).
    LPMALLOC m_pMalloc; // 0x8
    LPCTSTR m_lpszInitialPath; // 0x10
};
static_assert(sizeof(CShellManager) == 0x18);
static_assert(offsetof(CShellManager, m_pMalloc) == 0x8);
static_assert(offsetof(CShellManager, m_lpszInitialPath) == 0x10);


class CWinAppEx : public CWinApp {
    DECLARE_DYNAMIC(CWinAppEx)
public:
    explicit CWinAppEx(BOOL bResourceSmartUpdate = FALSE);
    virtual ~CWinAppEx();

    BOOL InitContextMenuManager();
    BOOL InitKeyboardManager();
    BOOL InitShellManager();
    BOOL InitTooltipManager();
    CContextMenuManager* GetContextMenuManager();
    CKeyboardManager* GetKeyboardManager();
    CShellManager* GetShellManager();
    CTooltipManager* GetTooltipManager();
    CUserToolsManager* GetUserToolsManager();
    int GetDataVersion() const;
    const wchar_t* SetRegistryBase(const wchar_t* lpszSectionName);
    CString GetRegSectionPath(const wchar_t* lpszSectionAdd = nullptr);
    int GetInt(const wchar_t* lpszEntry, int nDefault = 0);
    BOOL WriteInt(const wchar_t* lpszEntry, int nValue);
    CString GetString(const wchar_t* lpszEntry, const wchar_t* lpszDefault = nullptr);
    BOOL WriteString(const wchar_t* lpszEntry, const wchar_t* lpszValue);
    virtual BOOL LoadState(const wchar_t* lpszSectionName = nullptr, void* pFrameImpl = nullptr);
    virtual BOOL SaveState(const wchar_t* lpszSectionName = nullptr, void* pFrameImpl = nullptr);
    virtual BOOL CleanState(const wchar_t* lpszSectionName = nullptr);
    BOOL IsStateExists(const wchar_t* lpszSectionName);
    virtual int ExitInstance() override;

public:
    // Retail x64 member order and offsets (layout.py, MSVC 14.51 headers).
    BOOL m_bLoadUserToolbars; // +0x178
    BOOL m_bExitingFullScreenMode; // +0x17c
    CString m_strRegSection; // +0x180
    BOOL m_bKeyboardManagerAutocreated; // +0x188
    BOOL m_bContextMenuManagerAutocreated; // +0x18c
    BOOL m_bMouseManagerAutocreated; // +0x190
    BOOL m_bUserToolsManagerAutoCreated; // +0x194
    BOOL m_bTearOffManagerAutoCreated; // +0x198
    BOOL m_bShellManagerAutocreated; // +0x19c
    BOOL m_bTooltipManagerAutocreated; // +0x1a0
    BOOL m_bForceDockStateLoad; // +0x1a4
    BOOL m_bLoadSaveFrameBarsOnly; // +0x1a8
    BOOL m_bSaveState; // +0x1ac
    BOOL m_bForceImageReset; // +0x1b0
    BOOL m_bLoadWindowPlacement; // +0x1b4
    BOOL m_bDeferShowOnFirstWindowPlacementLoad; // +0x1b8
    const BOOL m_bResourceSmartUpdate; // +0x1bc
    int m_iSavedVersionMajor; // +0x1c0
    int m_iSavedVersionMinor; // +0x1c4
};

class CMFCDesktopAlertWndButton : public CMFCButton {
public: CMFCDesktopAlertWndButton();
    virtual ~CMFCDesktopAlertWndButton();
public: // Retail data layout (layout.py, MSVC x64).
    BOOL m_bIsCaptionButton; // 0xb20
    BOOL m_bIsCloseButton; // 0xb24
};
static_assert(sizeof(CMFCDesktopAlertWndButton) == 0xb28);
static_assert(offsetof(CMFCDesktopAlertWndButton, m_bIsCaptionButton) == 0xb20);
static_assert(offsetof(CMFCDesktopAlertWndButton, m_bIsCloseButton) == 0xb24);

class CMFCDesktopAlertWnd : public CWnd {
public: CMFCDesktopAlertWnd();
    virtual ~CMFCDesktopAlertWnd();
public: // Retail data layout (layout.py, MSVC x64).
    CWnd * m_pWndOwner; // 0xe8
    CPoint m_ptLastPos; // 0xf0
    CPoint m_ptStartMove; // 0xf8
    BOOL m_bMoving; // 0x100
    BOOL m_bIsActive; // 0x104
    BOOL m_bHasCloseButton; // 0x108
    BOOL m_bSmallCaption; // 0x10c
    UINT m_uiDlgResID; // 0x110
    int m_nAutoCloseTime; // 0x114
    int m_nBtnMarginVert; // 0x118
    int m_nBtnMarginHorz; // 0x11c
    BYTE m_nTransparency; // 0x120
    HMENU m_hMenu; // 0x128
    CMFCDesktopAlertDialog * m_pWndDlg; // 0x130
    CMFCDesktopAlertWndButton m_btnClose; // 0x138
    CMFCDesktopAlertWndButton m_btnMenu; // 0xc60
    int m_AnimationType; // 0x1788
    UINT m_AnimationSpeed; // 0x178c
    UINT m_nAnimationAlpha; // 0x1790
    BOOL m_bAnimationIsDone; // 0x1794
    BOOL m_bIsAnimRight; // 0x1798
    BOOL m_bIsAnimDown; // 0x179c
    BOOL m_bFadeOutAnimation; // 0x17a0
    int m_iFadePercent; // 0x17a4
    int m_iFadeStep; // 0x17a8
    int m_nAnimStepX; // 0x17ac
    int m_nAnimStepY; // 0x17b0
    CSize m_AnimSize; // 0x17b4
    CSize m_FinalSize; // 0x17bc
    CBitmap m_bmpScreenSrc; // 0x17c8
    CBitmap m_bmpScreenDst; // 0x17d8
    CBitmap m_bmpScreenTmp; // 0x17e8
    COLORREF * m_cFadeSrcBits; // 0x17f8
    COLORREF * m_cFadeDstBits; // 0x1800
    COLORREF * m_cFadeTmpBits; // 0x1808
};
static_assert(sizeof(CMFCDesktopAlertWnd) == 0x1810);
static_assert(offsetof(CMFCDesktopAlertWnd, m_pWndOwner) == 0xe8);
static_assert(offsetof(CMFCDesktopAlertWnd, m_ptLastPos) == 0xf0);
static_assert(offsetof(CMFCDesktopAlertWnd, m_ptStartMove) == 0xf8);
static_assert(offsetof(CMFCDesktopAlertWnd, m_bMoving) == 0x100);
static_assert(offsetof(CMFCDesktopAlertWnd, m_bIsActive) == 0x104);
static_assert(offsetof(CMFCDesktopAlertWnd, m_bHasCloseButton) == 0x108);
static_assert(offsetof(CMFCDesktopAlertWnd, m_bSmallCaption) == 0x10c);
static_assert(offsetof(CMFCDesktopAlertWnd, m_uiDlgResID) == 0x110);
static_assert(offsetof(CMFCDesktopAlertWnd, m_nAutoCloseTime) == 0x114);
static_assert(offsetof(CMFCDesktopAlertWnd, m_nBtnMarginVert) == 0x118);
static_assert(offsetof(CMFCDesktopAlertWnd, m_nBtnMarginHorz) == 0x11c);
static_assert(offsetof(CMFCDesktopAlertWnd, m_nTransparency) == 0x120);
static_assert(offsetof(CMFCDesktopAlertWnd, m_hMenu) == 0x128);
static_assert(offsetof(CMFCDesktopAlertWnd, m_pWndDlg) == 0x130);
static_assert(offsetof(CMFCDesktopAlertWnd, m_btnClose) == 0x138);
static_assert(offsetof(CMFCDesktopAlertWnd, m_btnMenu) == 0xc60);
static_assert(offsetof(CMFCDesktopAlertWnd, m_AnimationType) == 0x1788);
static_assert(offsetof(CMFCDesktopAlertWnd, m_AnimationSpeed) == 0x178c);
static_assert(offsetof(CMFCDesktopAlertWnd, m_nAnimationAlpha) == 0x1790);
static_assert(offsetof(CMFCDesktopAlertWnd, m_bAnimationIsDone) == 0x1794);
static_assert(offsetof(CMFCDesktopAlertWnd, m_bIsAnimRight) == 0x1798);
static_assert(offsetof(CMFCDesktopAlertWnd, m_bIsAnimDown) == 0x179c);
static_assert(offsetof(CMFCDesktopAlertWnd, m_bFadeOutAnimation) == 0x17a0);
static_assert(offsetof(CMFCDesktopAlertWnd, m_iFadePercent) == 0x17a4);
static_assert(offsetof(CMFCDesktopAlertWnd, m_iFadeStep) == 0x17a8);
static_assert(offsetof(CMFCDesktopAlertWnd, m_nAnimStepX) == 0x17ac);
static_assert(offsetof(CMFCDesktopAlertWnd, m_nAnimStepY) == 0x17b0);
static_assert(offsetof(CMFCDesktopAlertWnd, m_AnimSize) == 0x17b4);
static_assert(offsetof(CMFCDesktopAlertWnd, m_FinalSize) == 0x17bc);
static_assert(offsetof(CMFCDesktopAlertWnd, m_bmpScreenSrc) == 0x17c8);
static_assert(offsetof(CMFCDesktopAlertWnd, m_bmpScreenDst) == 0x17d8);
static_assert(offsetof(CMFCDesktopAlertWnd, m_bmpScreenTmp) == 0x17e8);
static_assert(offsetof(CMFCDesktopAlertWnd, m_cFadeSrcBits) == 0x17f8);
static_assert(offsetof(CMFCDesktopAlertWnd, m_cFadeDstBits) == 0x1800);
static_assert(offsetof(CMFCDesktopAlertWnd, m_cFadeTmpBits) == 0x1808);

class CMFCStatusBar : public CPane {
    DECLARE_DYNAMIC(CMFCStatusBar)
public: CMFCStatusBar(); virtual ~CMFCStatusBar(); void EnablePaneProgressBar(int nIndex, long nTotal, int nMax, unsigned long clrBar, unsigned long clrProgressBarDest, unsigned long clrProgressText); long GetPaneProgress(int nIndex) const; void SetPaneProgress(int nIndex, long nProgress, int bRedraw);
public: // Retail data layout (layout.py, MSVC x64).
    HFONT m_hFont; // 0x3f8
    int m_cxSizeBox; // 0x400
    CRect m_rectSizeBox; // 0x404
    BOOL m_bPaneDoubleClick; // 0x414
    BOOL m_bDrawExtendedArea; // 0x418
};
static_assert(sizeof(CMFCStatusBar) == 0x420);
static_assert(offsetof(CMFCStatusBar, m_hFont) == 0x3f8);
static_assert(offsetof(CMFCStatusBar, m_cxSizeBox) == 0x400);
static_assert(offsetof(CMFCStatusBar, m_rectSizeBox) == 0x404);
static_assert(offsetof(CMFCStatusBar, m_bPaneDoubleClick) == 0x414);
static_assert(offsetof(CMFCStatusBar, m_bDrawExtendedArea) == 0x418);

class CPaneDivider : public CBasePane {
    DECLARE_DYNCREATE(CPaneDivider)
public:
    CPaneDivider();
    CPaneDivider(BOOL defaultDivider, CWnd* parent);
    ~CPaneDivider() override;
    virtual void AddPane(CDockablePane* pPane);
    virtual void RemovePane(CDockablePane* pPane);
    virtual BOOL CheckVisibility();
    CPaneContainer* FindPaneContainer(CDockablePane* pBar, int& nIndex);
    const CBasePane* GetFirstPane() const;
    void GetPaneDividers(CObList& lst);
    void GetPanes(CObList& lst);
    CRect GetRootContainerRect();
    CSize CalcFixedLayout(BOOL bStretch, BOOL bHorz) override;

    LRESULT OnCaptureChanged(WPARAM, LPARAM);
    void OnCancelMode();
    int OnCreate(CREATESTRUCTW* create);
    void OnDestroy();
    BOOL OnEraseBkgnd(CDC* dc);
    void OnLButtonDown(UINT flags, CPoint point);
    void OnLButtonUp(UINT flags, CPoint point);
    void OnMouseMove(UINT flags, CPoint point);
    void OnPaint();
    BOOL OnSetCursor(CWnd* window, UINT hitTest, UINT message);

    struct DividerData {
        UINT nID = static_cast<UINT>(-1);
        DWORD dwDividerStyle = 0;
        int nWidth = 0;
        int nMinOffset = 0;
        int nMaxOffset = 0;
        int nStep = -1;
        bool bCaptured = false;
        bool destroyWithWindow = false;
        bool customContainerManager = false;
        BOOL bDefaultDivider = FALSE;
        BOOL bAutoHideMode = FALSE;
        RECT rectLastDragRect{};
        RECT rectDragBounds{};
        POINT ptHotTotal{};
        POINT ptHotDrag{};
        CWnd* pParentWndForSerialize = nullptr;
        void* pContainerManager = nullptr;
        CWnd* pWndTrack = nullptr;
    } m_dividerData;

protected:
    void PostNcDestroy() override;
    DECLARE_MESSAGE_MAP()
};

class CMFCRibbonButtonsGroup : public CMFCRibbonBaseElement { DECLARE_DYNAMIC(CMFCRibbonButtonsGroup) public: CMFCRibbonButtonsGroup(); virtual ~CMFCRibbonButtonsGroup();
    CArray<CMFCRibbonBaseElement *, CMFCRibbonBaseElement *> m_arButtons{}; // 0x180
    CMFCToolBarImages m_Images{}; // 0x1a8
    CMFCToolBarImages m_HotImages{}; // 0x340
    CMFCToolBarImages m_DisabledImages{}; // 0x4d8
 };
class CMFCRibbonCaptionButton : public CMFCRibbonButton { DECLARE_DYNAMIC(CMFCRibbonCaptionButton) public: CMFCRibbonCaptionButton(); virtual ~CMFCRibbonCaptionButton();
    HWND m_hwndMDIChild{}; // 0x270
 };
class CMFCRibbonCategoryScroll : public CMFCRibbonBaseElement { DECLARE_DYNAMIC(CMFCRibbonCategoryScroll) public: CMFCRibbonCategoryScroll(); virtual ~CMFCRibbonCategoryScroll(); char _pad[32]; };
class CMFCRibbonTab : public CMFCRibbonBaseElement { DECLARE_DYNAMIC(CMFCRibbonTab) public: CMFCRibbonTab(); virtual ~CMFCRibbonTab();
    int m_Color{}; // 0x180
    BOOL m_bIsTruncated{}; // 0x184
    int m_nFullWidth{}; // 0x188
 };
class CMFCRibbonContextCaption : public CMFCRibbonButton { DECLARE_DYNAMIC(CMFCRibbonContextCaption) public: CMFCRibbonContextCaption(); virtual ~CMFCRibbonContextCaption();
    int m_Color{}; // 0x270
    UINT m_uiID{}; // 0x274
    int m_nRightTabX{}; // 0x278
 };
class CMFCAutoHideBar : public CPane {
    DECLARE_DYNCREATE(CMFCAutoHideBar)
public:
    CMFCAutoHideBar() = default;
    ~CMFCAutoHideBar() override;

    CMFCAutoHideButton* AddAutoHideWindow(CDockablePane* pane, DWORD alignment);
    BOOL RemoveAutoHideWindow(CDockablePane* pane);
    BOOL ShowAutoHideWindow(CDockablePane* pane, BOOL show, BOOL delay);
    int GetVisibleCount() const;
    CDockablePane* GetFirstAHWindow() const;
    void UpdateVisibleState();
    void UnSetAutoHideMode(CDockablePane* firstInGroup);
    void SetActiveInGroup(BOOL active);
    CSize LayoutButtons();

    void OnPaint();
    int OnCreate(CREATESTRUCTW* create);
    void OnDestroy();
    void DoPaint(CDC* dc);
    void OnLButtonDown(UINT flags, CPoint point);
    void OnMouseMove(UINT flags, CPoint point);
    void OnMouseLeave();
    void OnTimer(UINT_PTR timer);
    void CleanUpAutoHideButtons();
    CMFCAutoHideButton* ButtonFromPoint(CPoint point) const;
    CMFCAutoHideButton* ButtonFromAutoHideWindow(CDockablePane* pane) const;

    CObList m_lstAutoHideButtons;
    CMFCAutoHideButton* m_pLastActiveButton = nullptr;
    CMFCAutoHideButton* m_pHighlightedButton = nullptr;
    BOOL m_bReadyToDisplayAHWnd = FALSE;
    UINT_PTR m_nDisplayAHWndTimerID = 0;
    BOOL m_bTracked = FALSE;
    bool m_bManagerOwned = false;
    bool m_bDestroying = false;

    DECLARE_MESSAGE_MAP()
};
class CMFCRibbonCheckBox : public CMFCRibbonButton { DECLARE_DYNAMIC(CMFCRibbonCheckBox) public: CMFCRibbonCheckBox(); CMFCRibbonCheckBox(UINT id, const wchar_t* text); virtual ~CMFCRibbonCheckBox();

 };
class CMFCRibbonEdit : public CMFCRibbonButton { DECLARE_DYNAMIC(CMFCRibbonEdit) public: CMFCRibbonEdit(); CMFCRibbonEdit(UINT nID, int width, const wchar_t* text, int image); virtual ~CMFCRibbonEdit();
    int m_nWidth{}; // 0x270
    int m_nWidthFloaty{}; // 0x274
    int m_nMin{}; // 0x278
    int m_nMax{}; // 0x27c
    int m_nAlign{}; // 0x280
    int m_nLabelImageWidth{}; // 0x284
    BOOL m_bHasDropDownList{}; // 0x288
    BOOL m_bHasSpinButtons{}; // 0x28c
    BOOL m_bIsEditFocused{}; // 0x290
    BOOL m_bNotifyCommand{}; // 0x294
    CString m_strEdit{}; // 0x298
    CWnd* m_pWndEdit{}; // 0x2a0
    CWnd* m_pWndSpin{}; // 0x2a8
 };
class CMFCRibbonComboBox : public CMFCRibbonEdit {
public:
    CMFCRibbonComboBox(UINT id = 0, BOOL hasEditBox = TRUE, int width = -1,
                       const wchar_t* label = nullptr, int image = -1);
    ~CMFCRibbonComboBox() override;
    static CRuntimeClass* PASCAL GetThisClass();
    CRuntimeClass* GetRuntimeClass() const override;

    INT_PTR AddItem(const wchar_t* text, DWORD_PTR data = 0);
    INT_PTR GetCount() const;
    const wchar_t* GetItem(int index = -1) const;
    DWORD_PTR GetItemData(int index = -1) const;
    int GetCurSel() const { return m_iSelIndex; }
    int FindItem(const wchar_t* text) const;
    BOOL SelectItem(int index);
    BOOL SelectItem(DWORD_PTR data);
    BOOL SelectItem(const wchar_t* text);
    BOOL DeleteItem(int index);
    void RemoveAllItems();
    CString GetEditText() const { return m_strEdit; }
    void SetEditText(const wchar_t* text);
    void SyncEditText();
    void SetID(UINT id);
    void SetDropDownHeight(int height) { m_nDropDownHeight = height; }

    void SetRect(CRect rect);
    CRect GetRect() const { return m_rect; }
    CSize GetIntermediateSize(CDC* dc) const;
    void OnDraw(CDC* dc) const;
    void OnLButtonDown(CPoint point);
    virtual void DropDownList();
    void CloseDropDown();
    void OnListClosed(const CMFCPopupMenu* popup);
    void OnSelectItem(int index);
    void OnListHighlight(int index);
    virtual void CopyFrom(const CMFCRibbonComboBox& source);
    virtual BOOL OnDrawDropListItem(CDC* dc, int index, CMFCToolBarMenuButton* item, BOOL hot);
    virtual CSize OnGetDropListItemSize(CDC* dc, int index, CMFCToolBarMenuButton* item, CSize sizeDefault);

    CStringList m_lstItems; // 0x2b0
    CList<unsigned long long, unsigned long long> m_lstItemData{}; // 0x2e8
    int m_iSelIndex{}; // 0x320
    int m_nDropDownHeight{}; // 0x324
    BOOL m_bHasEditBox{}; // 0x328
    BOOL m_bResizeDropDownList{}; // 0x32c

protected:
    void ReleaseItemValue(DWORD_PTR value);
    DWORD_PTR CopyItemValue(const CMFCRibbonComboBox& source, DWORD_PTR value) const;
    void ClearItemValues();

private:
    BOOL ApplySelection(int index);
    void UpdateEditWindow();
    void DestroyEditWindow();
    HWND CommandWindow() const;
};

class CMFCFontInfo;

class CMFCRibbonFontComboBox : public CMFCRibbonComboBox {
public:
    CMFCRibbonFontComboBox();
    CMFCRibbonFontComboBox(UINT id, int types = DEVICE_FONTTYPE | RASTER_FONTTYPE | TRUETYPE_FONTTYPE,
                          BYTE charSet = DEFAULT_CHARSET, BYTE pitch = DEFAULT_PITCH, int width = -1);
    ~CMFCRibbonFontComboBox() override;
    static CRuntimeClass* PASCAL GetThisClass();
    CRuntimeClass* GetRuntimeClass() const override;

    void BuildFonts(int types = DEVICE_FONTTYPE | RASTER_FONTTYPE | TRUETYPE_FONTTYPE,
                    BYTE charSet = DEFAULT_CHARSET, BYTE pitch = DEFAULT_PITCH);
    void RebuildFonts();
    BOOL SetFont(const wchar_t* name, BYTE charSet = DEFAULT_CHARSET, BOOL exact = FALSE);
    CMFCFontInfo* GetFontDesc(int index = -1) const;
    void ClearFontData();
    void CopyFrom(const CMFCRibbonComboBox& source) override;
    void DropDownList() override;
    BOOL OnDrawDropListItem(CDC* dc, int index, CMFCToolBarMenuButton* item, BOOL hot) override;
    CSize OnGetDropListItemSize(CDC* dc, int index, CMFCToolBarMenuButton* item, CSize sizeDefault) override;

    static BOOL& m_bDrawUsingFont;
    int m_nFontType{}; // 0x330
    BYTE m_nCharSet{}; // 0x334
    BYTE m_nPitchAndFamily{}; // 0x335
    CImageList m_Images{}; // 0x338

public:
    void ReleaseFontItem(DWORD_PTR value);
    DWORD_PTR CopyFontItem(const CMFCRibbonComboBox& source, DWORD_PTR value) const;
};

class CMFCRibbonGallery : public CMFCRibbonButton { DECLARE_DYNAMIC(CMFCRibbonGallery) public: CMFCRibbonGallery(); CMFCRibbonGallery(UINT id, const wchar_t* text, int smallImage, int largeImage, UINT palette, int width); CMFCRibbonGallery(UINT id,const wchar_t* text,int smallImage,int largeImage,CSize iconSize,int count,BOOL defaultStyle); virtual ~CMFCRibbonGallery();
    CArray<CMFCRibbonBaseElement *, CMFCRibbonBaseElement *> m_arIcons{}; // 0x270
    CStringArray m_arGroupNames{}; // 0x298
    CArray<int, int> m_arGroupLen{}; // 0x2c0
    CMFCToolBarImages m_imagesPalette{}; // 0x2e8
    CStringArray m_arToolTips{}; // 0x480
    UINT m_nPaletteID{}; // 0x4a8
    int m_nImagesInRow{}; // 0x4ac
    int m_nPanelColumns{}; // 0x4b0
    int m_nImagesInColumn{}; // 0x4b4
    int m_nScrollOffset{}; // 0x4b8
    int m_nScrollTotal{}; // 0x4bc
    int m_nSelected{}; // 0x4c0
    int m_nIconsInRow{}; // 0x4c4
    int m_nIcons{}; // 0x4c8
    BOOL m_bIsButtonMode{}; // 0x4cc
    BOOL m_bNotifyPaletteID{}; // 0x4d0
    BOOL m_bSmallIcons{}; // 0x4d4
    BOOL m_bEnableMenuResize{}; // 0x4d8
    BOOL m_bMenuResizeVertical{}; // 0x4dc
    BOOL m_bIsOwnerDraw{}; // 0x4e0
    BOOL m_bDefaultButtonStyle{}; // 0x4e4
    BOOL m_bMenuSideBar{}; // 0x4e8
    BOOL m_bIsCollapsed{}; // 0x4ec
    BOOL m_bResetColumns{}; // 0x4f0
 };
class CMFCRibbonLabel : public CMFCRibbonButton { DECLARE_DYNAMIC(CMFCRibbonLabel) public: CMFCRibbonLabel(); CMFCRibbonLabel(const wchar_t* text, int multiline); virtual ~CMFCRibbonLabel();

 };
class CMFCRibbonMainPanel : public CMFCRibbonPanel {
    DECLARE_DYNAMIC(CMFCRibbonMainPanel)
public:
    CMFCRibbonMainPanel();
    virtual ~CMFCRibbonMainPanel();
    int m_nBottomElementsNum; // 0x6f8
    int m_nTopMargin; // 0x6fc
    int m_nRightPaneWidth; // 0x700
    CRect m_rectMenuElements; // 0x704
    CMFCRibbonApplicationButton * m_pMainButton; // 0x718
    CMFCRibbonBaseElement * m_pElemOnRight; // 0x720
};
static_assert(sizeof(CMFCRibbonMainPanel) == 0x728, "retail CMFCRibbonMainPanel size");
static_assert(offsetof(CMFCRibbonMainPanel, m_nBottomElementsNum) == 0x6f8, "CMFCRibbonMainPanel::m_nBottomElementsNum");
static_assert(offsetof(CMFCRibbonMainPanel, m_nTopMargin) == 0x6fc, "CMFCRibbonMainPanel::m_nTopMargin");
static_assert(offsetof(CMFCRibbonMainPanel, m_nRightPaneWidth) == 0x700, "CMFCRibbonMainPanel::m_nRightPaneWidth");
static_assert(offsetof(CMFCRibbonMainPanel, m_rectMenuElements) == 0x704, "CMFCRibbonMainPanel::m_rectMenuElements");
static_assert(offsetof(CMFCRibbonMainPanel, m_pMainButton) == 0x718, "CMFCRibbonMainPanel::m_pMainButton");
static_assert(offsetof(CMFCRibbonMainPanel, m_pElemOnRight) == 0x720, "CMFCRibbonMainPanel::m_pElemOnRight");

class CMFCRibbonProgressBar : public CMFCRibbonBaseElement { DECLARE_DYNAMIC(CMFCRibbonProgressBar) public: CMFCRibbonProgressBar(); CMFCRibbonProgressBar(UINT id, int width, int height); virtual ~CMFCRibbonProgressBar(); void SetRange(int nMin, int nMax); void SetPos(int nPos, int bRedraw); void SetInfiniteMode(int bSet); virtual void OnDraw(CDC* pDC); virtual CSize GetRegularSize(CDC* pDC) const; virtual void CopyFrom(const CMFCRibbonBaseElement& src); virtual void OnDrawOnList(CDC* pDC, const CString& strText, int nTextOffset, CRect rect, int bIsHighlighted, int bIsDisabled); virtual int SetACCData(CWnd* pParentWnd, CAccessibilityData& data); public: void CommonInit();
    int m_nMin{}; // 0x180
    int m_nMax{}; // 0x184
    int m_nPos{}; // 0x188
    int m_nWidth{}; // 0x18c
    int m_nHeight{}; // 0x190
    BOOL m_bInfiniteMode{}; // 0x194
 };
class CMFCRibbonSeparator : public CMFCRibbonBaseElement { DECLARE_DYNAMIC(CMFCRibbonSeparator) public: CMFCRibbonSeparator(); CMFCRibbonSeparator(int horiz); virtual ~CMFCRibbonSeparator();
    BOOL m_bIsHoriz{}; // 0x180
 };
class CMFCRibbonSlider : public CMFCRibbonBaseElement { DECLARE_DYNAMIC(CMFCRibbonSlider) public: CMFCRibbonSlider(); CMFCRibbonSlider(UINT id, int width); virtual ~CMFCRibbonSlider();
    int m_nMin{}; // 0x180
    int m_nMax{}; // 0x184
    int m_nPos{}; // 0x188
    int m_nZoomIncrement{}; // 0x18c
    int m_nWidth{}; // 0x190
    int m_nHighlighted{}; // 0x194
    int m_nPressed{}; // 0x198
    BOOL m_bZoomButtons{}; // 0x19c
    CRect m_rectZoomOut{}; // 0x1a0
    CRect m_rectZoomIn{}; // 0x1b0
    CRect m_rectSlider{}; // 0x1c0
    CRect m_rectThumb{}; // 0x1d0
 };
class CMFCRibbonStatusBar : public CMFCRibbonBar {
    DECLARE_DYNAMIC(CMFCRibbonStatusBar)
public:
    CMFCRibbonStatusBar();
    virtual ~CMFCRibbonStatusBar();
    int m_cxSizeBox; // 0x20d0
    int m_cxFree; // 0x20d4
    CRect m_rectSizeBox; // 0x20d8
    CRect m_rectResizeBottom; // 0x20e8
    CRect m_rectInfo; // 0x20f8
    BOOL m_bBottomFrame; // 0x2108
    CString m_strInfo; // 0x2110
    CArray<CString, const CString&> m_arElementLabels; // 0x2118
    CArray<CString, const CString&> m_arExElementLabels; // 0x2140
    CArray<CMFCRibbonBaseElement *, CMFCRibbonBaseElement *> m_arElements; // 0x2168
    CArray<CMFCRibbonBaseElement *, CMFCRibbonBaseElement *> m_arExElements; // 0x2190
    CArray<CMFCRibbonBaseElement *, CMFCRibbonBaseElement *> m_arCustomizeItems; // 0x21b8
    CList<CMFCRibbonBaseElement *, CMFCRibbonBaseElement *> m_lstDynElements; // 0x21e0
};
static_assert(sizeof(CMFCRibbonStatusBar) == 0x2218, "retail CMFCRibbonStatusBar size");
static_assert(offsetof(CMFCRibbonStatusBar, m_cxSizeBox) == 0x20d0, "CMFCRibbonStatusBar::m_cxSizeBox");
static_assert(offsetof(CMFCRibbonStatusBar, m_cxFree) == 0x20d4, "CMFCRibbonStatusBar::m_cxFree");
static_assert(offsetof(CMFCRibbonStatusBar, m_rectSizeBox) == 0x20d8, "CMFCRibbonStatusBar::m_rectSizeBox");
static_assert(offsetof(CMFCRibbonStatusBar, m_rectResizeBottom) == 0x20e8, "CMFCRibbonStatusBar::m_rectResizeBottom");
static_assert(offsetof(CMFCRibbonStatusBar, m_rectInfo) == 0x20f8, "CMFCRibbonStatusBar::m_rectInfo");
static_assert(offsetof(CMFCRibbonStatusBar, m_bBottomFrame) == 0x2108, "CMFCRibbonStatusBar::m_bBottomFrame");
static_assert(offsetof(CMFCRibbonStatusBar, m_strInfo) == 0x2110, "CMFCRibbonStatusBar::m_strInfo");
static_assert(offsetof(CMFCRibbonStatusBar, m_arElementLabels) == 0x2118, "CMFCRibbonStatusBar::m_arElementLabels");
static_assert(offsetof(CMFCRibbonStatusBar, m_arExElementLabels) == 0x2140, "CMFCRibbonStatusBar::m_arExElementLabels");
static_assert(offsetof(CMFCRibbonStatusBar, m_arElements) == 0x2168, "CMFCRibbonStatusBar::m_arElements");
static_assert(offsetof(CMFCRibbonStatusBar, m_arExElements) == 0x2190, "CMFCRibbonStatusBar::m_arExElements");
static_assert(offsetof(CMFCRibbonStatusBar, m_arCustomizeItems) == 0x21b8, "CMFCRibbonStatusBar::m_arCustomizeItems");
static_assert(offsetof(CMFCRibbonStatusBar, m_lstDynElements) == 0x21e0, "CMFCRibbonStatusBar::m_lstDynElements");

class CMFCRibbonStatusBarPane : public CMFCRibbonButton { DECLARE_DYNAMIC(CMFCRibbonStatusBarPane) public: CMFCRibbonStatusBarPane(); virtual ~CMFCRibbonStatusBarPane();
    BOOL m_bIsStatic{}; // 0x270
    BOOL m_bIsExtended{}; // 0x274
    BOOL m_bIsTextTruncated{}; // 0x278
    int m_nTextAlign{}; // 0x27c
    int m_nAnimationIndex{}; // 0x280
    UINT m_nAnimTimerID{}; // 0x284
    UINT m_nAnimationDuration{}; // 0x288
    DWORD m_dwAnimationStartTime{}; // 0x28c
    CString m_strAlmostLargeText{}; // 0x290
    CMFCToolBarImages m_AnimImages{}; // 0x298
 };
class CMFCRibbonColorButton : public CMFCRibbonGallery {
public:
    CMFCRibbonColorButton();
    ~CMFCRibbonColorButton() override;
    COLORREF m_Color{}; // 0x4f8
    COLORREF m_ColorHighlighted{}; // 0x4fc
    COLORREF m_ColorAutomatic{}; // 0x500
    CArray<unsigned long, unsigned long> m_Colors{}; // 0x508
    CArray<unsigned long, unsigned long> m_DocumentColors{}; // 0x530
    CArray<long long, long long> m_arContColumnsRanges{}; // 0x558
    BOOL m_bIsAutomaticButton{}; // 0x580
    BOOL m_bIsAutomaticButtonOnTop{}; // 0x584
    BOOL m_bIsAutomaticButtonBorder{}; // 0x588
    BOOL m_bIsOtherButton{}; // 0x58c
    BOOL m_bHasGroups{}; // 0x590
    BOOL m_bSimpleButtonLook{}; // 0x594
    CString m_strAutomaticButtonLabel{}; // 0x598
    CString m_strAutomaticButtonToolTip{}; // 0x5a0
    CString m_strOtherButtonLabel{}; // 0x5a8
    CString m_strOtherButtonToolTip{}; // 0x5b0
    CString m_strDocumentColorsLabel{}; // 0x5b8
    CMFCRibbonButton * m_pOtherButton{}; // 0x5c0
    CMFCRibbonButton * m_pAutoButton{}; // 0x5c8
    CSize m_sizeBox{}; // 0x5d0
};

class CMFCRibbonGalleryIcon : public CMFCRibbonButton {
public:
    CMFCRibbonGalleryIcon();
    ~CMFCRibbonGalleryIcon() override;
    CMFCRibbonGallery * m_pOwner{}; // 0x270
    int m_nIndex{}; // 0x278
    BOOL m_bIsFirstInRow{}; // 0x27c
    BOOL m_bIsLastInRow{}; // 0x280
    BOOL m_bIsFirstInColumn{}; // 0x284
    BOOL m_bIsLastInColumn{}; // 0x288
};

class CMFCRibbonUndoButton : public CMFCRibbonGallery {
public:
    CMFCRibbonUndoButton();
    CMFCRibbonUndoButton(UINT id,const wchar_t* text,int smallImage,int largeImage);
    CMFCRibbonUndoButton(UINT id,const wchar_t* text,HICON icon);
    ~CMFCRibbonUndoButton() override;
    int m_nActionNumber{}; // 0x4f8
    CSize m_sizeMaxText{}; // 0x4fc
    CString m_strCancel{}; // 0x508
    CString m_strUndoOne{}; // 0x510
    CString m_strUndoFmt{}; // 0x518
    CStringArray m_arLabels{}; // 0x520
};

class CMFCRibbonLinkCtrl : public CMFCRibbonButton {
public:
    CMFCRibbonLinkCtrl();
    ~CMFCRibbonLinkCtrl() override;
    CString m_strLink{}; // 0x270
};

class CMFCRibbonApplicationButton : public CMFCRibbonButton {
public:
    CMFCRibbonApplicationButton();
    ~CMFCRibbonApplicationButton() override;
    CMFCToolBarImages m_Image{}; // 0x270
    CMFCToolBarImages m_ImageWindows7{}; // 0x408
};

class CMFCRibbonQuickAccessToolBar : public CMFCRibbonButtonsGroup {
public:
    CMFCRibbonQuickAccessToolBar();
    ~CMFCRibbonQuickAccessToolBar() override;
    struct { CArray<UINT, UINT> m_arCommands; CArray<BOOL, BOOL> m_arVisible; } m_DefaultState;
    CRect m_rectCommands{}; // 0x6c0
};

static_assert(offsetof(CMFCRibbonBaseElement, m_strText) == 0xa0, "CMFCRibbonBaseElement::m_strText");
static_assert(offsetof(CMFCRibbonBaseElement, m_strKeys) == 0xa8, "CMFCRibbonBaseElement::m_strKeys");
static_assert(offsetof(CMFCRibbonBaseElement, m_strMenuKeys) == 0xb0, "CMFCRibbonBaseElement::m_strMenuKeys");
static_assert(offsetof(CMFCRibbonBaseElement, m_strToolTip) == 0xb8, "CMFCRibbonBaseElement::m_strToolTip");
static_assert(offsetof(CMFCRibbonBaseElement, m_strDescription) == 0xc0, "CMFCRibbonBaseElement::m_strDescription");
static_assert(offsetof(CMFCRibbonBaseElement, m_rect) == 0xc8, "CMFCRibbonBaseElement::m_rect");
static_assert(offsetof(CMFCRibbonBaseElement, m_pRibbonBar) == 0xd8, "CMFCRibbonBaseElement::m_pRibbonBar");
static_assert(offsetof(CMFCRibbonBaseElement, m_pParent) == 0xe0, "CMFCRibbonBaseElement::m_pParent");
static_assert(offsetof(CMFCRibbonBaseElement, m_pOriginal) == 0xe8, "CMFCRibbonBaseElement::m_pOriginal");
static_assert(offsetof(CMFCRibbonBaseElement, m_pParentGroup) == 0xf0, "CMFCRibbonBaseElement::m_pParentGroup");
static_assert(offsetof(CMFCRibbonBaseElement, m_pParentMenu) == 0xf8, "CMFCRibbonBaseElement::m_pParentMenu");
static_assert(offsetof(CMFCRibbonBaseElement, m_Location) == 0x100, "CMFCRibbonBaseElement::m_Location");
static_assert(offsetof(CMFCRibbonBaseElement, m_pPopupMenu) == 0x108, "CMFCRibbonBaseElement::m_pPopupMenu");
static_assert(offsetof(CMFCRibbonBaseElement, m_dwData) == 0x110, "CMFCRibbonBaseElement::m_dwData");
static_assert(offsetof(CMFCRibbonBaseElement, m_nID) == 0x118, "CMFCRibbonBaseElement::m_nID");
static_assert(offsetof(CMFCRibbonBaseElement, m_nRow) == 0x11c, "CMFCRibbonBaseElement::m_nRow");
static_assert(offsetof(CMFCRibbonBaseElement, m_nImageOffset) == 0x120, "CMFCRibbonBaseElement::m_nImageOffset");
static_assert(offsetof(CMFCRibbonBaseElement, m_bTextAlwaysOnRight) == 0x124, "CMFCRibbonBaseElement::m_bTextAlwaysOnRight");
static_assert(offsetof(CMFCRibbonBaseElement, m_bDontNotify) == 0x128, "CMFCRibbonBaseElement::m_bDontNotify");
static_assert(offsetof(CMFCRibbonBaseElement, m_bCompactMode) == 0x12c, "CMFCRibbonBaseElement::m_bCompactMode");
static_assert(offsetof(CMFCRibbonBaseElement, m_bIntermediateMode) == 0x130, "CMFCRibbonBaseElement::m_bIntermediateMode");
static_assert(offsetof(CMFCRibbonBaseElement, m_bFloatyMode) == 0x134, "CMFCRibbonBaseElement::m_bFloatyMode");
static_assert(offsetof(CMFCRibbonBaseElement, m_bQuickAccessMode) == 0x138, "CMFCRibbonBaseElement::m_bQuickAccessMode");
static_assert(offsetof(CMFCRibbonBaseElement, m_bIsHighlighted) == 0x13c, "CMFCRibbonBaseElement::m_bIsHighlighted");
static_assert(offsetof(CMFCRibbonBaseElement, m_bIsFocused) == 0x140, "CMFCRibbonBaseElement::m_bIsFocused");
static_assert(offsetof(CMFCRibbonBaseElement, m_bIsPressed) == 0x144, "CMFCRibbonBaseElement::m_bIsPressed");
static_assert(offsetof(CMFCRibbonBaseElement, m_bIsDisabled) == 0x148, "CMFCRibbonBaseElement::m_bIsDisabled");
static_assert(offsetof(CMFCRibbonBaseElement, m_bIsChecked) == 0x14c, "CMFCRibbonBaseElement::m_bIsChecked");
static_assert(offsetof(CMFCRibbonBaseElement, m_bIsRadio) == 0x150, "CMFCRibbonBaseElement::m_bIsRadio");
static_assert(offsetof(CMFCRibbonBaseElement, m_bIsDroppedDown) == 0x154, "CMFCRibbonBaseElement::m_bIsDroppedDown");
static_assert(offsetof(CMFCRibbonBaseElement, m_bShowGroupBorder) == 0x158, "CMFCRibbonBaseElement::m_bShowGroupBorder");
static_assert(offsetof(CMFCRibbonBaseElement, m_bIsVisible) == 0x15c, "CMFCRibbonBaseElement::m_bIsVisible");
static_assert(offsetof(CMFCRibbonBaseElement, m_bIsDefaultMenuLook) == 0x160, "CMFCRibbonBaseElement::m_bIsDefaultMenuLook");
static_assert(offsetof(CMFCRibbonBaseElement, m_bIsAlwaysLarge) == 0x164, "CMFCRibbonBaseElement::m_bIsAlwaysLarge");
static_assert(offsetof(CMFCRibbonBaseElement, m_bDrawDefaultIcon) == 0x168, "CMFCRibbonBaseElement::m_bDrawDefaultIcon");
static_assert(offsetof(CMFCRibbonBaseElement, m_bIsOnPaletteTop) == 0x16c, "CMFCRibbonBaseElement::m_bIsOnPaletteTop");
static_assert(offsetof(CMFCRibbonBaseElement, m_bOnBeforeShowItemMenuIsSent) == 0x170, "CMFCRibbonBaseElement::m_bOnBeforeShowItemMenuIsSent");
static_assert(offsetof(CMFCRibbonBaseElement, m_bEnableUpdateTooltipInfo) == 0x174, "CMFCRibbonBaseElement::m_bEnableUpdateTooltipInfo");
static_assert(offsetof(CMFCRibbonBaseElement, m_bEnableTooltipInfoShortcut) == 0x178, "CMFCRibbonBaseElement::m_bEnableTooltipInfoShortcut");
static_assert(offsetof(CMFCRibbonBaseElement, m_bIsTabElement) == 0x17c, "CMFCRibbonBaseElement::m_bIsTabElement");
static_assert(offsetof(CMFCRibbonButton, m_sizeTextRight) == 0x180, "CMFCRibbonButton::m_sizeTextRight");
static_assert(offsetof(CMFCRibbonButton, m_sizeTextBottom) == 0x188, "CMFCRibbonButton::m_sizeTextBottom");
static_assert(offsetof(CMFCRibbonButton, m_szMargin) == 0x190, "CMFCRibbonButton::m_szMargin");
static_assert(offsetof(CMFCRibbonButton, m_rectMenu) == 0x198, "CMFCRibbonButton::m_rectMenu");
static_assert(offsetof(CMFCRibbonButton, m_rectCommand) == 0x1a8, "CMFCRibbonButton::m_rectCommand");
static_assert(offsetof(CMFCRibbonButton, m_nSmallImageIndex) == 0x1b8, "CMFCRibbonButton::m_nSmallImageIndex");
static_assert(offsetof(CMFCRibbonButton, m_nLargeImageIndex) == 0x1bc, "CMFCRibbonButton::m_nLargeImageIndex");
static_assert(offsetof(CMFCRibbonButton, m_nMenuArrowMargin) == 0x1c0, "CMFCRibbonButton::m_nMenuArrowMargin");
static_assert(offsetof(CMFCRibbonButton, m_nWindowsMenuItems) == 0x1c4, "CMFCRibbonButton::m_nWindowsMenuItems");
static_assert(offsetof(CMFCRibbonButton, m_nWrapIndex) == 0x1c8, "CMFCRibbonButton::m_nWrapIndex");
static_assert(offsetof(CMFCRibbonButton, m_hMenu) == 0x1d0, "CMFCRibbonButton::m_hMenu");
static_assert(offsetof(CMFCRibbonButton, m_hIcon) == 0x1d8, "CMFCRibbonButton::m_hIcon");
static_assert(offsetof(CMFCRibbonButton, m_hIconSmall) == 0x1e0, "CMFCRibbonButton::m_hIconSmall");
static_assert(offsetof(CMFCRibbonButton, m_bRightAlignMenu) == 0x1e8, "CMFCRibbonButton::m_bRightAlignMenu");
static_assert(offsetof(CMFCRibbonButton, m_bIsDefaultCommand) == 0x1ec, "CMFCRibbonButton::m_bIsDefaultCommand");
static_assert(offsetof(CMFCRibbonButton, m_bAutodestroyMenu) == 0x1f0, "CMFCRibbonButton::m_bAutodestroyMenu");
static_assert(offsetof(CMFCRibbonButton, m_bMenuOnBottom) == 0x1f4, "CMFCRibbonButton::m_bMenuOnBottom");
static_assert(offsetof(CMFCRibbonButton, m_bIsMenuHighlighted) == 0x1f8, "CMFCRibbonButton::m_bIsMenuHighlighted");
static_assert(offsetof(CMFCRibbonButton, m_bIsCommandHighlighted) == 0x1fc, "CMFCRibbonButton::m_bIsCommandHighlighted");
static_assert(offsetof(CMFCRibbonButton, m_bAutoDestroyIcon) == 0x200, "CMFCRibbonButton::m_bAutoDestroyIcon");
static_assert(offsetof(CMFCRibbonButton, m_bAlphaBlendIcon) == 0x204, "CMFCRibbonButton::m_bAlphaBlendIcon");
static_assert(offsetof(CMFCRibbonButton, m_bForceDrawBorder) == 0x208, "CMFCRibbonButton::m_bForceDrawBorder");
static_assert(offsetof(CMFCRibbonButton, m_bToBeClosed) == 0x20c, "CMFCRibbonButton::m_bToBeClosed");
static_assert(offsetof(CMFCRibbonButton, m_bAlwaysShowDescription) == 0x210, "CMFCRibbonButton::m_bAlwaysShowDescription");
static_assert(offsetof(CMFCRibbonButton, m_bIsLargeImage) == 0x214, "CMFCRibbonButton::m_bIsLargeImage");
static_assert(offsetof(CMFCRibbonButton, m_bCreatedFromMenu) == 0x218, "CMFCRibbonButton::m_bCreatedFromMenu");
static_assert(offsetof(CMFCRibbonButton, m_bIsWindowsMenu) == 0x21c, "CMFCRibbonButton::m_bIsWindowsMenu");
static_assert(offsetof(CMFCRibbonButton, m_arWordIndexes) == 0x220, "CMFCRibbonButton::m_arWordIndexes");
static_assert(offsetof(CMFCRibbonButton, m_arSubItems) == 0x248, "CMFCRibbonButton::m_arSubItems");
static_assert(offsetof(CMFCRibbonSeparator, m_bIsHoriz) == 0x180, "CMFCRibbonSeparator::m_bIsHoriz");
static_assert(offsetof(CMFCRibbonCaptionButton, m_hwndMDIChild) == 0x270, "CMFCRibbonCaptionButton::m_hwndMDIChild");
static_assert(offsetof(CMFCRibbonButtonsGroup, m_arButtons) == 0x180, "CMFCRibbonButtonsGroup::m_arButtons");
static_assert(offsetof(CMFCRibbonButtonsGroup, m_Images) == 0x1a8, "CMFCRibbonButtonsGroup::m_Images");
static_assert(offsetof(CMFCRibbonButtonsGroup, m_HotImages) == 0x340, "CMFCRibbonButtonsGroup::m_HotImages");
static_assert(offsetof(CMFCRibbonButtonsGroup, m_DisabledImages) == 0x4d8, "CMFCRibbonButtonsGroup::m_DisabledImages");
static_assert(offsetof(CMFCRibbonGallery, m_arIcons) == 0x270, "CMFCRibbonGallery::m_arIcons");
static_assert(offsetof(CMFCRibbonGallery, m_arGroupNames) == 0x298, "CMFCRibbonGallery::m_arGroupNames");
static_assert(offsetof(CMFCRibbonGallery, m_arGroupLen) == 0x2c0, "CMFCRibbonGallery::m_arGroupLen");
static_assert(offsetof(CMFCRibbonGallery, m_imagesPalette) == 0x2e8, "CMFCRibbonGallery::m_imagesPalette");
static_assert(offsetof(CMFCRibbonGallery, m_arToolTips) == 0x480, "CMFCRibbonGallery::m_arToolTips");
static_assert(offsetof(CMFCRibbonGallery, m_nPaletteID) == 0x4a8, "CMFCRibbonGallery::m_nPaletteID");
static_assert(offsetof(CMFCRibbonGallery, m_nImagesInRow) == 0x4ac, "CMFCRibbonGallery::m_nImagesInRow");
static_assert(offsetof(CMFCRibbonGallery, m_nPanelColumns) == 0x4b0, "CMFCRibbonGallery::m_nPanelColumns");
static_assert(offsetof(CMFCRibbonGallery, m_nImagesInColumn) == 0x4b4, "CMFCRibbonGallery::m_nImagesInColumn");
static_assert(offsetof(CMFCRibbonGallery, m_nScrollOffset) == 0x4b8, "CMFCRibbonGallery::m_nScrollOffset");
static_assert(offsetof(CMFCRibbonGallery, m_nScrollTotal) == 0x4bc, "CMFCRibbonGallery::m_nScrollTotal");
static_assert(offsetof(CMFCRibbonGallery, m_nSelected) == 0x4c0, "CMFCRibbonGallery::m_nSelected");
static_assert(offsetof(CMFCRibbonGallery, m_nIconsInRow) == 0x4c4, "CMFCRibbonGallery::m_nIconsInRow");
static_assert(offsetof(CMFCRibbonGallery, m_nIcons) == 0x4c8, "CMFCRibbonGallery::m_nIcons");
static_assert(offsetof(CMFCRibbonGallery, m_bIsButtonMode) == 0x4cc, "CMFCRibbonGallery::m_bIsButtonMode");
static_assert(offsetof(CMFCRibbonGallery, m_bNotifyPaletteID) == 0x4d0, "CMFCRibbonGallery::m_bNotifyPaletteID");
static_assert(offsetof(CMFCRibbonGallery, m_bSmallIcons) == 0x4d4, "CMFCRibbonGallery::m_bSmallIcons");
static_assert(offsetof(CMFCRibbonGallery, m_bEnableMenuResize) == 0x4d8, "CMFCRibbonGallery::m_bEnableMenuResize");
static_assert(offsetof(CMFCRibbonGallery, m_bMenuResizeVertical) == 0x4dc, "CMFCRibbonGallery::m_bMenuResizeVertical");
static_assert(offsetof(CMFCRibbonGallery, m_bIsOwnerDraw) == 0x4e0, "CMFCRibbonGallery::m_bIsOwnerDraw");
static_assert(offsetof(CMFCRibbonGallery, m_bDefaultButtonStyle) == 0x4e4, "CMFCRibbonGallery::m_bDefaultButtonStyle");
static_assert(offsetof(CMFCRibbonGallery, m_bMenuSideBar) == 0x4e8, "CMFCRibbonGallery::m_bMenuSideBar");
static_assert(offsetof(CMFCRibbonGallery, m_bIsCollapsed) == 0x4ec, "CMFCRibbonGallery::m_bIsCollapsed");
static_assert(offsetof(CMFCRibbonGallery, m_bResetColumns) == 0x4f0, "CMFCRibbonGallery::m_bResetColumns");
static_assert(offsetof(CMFCRibbonEdit, m_nWidth) == 0x270, "CMFCRibbonEdit::m_nWidth");
static_assert(offsetof(CMFCRibbonEdit, m_nWidthFloaty) == 0x274, "CMFCRibbonEdit::m_nWidthFloaty");
static_assert(offsetof(CMFCRibbonEdit, m_nMin) == 0x278, "CMFCRibbonEdit::m_nMin");
static_assert(offsetof(CMFCRibbonEdit, m_nMax) == 0x27c, "CMFCRibbonEdit::m_nMax");
static_assert(offsetof(CMFCRibbonEdit, m_nAlign) == 0x280, "CMFCRibbonEdit::m_nAlign");
static_assert(offsetof(CMFCRibbonEdit, m_nLabelImageWidth) == 0x284, "CMFCRibbonEdit::m_nLabelImageWidth");
static_assert(offsetof(CMFCRibbonEdit, m_bHasDropDownList) == 0x288, "CMFCRibbonEdit::m_bHasDropDownList");
static_assert(offsetof(CMFCRibbonEdit, m_bHasSpinButtons) == 0x28c, "CMFCRibbonEdit::m_bHasSpinButtons");
static_assert(offsetof(CMFCRibbonEdit, m_bIsEditFocused) == 0x290, "CMFCRibbonEdit::m_bIsEditFocused");
static_assert(offsetof(CMFCRibbonEdit, m_bNotifyCommand) == 0x294, "CMFCRibbonEdit::m_bNotifyCommand");
static_assert(offsetof(CMFCRibbonEdit, m_strEdit) == 0x298, "CMFCRibbonEdit::m_strEdit");
static_assert(offsetof(CMFCRibbonEdit, m_pWndEdit) == 0x2a0, "CMFCRibbonEdit::m_pWndEdit");
static_assert(offsetof(CMFCRibbonEdit, m_pWndSpin) == 0x2a8, "CMFCRibbonEdit::m_pWndSpin");
static_assert(offsetof(CMFCRibbonProgressBar, m_nMin) == 0x180, "CMFCRibbonProgressBar::m_nMin");
static_assert(offsetof(CMFCRibbonProgressBar, m_nMax) == 0x184, "CMFCRibbonProgressBar::m_nMax");
static_assert(offsetof(CMFCRibbonProgressBar, m_nPos) == 0x188, "CMFCRibbonProgressBar::m_nPos");
static_assert(offsetof(CMFCRibbonProgressBar, m_nWidth) == 0x18c, "CMFCRibbonProgressBar::m_nWidth");
static_assert(offsetof(CMFCRibbonProgressBar, m_nHeight) == 0x190, "CMFCRibbonProgressBar::m_nHeight");
static_assert(offsetof(CMFCRibbonProgressBar, m_bInfiniteMode) == 0x194, "CMFCRibbonProgressBar::m_bInfiniteMode");
static_assert(offsetof(CMFCRibbonSlider, m_nMin) == 0x180, "CMFCRibbonSlider::m_nMin");
static_assert(offsetof(CMFCRibbonSlider, m_nMax) == 0x184, "CMFCRibbonSlider::m_nMax");
static_assert(offsetof(CMFCRibbonSlider, m_nPos) == 0x188, "CMFCRibbonSlider::m_nPos");
static_assert(offsetof(CMFCRibbonSlider, m_nZoomIncrement) == 0x18c, "CMFCRibbonSlider::m_nZoomIncrement");
static_assert(offsetof(CMFCRibbonSlider, m_nWidth) == 0x190, "CMFCRibbonSlider::m_nWidth");
static_assert(offsetof(CMFCRibbonSlider, m_nHighlighted) == 0x194, "CMFCRibbonSlider::m_nHighlighted");
static_assert(offsetof(CMFCRibbonSlider, m_nPressed) == 0x198, "CMFCRibbonSlider::m_nPressed");
static_assert(offsetof(CMFCRibbonSlider, m_bZoomButtons) == 0x19c, "CMFCRibbonSlider::m_bZoomButtons");
static_assert(offsetof(CMFCRibbonSlider, m_rectZoomOut) == 0x1a0, "CMFCRibbonSlider::m_rectZoomOut");
static_assert(offsetof(CMFCRibbonSlider, m_rectZoomIn) == 0x1b0, "CMFCRibbonSlider::m_rectZoomIn");
static_assert(offsetof(CMFCRibbonSlider, m_rectSlider) == 0x1c0, "CMFCRibbonSlider::m_rectSlider");
static_assert(offsetof(CMFCRibbonSlider, m_rectThumb) == 0x1d0, "CMFCRibbonSlider::m_rectThumb");
static_assert(offsetof(CMFCRibbonStatusBarPane, m_bIsStatic) == 0x270, "CMFCRibbonStatusBarPane::m_bIsStatic");
static_assert(offsetof(CMFCRibbonStatusBarPane, m_bIsExtended) == 0x274, "CMFCRibbonStatusBarPane::m_bIsExtended");
static_assert(offsetof(CMFCRibbonStatusBarPane, m_bIsTextTruncated) == 0x278, "CMFCRibbonStatusBarPane::m_bIsTextTruncated");
static_assert(offsetof(CMFCRibbonStatusBarPane, m_nTextAlign) == 0x27c, "CMFCRibbonStatusBarPane::m_nTextAlign");
static_assert(offsetof(CMFCRibbonStatusBarPane, m_nAnimationIndex) == 0x280, "CMFCRibbonStatusBarPane::m_nAnimationIndex");
static_assert(offsetof(CMFCRibbonStatusBarPane, m_nAnimTimerID) == 0x284, "CMFCRibbonStatusBarPane::m_nAnimTimerID");
static_assert(offsetof(CMFCRibbonStatusBarPane, m_nAnimationDuration) == 0x288, "CMFCRibbonStatusBarPane::m_nAnimationDuration");
static_assert(offsetof(CMFCRibbonStatusBarPane, m_dwAnimationStartTime) == 0x28c, "CMFCRibbonStatusBarPane::m_dwAnimationStartTime");
static_assert(offsetof(CMFCRibbonStatusBarPane, m_strAlmostLargeText) == 0x290, "CMFCRibbonStatusBarPane::m_strAlmostLargeText");
static_assert(offsetof(CMFCRibbonStatusBarPane, m_AnimImages) == 0x298, "CMFCRibbonStatusBarPane::m_AnimImages");
static_assert(offsetof(CMFCRibbonTab, m_Color) == 0x180, "CMFCRibbonTab::m_Color");
static_assert(offsetof(CMFCRibbonTab, m_bIsTruncated) == 0x184, "CMFCRibbonTab::m_bIsTruncated");
static_assert(offsetof(CMFCRibbonTab, m_nFullWidth) == 0x188, "CMFCRibbonTab::m_nFullWidth");
static_assert(offsetof(CMFCRibbonContextCaption, m_Color) == 0x270, "CMFCRibbonContextCaption::m_Color");
static_assert(offsetof(CMFCRibbonContextCaption, m_uiID) == 0x274, "CMFCRibbonContextCaption::m_uiID");
static_assert(offsetof(CMFCRibbonContextCaption, m_nRightTabX) == 0x278, "CMFCRibbonContextCaption::m_nRightTabX");
static_assert(offsetof(CMFCRibbonComboBox, m_lstItems) == 0x2b0, "CMFCRibbonComboBox::m_lstItems");
static_assert(offsetof(CMFCRibbonComboBox, m_lstItemData) == 0x2e8, "CMFCRibbonComboBox::m_lstItemData");
static_assert(offsetof(CMFCRibbonComboBox, m_iSelIndex) == 0x320, "CMFCRibbonComboBox::m_iSelIndex");
static_assert(offsetof(CMFCRibbonComboBox, m_nDropDownHeight) == 0x324, "CMFCRibbonComboBox::m_nDropDownHeight");
static_assert(offsetof(CMFCRibbonComboBox, m_bHasEditBox) == 0x328, "CMFCRibbonComboBox::m_bHasEditBox");
static_assert(offsetof(CMFCRibbonComboBox, m_bResizeDropDownList) == 0x32c, "CMFCRibbonComboBox::m_bResizeDropDownList");
static_assert(offsetof(CMFCRibbonFontComboBox, m_nFontType) == 0x330, "CMFCRibbonFontComboBox::m_nFontType");
static_assert(offsetof(CMFCRibbonFontComboBox, m_nCharSet) == 0x334, "CMFCRibbonFontComboBox::m_nCharSet");
static_assert(offsetof(CMFCRibbonFontComboBox, m_nPitchAndFamily) == 0x335, "CMFCRibbonFontComboBox::m_nPitchAndFamily");
static_assert(offsetof(CMFCRibbonFontComboBox, m_Images) == 0x338, "CMFCRibbonFontComboBox::m_Images");
static_assert(offsetof(CMFCRibbonColorButton, m_Color) == 0x4f8, "CMFCRibbonColorButton::m_Color");
static_assert(offsetof(CMFCRibbonColorButton, m_ColorHighlighted) == 0x4fc, "CMFCRibbonColorButton::m_ColorHighlighted");
static_assert(offsetof(CMFCRibbonColorButton, m_ColorAutomatic) == 0x500, "CMFCRibbonColorButton::m_ColorAutomatic");
static_assert(offsetof(CMFCRibbonColorButton, m_Colors) == 0x508, "CMFCRibbonColorButton::m_Colors");
static_assert(offsetof(CMFCRibbonColorButton, m_DocumentColors) == 0x530, "CMFCRibbonColorButton::m_DocumentColors");
static_assert(offsetof(CMFCRibbonColorButton, m_arContColumnsRanges) == 0x558, "CMFCRibbonColorButton::m_arContColumnsRanges");
static_assert(offsetof(CMFCRibbonColorButton, m_bIsAutomaticButton) == 0x580, "CMFCRibbonColorButton::m_bIsAutomaticButton");
static_assert(offsetof(CMFCRibbonColorButton, m_bIsAutomaticButtonOnTop) == 0x584, "CMFCRibbonColorButton::m_bIsAutomaticButtonOnTop");
static_assert(offsetof(CMFCRibbonColorButton, m_bIsAutomaticButtonBorder) == 0x588, "CMFCRibbonColorButton::m_bIsAutomaticButtonBorder");
static_assert(offsetof(CMFCRibbonColorButton, m_bIsOtherButton) == 0x58c, "CMFCRibbonColorButton::m_bIsOtherButton");
static_assert(offsetof(CMFCRibbonColorButton, m_bHasGroups) == 0x590, "CMFCRibbonColorButton::m_bHasGroups");
static_assert(offsetof(CMFCRibbonColorButton, m_bSimpleButtonLook) == 0x594, "CMFCRibbonColorButton::m_bSimpleButtonLook");
static_assert(offsetof(CMFCRibbonColorButton, m_strAutomaticButtonLabel) == 0x598, "CMFCRibbonColorButton::m_strAutomaticButtonLabel");
static_assert(offsetof(CMFCRibbonColorButton, m_strAutomaticButtonToolTip) == 0x5a0, "CMFCRibbonColorButton::m_strAutomaticButtonToolTip");
static_assert(offsetof(CMFCRibbonColorButton, m_strOtherButtonLabel) == 0x5a8, "CMFCRibbonColorButton::m_strOtherButtonLabel");
static_assert(offsetof(CMFCRibbonColorButton, m_strOtherButtonToolTip) == 0x5b0, "CMFCRibbonColorButton::m_strOtherButtonToolTip");
static_assert(offsetof(CMFCRibbonColorButton, m_strDocumentColorsLabel) == 0x5b8, "CMFCRibbonColorButton::m_strDocumentColorsLabel");
static_assert(offsetof(CMFCRibbonColorButton, m_pOtherButton) == 0x5c0, "CMFCRibbonColorButton::m_pOtherButton");
static_assert(offsetof(CMFCRibbonColorButton, m_pAutoButton) == 0x5c8, "CMFCRibbonColorButton::m_pAutoButton");
static_assert(offsetof(CMFCRibbonColorButton, m_sizeBox) == 0x5d0, "CMFCRibbonColorButton::m_sizeBox");
static_assert(offsetof(CMFCRibbonGalleryIcon, m_pOwner) == 0x270, "CMFCRibbonGalleryIcon::m_pOwner");
static_assert(offsetof(CMFCRibbonGalleryIcon, m_nIndex) == 0x278, "CMFCRibbonGalleryIcon::m_nIndex");
static_assert(offsetof(CMFCRibbonGalleryIcon, m_bIsFirstInRow) == 0x27c, "CMFCRibbonGalleryIcon::m_bIsFirstInRow");
static_assert(offsetof(CMFCRibbonGalleryIcon, m_bIsLastInRow) == 0x280, "CMFCRibbonGalleryIcon::m_bIsLastInRow");
static_assert(offsetof(CMFCRibbonGalleryIcon, m_bIsFirstInColumn) == 0x284, "CMFCRibbonGalleryIcon::m_bIsFirstInColumn");
static_assert(offsetof(CMFCRibbonGalleryIcon, m_bIsLastInColumn) == 0x288, "CMFCRibbonGalleryIcon::m_bIsLastInColumn");
static_assert(offsetof(CMFCRibbonUndoButton, m_nActionNumber) == 0x4f8, "CMFCRibbonUndoButton::m_nActionNumber");
static_assert(offsetof(CMFCRibbonUndoButton, m_sizeMaxText) == 0x4fc, "CMFCRibbonUndoButton::m_sizeMaxText");
static_assert(offsetof(CMFCRibbonUndoButton, m_strCancel) == 0x508, "CMFCRibbonUndoButton::m_strCancel");
static_assert(offsetof(CMFCRibbonUndoButton, m_strUndoOne) == 0x510, "CMFCRibbonUndoButton::m_strUndoOne");
static_assert(offsetof(CMFCRibbonUndoButton, m_strUndoFmt) == 0x518, "CMFCRibbonUndoButton::m_strUndoFmt");
static_assert(offsetof(CMFCRibbonUndoButton, m_arLabels) == 0x520, "CMFCRibbonUndoButton::m_arLabels");
static_assert(offsetof(CMFCRibbonLinkCtrl, m_strLink) == 0x270, "CMFCRibbonLinkCtrl::m_strLink");
static_assert(offsetof(CMFCRibbonApplicationButton, m_Image) == 0x270, "CMFCRibbonApplicationButton::m_Image");
static_assert(offsetof(CMFCRibbonApplicationButton, m_ImageWindows7) == 0x408, "CMFCRibbonApplicationButton::m_ImageWindows7");
static_assert(offsetof(CMFCRibbonQuickAccessToolBar, m_DefaultState) == 0x670, "CMFCRibbonQuickAccessToolBar::m_DefaultState");
static_assert(offsetof(CMFCRibbonQuickAccessToolBar, m_rectCommands) == 0x6c0, "CMFCRibbonQuickAccessToolBar::m_rectCommands");
static_assert(sizeof(CMFCRibbonBaseElement) == 0x180, "retail CMFCRibbonBaseElement size");
static_assert(sizeof(CMFCRibbonSeparator) == 0x188, "retail CMFCRibbonSeparator size");
static_assert(sizeof(CMFCRibbonButton) == 0x270, "retail CMFCRibbonButton size");
static_assert(sizeof(CMFCRibbonCaptionButton) == 0x278, "retail CMFCRibbonCaptionButton size");
static_assert(sizeof(CMFCRibbonButtonsGroup) == 0x670, "retail CMFCRibbonButtonsGroup size");
static_assert(sizeof(CMFCRibbonLabel) == 0x270, "retail CMFCRibbonLabel size");
static_assert(sizeof(CMFCRibbonGallery) == 0x4f8, "retail CMFCRibbonGallery size");
static_assert(sizeof(CMFCRibbonEdit) == 0x2b0, "retail CMFCRibbonEdit size");
static_assert(sizeof(CMFCRibbonCheckBox) == 0x270, "retail CMFCRibbonCheckBox size");
static_assert(sizeof(CMFCRibbonProgressBar) == 0x198, "retail CMFCRibbonProgressBar size");
static_assert(sizeof(CMFCRibbonSlider) == 0x1e0, "retail CMFCRibbonSlider size");
static_assert(sizeof(CMFCRibbonStatusBarPane) == 0x430, "retail CMFCRibbonStatusBarPane size");
static_assert(sizeof(CMFCRibbonTab) == 0x190, "retail CMFCRibbonTab size");
static_assert(sizeof(CMFCRibbonContextCaption) == 0x280, "retail CMFCRibbonContextCaption size");
static_assert(sizeof(CMFCRibbonComboBox) == 0x330, "retail CMFCRibbonComboBox size");
static_assert(sizeof(CMFCRibbonFontComboBox) == 0x348, "retail CMFCRibbonFontComboBox size");
static_assert(sizeof(CMFCRibbonColorButton) == 0x5d8, "retail CMFCRibbonColorButton size");
static_assert(sizeof(CMFCRibbonGalleryIcon) == 0x290, "retail CMFCRibbonGalleryIcon size");
static_assert(sizeof(CMFCRibbonUndoButton) == 0x548, "retail CMFCRibbonUndoButton size");
static_assert(sizeof(CMFCRibbonLinkCtrl) == 0x278, "retail CMFCRibbonLinkCtrl size");
static_assert(sizeof(CMFCRibbonApplicationButton) == 0x5a0, "retail CMFCRibbonApplicationButton size");
static_assert(sizeof(CMFCRibbonQuickAccessToolBar) == 0x6d0, "retail CMFCRibbonQuickAccessToolBar size");

class CMFCTasksPaneTaskGroup : public CObject { DECLARE_DYNAMIC(CMFCTasksPaneTaskGroup) public: CMFCTasksPaneTaskGroup(); virtual ~CMFCTasksPaneTaskGroup();
public: // Retail data layout (layout.py, MSVC x64).
    CMFCTasksPanePropertyPage * m_pPage; // 0x8
    CString m_strName; // 0x10
    CObList m_lstTasks; // 0x18
    BOOL m_bIsBottom; // 0x50
    BOOL m_bIsSpecial; // 0x54
    BOOL m_bIsCollapsed; // 0x58
    CRect m_rect; // 0x5c
    CRect m_rectGroup; // 0x6c
    CSize m_sizeIcon; // 0x7c
    HICON m_hIcon; // 0x88
    COLORREF m_clrText; // 0x90
    COLORREF m_clrTextHot; // 0x94
};
static_assert(sizeof(CMFCTasksPaneTaskGroup) == 0x98);
static_assert(offsetof(CMFCTasksPaneTaskGroup, m_pPage) == 0x8);
static_assert(offsetof(CMFCTasksPaneTaskGroup, m_strName) == 0x10);
static_assert(offsetof(CMFCTasksPaneTaskGroup, m_lstTasks) == 0x18);
static_assert(offsetof(CMFCTasksPaneTaskGroup, m_bIsBottom) == 0x50);
static_assert(offsetof(CMFCTasksPaneTaskGroup, m_bIsSpecial) == 0x54);
static_assert(offsetof(CMFCTasksPaneTaskGroup, m_bIsCollapsed) == 0x58);
static_assert(offsetof(CMFCTasksPaneTaskGroup, m_rect) == 0x5c);
static_assert(offsetof(CMFCTasksPaneTaskGroup, m_rectGroup) == 0x6c);
static_assert(offsetof(CMFCTasksPaneTaskGroup, m_sizeIcon) == 0x7c);
static_assert(offsetof(CMFCTasksPaneTaskGroup, m_hIcon) == 0x88);
static_assert(offsetof(CMFCTasksPaneTaskGroup, m_clrText) == 0x90);
static_assert(offsetof(CMFCTasksPaneTaskGroup, m_clrTextHot) == 0x94);


//=============================================================================
// Visual Studio list box wrappers
//=============================================================================
class CVSListBoxBase : public CStatic {
    DECLARE_DYNAMIC(CVSListBoxBase)
public:
    CVSListBoxBase();
    virtual ~CVSListBoxBase();
public: // Retail data layout (layout.py, MSVC x64).
    CList<class CMFCButton *, class CMFCButton *> m_lstButtons; // 0xe8
    CList<unsigned long, unsigned long> m_lstKeyAccell; // 0x120
    alignas(8) unsigned char m_mapButtonIDs[0x38]; // class CMap<int, int, unsigned int, unsigned int>, unmodelled storage // 0x158
    UINT m_uiStandardBtns; // 0x190
    BOOL m_bNewItem; // 0x194
    BOOL m_bIsActualDelete; // 0x198
    BOOL m_bBrowseButton; // 0x19c
    BOOL m_bGrayDisabledButtons; // 0x1a0
    BOOL m_bDefaultCaption; // 0x1a4
    CSize m_sizeButton; // 0x1a8
    CRect m_rectCaption; // 0x1b0
    CFont m_font; // 0x1c0
    CString m_strCaption; // 0x1d0
};
static_assert(sizeof(CVSListBoxBase) == 0x1d8);
static_assert(offsetof(CVSListBoxBase, m_lstButtons) == 0xe8);
static_assert(offsetof(CVSListBoxBase, m_lstKeyAccell) == 0x120);
static_assert(offsetof(CVSListBoxBase, m_mapButtonIDs) == 0x158);
static_assert(offsetof(CVSListBoxBase, m_uiStandardBtns) == 0x190);
static_assert(offsetof(CVSListBoxBase, m_bNewItem) == 0x194);
static_assert(offsetof(CVSListBoxBase, m_bIsActualDelete) == 0x198);
static_assert(offsetof(CVSListBoxBase, m_bBrowseButton) == 0x19c);
static_assert(offsetof(CVSListBoxBase, m_bGrayDisabledButtons) == 0x1a0);
static_assert(offsetof(CVSListBoxBase, m_bDefaultCaption) == 0x1a4);
static_assert(offsetof(CVSListBoxBase, m_sizeButton) == 0x1a8);
static_assert(offsetof(CVSListBoxBase, m_rectCaption) == 0x1b0);
static_assert(offsetof(CVSListBoxBase, m_font) == 0x1c0);
static_assert(offsetof(CVSListBoxBase, m_strCaption) == 0x1d0);


class CMFCEditBrowseCtrl : public CEdit {
    DECLARE_DYNAMIC(CMFCEditBrowseCtrl)
public:
    CMFCEditBrowseCtrl();
    ~CMFCEditBrowseCtrl() override;
    int m_nBrowseButtonWidth; // 0xe8
    BOOL m_bIsButtonPressed; // 0xec
    BOOL m_bIsButtonHighlighted; // 0xf0
    BOOL m_bIsButtonCaptured; // 0xf4
    BOOL m_bDefaultImage; // 0xf8
    CRect m_rectBtn; // 0xfc
    CSize m_sizeImage; // 0x10c
    CString m_strDefFileExt; // 0x118
    CString m_strFileFilter; // 0x120
    DWORD m_dwFileDialogFlags; // 0x128
    CString m_strBrowseFolderTitle; // 0x130
    UINT m_ulBrowseFolderFlags; // 0x138
    int m_Mode; // 0x13c
    CImageList m_ImageBrowse; // 0x140
};
static_assert(sizeof(CMFCEditBrowseCtrl) == 0x150);
static_assert(offsetof(CMFCEditBrowseCtrl, m_nBrowseButtonWidth) == 0xe8);
static_assert(offsetof(CMFCEditBrowseCtrl, m_bIsButtonPressed) == 0xec);
static_assert(offsetof(CMFCEditBrowseCtrl, m_bIsButtonHighlighted) == 0xf0);
static_assert(offsetof(CMFCEditBrowseCtrl, m_bIsButtonCaptured) == 0xf4);
static_assert(offsetof(CMFCEditBrowseCtrl, m_bDefaultImage) == 0xf8);
static_assert(offsetof(CMFCEditBrowseCtrl, m_rectBtn) == 0xfc);
static_assert(offsetof(CMFCEditBrowseCtrl, m_sizeImage) == 0x10c);
static_assert(offsetof(CMFCEditBrowseCtrl, m_strDefFileExt) == 0x118);
static_assert(offsetof(CMFCEditBrowseCtrl, m_strFileFilter) == 0x120);
static_assert(offsetof(CMFCEditBrowseCtrl, m_dwFileDialogFlags) == 0x128);
static_assert(offsetof(CMFCEditBrowseCtrl, m_strBrowseFolderTitle) == 0x130);
static_assert(offsetof(CMFCEditBrowseCtrl, m_ulBrowseFolderFlags) == 0x138);
static_assert(offsetof(CMFCEditBrowseCtrl, m_Mode) == 0x13c);
static_assert(offsetof(CMFCEditBrowseCtrl, m_ImageBrowse) == 0x140);

class CVSListBoxEditCtrl : public CMFCEditBrowseCtrl {
    DECLARE_DYNAMIC(CVSListBoxEditCtrl)
public:
    CVSListBoxEditCtrl();
    virtual ~CVSListBoxEditCtrl();
public: // Retail data layout (layout.py, MSVC x64).
    BOOL m_bLocked; // 0x150
    CVSListBoxBase * m_pParentList; // 0x158
};
static_assert(sizeof(CVSListBoxEditCtrl) == 0x160);
static_assert(offsetof(CVSListBoxEditCtrl, m_bLocked) == 0x150);
static_assert(offsetof(CVSListBoxEditCtrl, m_pParentList) == 0x158);


class CVSListBox : public CVSListBoxBase {
    DECLARE_DYNAMIC(CVSListBox)
public:
    CVSListBox();
    virtual ~CVSListBox();

    virtual int AddItem(const CString& strText, uintptr_t dwData = 0, int nIndex = -1);
    virtual int RemoveItem(int nIndex);
    virtual int GetCount() const;
    virtual int GetSelItem() const;
    virtual int SelectItem(int nIndex);
    virtual int EditItem(int nIndex);
    virtual uintptr_t GetItemData(int nIndex) const;
    virtual void SetItemData(int nIndex, uintptr_t dwData);
    virtual CString GetItemText(int nIndex) const;
    virtual void SetItemText(int nIndex, const CString& strText);
public: // Retail data layout (layout.py, MSVC x64).
    CListCtrl * m_pWndList; // 0x1d8
    CPoint m_ptClick; // 0x1e0
    CVSListBoxEditCtrl m_wndEdit; // 0x1e8
};
static_assert(sizeof(CVSListBox) == 0x348);
static_assert(offsetof(CVSListBox, m_pWndList) == 0x1d8);
static_assert(offsetof(CVSListBox, m_ptClick) == 0x1e0);
static_assert(offsetof(CVSListBox, m_wndEdit) == 0x1e8);


//=============================================================================
// Wave 2 D2D/Animation minimal declarations
//=============================================================================
struct CD2DColorF {
    float r;
    float g;
    float b;
    float a;
};
struct D2D_POINT_2F;
struct D2D_SIZE_F;
struct D2D_SIZE_U;
struct D2D_RECT_F;
struct D2D1_ELLIPSE;
struct D2D1_ROUNDED_RECT;

class CD2DPointF {
public:
    CD2DPointF();
    CD2DPointF(float x, float y);
    CD2DPointF(const CPoint& point);
    CD2DPointF(const D2D_POINT_2F& point);
    CD2DPointF(const D2D_POINT_2F* point);

    float x;
    float y;
};

class CD2DSizeF {
public:
    CD2DSizeF();
    CD2DSizeF(float width, float height);
    CD2DSizeF(const CSize& size);
    CD2DSizeF(const D2D_SIZE_F& size);
    CD2DSizeF(const D2D_SIZE_F* size);

    float width;
    float height;
};

class CD2DRectF {
public:
    CD2DRectF();
    CD2DRectF(float left, float top, float right, float bottom);
    CD2DRectF(const CRect& rect);
    CD2DRectF(const D2D_RECT_F& rect);
    CD2DRectF(const D2D_RECT_F* rect);

    float left;
    float top;
    float right;
    float bottom;
};

class CD2DEllipse {
public:
    CD2DEllipse();
    CD2DEllipse(const CD2DPointF& point, const CD2DSizeF& radius);
    CD2DEllipse(const CD2DRectF& rect);
    CD2DEllipse(const D2D1_ELLIPSE& ellipse);
    CD2DEllipse(const D2D1_ELLIPSE* ellipse);

    CD2DPointF point;
    CD2DSizeF radius;
};

class CD2DRoundedRect {
public:
    CD2DRoundedRect();
    CD2DRoundedRect(const CD2DRectF& rect, const CD2DSizeF& radius);
    CD2DRoundedRect(const D2D1_ROUNDED_RECT& roundedRect);
    CD2DRoundedRect(const D2D1_ROUNDED_RECT* roundedRect);

    CD2DRectF rect;
    CD2DSizeF radius;
};

struct ID2D1RenderTarget;
struct ID2D1DCRenderTarget;
struct ID2D1HwndRenderTarget;
struct ID2D1BitmapRenderTarget;
class CD2DTextFormat;
class CD2DBitmap;

class CRenderTarget : public CObject {
    DECLARE_DYNAMIC(CRenderTarget)
public:
    CRenderTarget();
    virtual ~CRenderTarget();

    void Attach(void* pRenderTarget);
    void* Detach();
    void BeginDraw();
    long EndDraw();
    int Destroy(int deleteResources = TRUE);
    void Clear(CD2DColorF color);

    void DrawLine(const CD2DPointF& p0, const CD2DPointF& p1);
    void DrawRectangle(const CD2DRectF& rect);
    void DrawEllipse(const CD2DEllipse& ellipse);
    void DrawRoundedRectangle(const CD2DRoundedRect& rect);
    void FillRectangle(const CD2DRectF& rect);
    void FillEllipse(const CD2DEllipse& ellipse);
    void FillRoundedRectangle(const CD2DRoundedRect& rect);

    static CD2DColorF COLORREF_TO_D2DCOLOR(COLORREF color, int alpha = 255);
    CD2DSizeF GetDpi() const;
    void SetDpi(const CD2DSizeF& dpi);
    CD2DSizeF GetSize() const;
    void GetTags(unsigned __int64* pTag1, unsigned __int64* pTag2) const;
    void SetTags(unsigned __int64 tag1, unsigned __int64 tag2);
    void ReCreateResources();

    BOOL IsValid() const { return m_pRenderTarget != nullptr; }
    ID2D1RenderTarget* GetRenderTarget() { return m_pRenderTarget; }
    operator ID2D1RenderTarget*() { return m_pRenderTarget; }

    // Retail x64 storage, read directly by client-inline accessors.
    ID2D1RenderTarget* m_pRenderTarget;
    CObList m_lstResources;
    CD2DTextFormat* m_pTextFormatDefault;
};
static_assert(sizeof(CRenderTarget) == 80, "retail CRenderTarget layout");
static_assert(offsetof(CRenderTarget, m_pRenderTarget) == 8, "render interface offset");
static_assert(offsetof(CRenderTarget, m_lstResources) == 16, "resource list offset");
static_assert(offsetof(CRenderTarget, m_pTextFormatDefault) == 72, "default format offset");

class CDCRenderTarget : public CRenderTarget {
    DECLARE_DYNAMIC(CDCRenderTarget)
public:
    CDCRenderTarget();

    void Attach(void* pRenderTarget);
    void* Detach();
    int Create(const void* pRenderTargetProperties);
    int BindDC(const CDC& dc, const CRect& rect);
    ID2D1DCRenderTarget* GetDCRenderTarget() { return m_pDCRenderTarget; }
    operator ID2D1DCRenderTarget*() { return m_pDCRenderTarget; }
    ID2D1DCRenderTarget* m_pDCRenderTarget = nullptr;
};
static_assert(sizeof(CDCRenderTarget) == 88, "retail CDCRenderTarget layout");

class CHwndRenderTarget : public CRenderTarget {
public:
    explicit CHwndRenderTarget(HWND hwnd = nullptr);
    CRuntimeClass* GetRuntimeClass() const override;
    void Attach(ID2D1HwndRenderTarget*);
    ID2D1HwndRenderTarget* Detach();
    int Create(HWND);
    int ReCreate(HWND);
    int Resize(const D2D_SIZE_U&);
    ID2D1HwndRenderTarget* GetHwndRenderTarget() { return m_pHwndRenderTarget; }
    operator ID2D1HwndRenderTarget*() { return m_pHwndRenderTarget; }
    HWND GetHwnd() const;
    ID2D1HwndRenderTarget* m_pHwndRenderTarget = nullptr;
};
static_assert(sizeof(CHwndRenderTarget) == 88, "retail CHwndRenderTarget layout");

class CBitmapRenderTarget : public CRenderTarget {
public:
    CBitmapRenderTarget() = default;
    CRuntimeClass* GetRuntimeClass() const override;
    void Attach(ID2D1BitmapRenderTarget*);
    ID2D1BitmapRenderTarget* Detach();
    int GetBitmap(CD2DBitmap&);
    ID2D1BitmapRenderTarget* GetBitmapRenderTarget() { return m_pBitmapRenderTarget; }
    operator ID2D1BitmapRenderTarget*() { return m_pBitmapRenderTarget; }
    ID2D1BitmapRenderTarget* m_pBitmapRenderTarget = nullptr;
};
static_assert(sizeof(CBitmapRenderTarget) == 88, "retail CBitmapRenderTarget layout");

class CAnimationVariable {
public:
    explicit CAnimationVariable(double defaultValue = 0.0);
    virtual ~CAnimationVariable();

    virtual int Create(void* pAnimationManager);
    void AddTransition(void* pTransition);
    void ClearTransitions(int bAutodestroy = TRUE);
    void EnableValueChangedEvent(void* pController, int bEnable);
    void EnableIntegerValueChangedEvent(void* pController, int bEnable);
    void SetDefaultValue(double value);
    long GetValue(double& value);
    long GetValue(int& value);
    int CreateTransitions(void* pTransitionLibrary, void* pTransitionFactory);
    void ApplyTransitions(void* pController, void* pStoryboard, int bDependOnKeyframes);

protected:
public:
    // Retail members, in header order (layout.py, MSVC x64).
    void* m_variable; // +0x8
    DOUBLE m_dblDefaultValue; // +0x10
    CObList m_lstTransitions; // +0x18
    void* m_pParentObject; // +0x50
    BOOL m_bAutodestroyTransitions; // +0x58
};

// Ribbon window/container classes. Raw base tails reserve unmodelled retail base state.
class CMFCRibbonPanelMenuBar;
class CMFCRibbonKeyTip;
class CMFCRibbonPanelMenuBar : public CMFCPopupMenuBar {
public:
    BOOL m_bTracked; // 0x1420
    BOOL m_bSimpleMode; // 0x1424
    BOOL m_bIsMenuMode; // 0x1428
    BOOL m_bIsDefaultMenuLook; // 0x142c
    BOOL m_bIsQATPopup; // 0x1430
    BOOL m_bCustomizeMenu; // 0x1434
    BOOL m_bIsFloaty; // 0x1438
    BOOL m_bHasKeyTips; // 0x143c
    BOOL m_bSetKeyTips; // 0x1440
    BOOL m_bAutoCommandTimer; // 0x1444
    CSize m_sizePrefered; // 0x1448
    CSize m_sizeCategory; // 0x1450
    CRect m_rectAutoCommand; // 0x1458
    CPoint m_ptStartMenu; // 0x1468
    CScrollBar m_wndScrollBarVert; // 0x1470
    CMFCRibbonBar * m_pRibbonBar; // 0x1558
    CMFCRibbonPanel * m_pPanel; // 0x1560
    CMFCRibbonPanel * m_pPanelOrigin; // 0x1568
    CMFCRibbonButton * m_pDelayedCloseButton; // 0x1570
    CMFCRibbonButton * m_pDelayedButton; // 0x1578
    CMFCRibbonCategory * m_pCategory; // 0x1580
    CMFCRibbonBaseElement * m_pPressed; // 0x1588
};
static_assert(sizeof(CMFCRibbonPanelMenuBar) == 0x1590, "retail CMFCRibbonPanelMenuBar size");
static_assert(offsetof(CMFCRibbonPanelMenuBar, m_bTracked) == 0x1420, "CMFCRibbonPanelMenuBar::m_bTracked");
static_assert(offsetof(CMFCRibbonPanelMenuBar, m_bSimpleMode) == 0x1424, "CMFCRibbonPanelMenuBar::m_bSimpleMode");
static_assert(offsetof(CMFCRibbonPanelMenuBar, m_bIsMenuMode) == 0x1428, "CMFCRibbonPanelMenuBar::m_bIsMenuMode");
static_assert(offsetof(CMFCRibbonPanelMenuBar, m_bIsDefaultMenuLook) == 0x142c, "CMFCRibbonPanelMenuBar::m_bIsDefaultMenuLook");
static_assert(offsetof(CMFCRibbonPanelMenuBar, m_bIsQATPopup) == 0x1430, "CMFCRibbonPanelMenuBar::m_bIsQATPopup");
static_assert(offsetof(CMFCRibbonPanelMenuBar, m_bCustomizeMenu) == 0x1434, "CMFCRibbonPanelMenuBar::m_bCustomizeMenu");
static_assert(offsetof(CMFCRibbonPanelMenuBar, m_bIsFloaty) == 0x1438, "CMFCRibbonPanelMenuBar::m_bIsFloaty");
static_assert(offsetof(CMFCRibbonPanelMenuBar, m_bHasKeyTips) == 0x143c, "CMFCRibbonPanelMenuBar::m_bHasKeyTips");
static_assert(offsetof(CMFCRibbonPanelMenuBar, m_bSetKeyTips) == 0x1440, "CMFCRibbonPanelMenuBar::m_bSetKeyTips");
static_assert(offsetof(CMFCRibbonPanelMenuBar, m_bAutoCommandTimer) == 0x1444, "CMFCRibbonPanelMenuBar::m_bAutoCommandTimer");
static_assert(offsetof(CMFCRibbonPanelMenuBar, m_sizePrefered) == 0x1448, "CMFCRibbonPanelMenuBar::m_sizePrefered");
static_assert(offsetof(CMFCRibbonPanelMenuBar, m_sizeCategory) == 0x1450, "CMFCRibbonPanelMenuBar::m_sizeCategory");
static_assert(offsetof(CMFCRibbonPanelMenuBar, m_rectAutoCommand) == 0x1458, "CMFCRibbonPanelMenuBar::m_rectAutoCommand");
static_assert(offsetof(CMFCRibbonPanelMenuBar, m_ptStartMenu) == 0x1468, "CMFCRibbonPanelMenuBar::m_ptStartMenu");
static_assert(offsetof(CMFCRibbonPanelMenuBar, m_wndScrollBarVert) == 0x1470, "CMFCRibbonPanelMenuBar::m_wndScrollBarVert");
static_assert(offsetof(CMFCRibbonPanelMenuBar, m_pRibbonBar) == 0x1558, "CMFCRibbonPanelMenuBar::m_pRibbonBar");
static_assert(offsetof(CMFCRibbonPanelMenuBar, m_pPanel) == 0x1560, "CMFCRibbonPanelMenuBar::m_pPanel");
static_assert(offsetof(CMFCRibbonPanelMenuBar, m_pPanelOrigin) == 0x1568, "CMFCRibbonPanelMenuBar::m_pPanelOrigin");
static_assert(offsetof(CMFCRibbonPanelMenuBar, m_pDelayedCloseButton) == 0x1570, "CMFCRibbonPanelMenuBar::m_pDelayedCloseButton");
static_assert(offsetof(CMFCRibbonPanelMenuBar, m_pDelayedButton) == 0x1578, "CMFCRibbonPanelMenuBar::m_pDelayedButton");
static_assert(offsetof(CMFCRibbonPanelMenuBar, m_pCategory) == 0x1580, "CMFCRibbonPanelMenuBar::m_pCategory");
static_assert(offsetof(CMFCRibbonPanelMenuBar, m_pPressed) == 0x1588, "CMFCRibbonPanelMenuBar::m_pPressed");
class CMFCRibbonPanelMenu : public CMFCPopupMenu {
public:
    CMFCRibbonPanelMenuBar m_wndRibbonBar; // 0x19c8
    BOOL m_bForceClose; // 0x2f58
};
static_assert(sizeof(CMFCRibbonPanelMenu) == 0x2f60, "retail CMFCRibbonPanelMenu size");
static_assert(offsetof(CMFCRibbonPanelMenu, m_wndRibbonBar) == 0x19c8, "CMFCRibbonPanelMenu::m_wndRibbonBar");
static_assert(offsetof(CMFCRibbonPanelMenu, m_bForceClose) == 0x2f58, "CMFCRibbonPanelMenu::m_bForceClose");
class CMFCRibbonMiniToolBar : public CMFCRibbonPanelMenu {
public:
    BOOL m_bContextMenuMode; // 0x2f60
    BYTE m_nTransparency; // 0x2f64
    BOOL m_bWasHovered; // 0x2f68
    BOOL m_bWasDroppedDown; // 0x2f6c
};
static_assert(sizeof(CMFCRibbonMiniToolBar) == 0x2f70, "retail CMFCRibbonMiniToolBar size");
static_assert(offsetof(CMFCRibbonMiniToolBar, m_bContextMenuMode) == 0x2f60, "CMFCRibbonMiniToolBar::m_bContextMenuMode");
static_assert(offsetof(CMFCRibbonMiniToolBar, m_nTransparency) == 0x2f64, "CMFCRibbonMiniToolBar::m_nTransparency");
static_assert(offsetof(CMFCRibbonMiniToolBar, m_bWasHovered) == 0x2f68, "CMFCRibbonMiniToolBar::m_bWasHovered");
static_assert(offsetof(CMFCRibbonMiniToolBar, m_bWasDroppedDown) == 0x2f6c, "CMFCRibbonMiniToolBar::m_bWasDroppedDown");
class CMFCRibbonKeyTip : public CWnd {
public:
    CMFCRibbonBaseElement * m_pElement; // 0xe8
    CRect m_rectScreen; // 0xf0
    BOOL m_bIsMenu; // 0x100
};
static_assert(sizeof(CMFCRibbonKeyTip) == 0x108, "retail CMFCRibbonKeyTip size");
static_assert(offsetof(CMFCRibbonKeyTip, m_pElement) == 0xe8, "CMFCRibbonKeyTip::m_pElement");
static_assert(offsetof(CMFCRibbonKeyTip, m_rectScreen) == 0xf0, "CMFCRibbonKeyTip::m_rectScreen");
static_assert(offsetof(CMFCRibbonKeyTip, m_bIsMenu) == 0x100, "CMFCRibbonKeyTip::m_bIsMenu");
class CMFCRibbonRichEditCtrl : public CRichEditCtrl {
public:
    CMFCRibbonEdit* m_edit; // retail reference // 0xe8
    BOOL m_bTracked; // 0xf0
    BOOL m_bIsHighlighted; // 0xf4
    BOOL m_bIsContextMenu; // 0xf8
    CString m_strOldText; // 0x100
};
static_assert(sizeof(CMFCRibbonRichEditCtrl) == 0x108, "retail CMFCRibbonRichEditCtrl size");
static_assert(offsetof(CMFCRibbonRichEditCtrl, m_edit) == 0xe8, "CMFCRibbonRichEditCtrl::m_edit");
static_assert(offsetof(CMFCRibbonRichEditCtrl, m_bTracked) == 0xf0, "CMFCRibbonRichEditCtrl::m_bTracked");
static_assert(offsetof(CMFCRibbonRichEditCtrl, m_bIsHighlighted) == 0xf4, "CMFCRibbonRichEditCtrl::m_bIsHighlighted");
static_assert(offsetof(CMFCRibbonRichEditCtrl, m_bIsContextMenu) == 0xf8, "CMFCRibbonRichEditCtrl::m_bIsContextMenu");
static_assert(offsetof(CMFCRibbonRichEditCtrl, m_strOldText) == 0x100, "CMFCRibbonRichEditCtrl::m_strOldText");
class CRibbonCategoryScroll {
public:
    alignas(8) unsigned char m_unmodelledRibbonButton[0x270];
    BOOL m_bIsLeft; // 0x270
};
static_assert(sizeof(CRibbonCategoryScroll) == 0x278, "retail CRibbonCategoryScroll size");
static_assert(offsetof(CRibbonCategoryScroll, m_bIsLeft) == 0x270, "CRibbonCategoryScroll::m_bIsLeft");
#include "afxribboninfostorage.h"
class CMFCRibbonInfo {
public:
    void* vfptr;
    CSize m_sizeImage[2]; // 0x8
    openmfc::ribbon_info::RI_XRibbonBar m_RibbonBar; // 0x18
    DWORD m_dwVersion; // 0x4c8
    openmfc::ribbon_info::RI_XInfoError m_Error; // 0x4d0
};
static_assert(sizeof(CMFCRibbonInfo) == 0x4e8, "retail CMFCRibbonInfo size");
static_assert(offsetof(CMFCRibbonInfo, m_sizeImage) == 0x8, "CMFCRibbonInfo::m_sizeImage");
static_assert(offsetof(CMFCRibbonInfo, m_RibbonBar) == 0x18, "CMFCRibbonInfo::m_RibbonBar");
static_assert(offsetof(CMFCRibbonInfo, m_dwVersion) == 0x4c8, "CMFCRibbonInfo::m_dwVersion");
static_assert(offsetof(CMFCRibbonInfo, m_Error) == 0x4d0, "CMFCRibbonInfo::m_Error");
// Retail ABI checks for the frame, docking, menu and application family.
static_assert(sizeof(CFrameWndEx) == 0x6f0, "CFrameWndEx retail sizeof");
static_assert(offsetof(CFrameWndEx, m_bIsTlbCustMode) == 0x1d8, "CFrameWndEx::m_bIsTlbCustMode");
static_assert(offsetof(CFrameWndEx, m_bContextHelp) == 0x1dc, "CFrameWndEx::m_bContextHelp");
static_assert(offsetof(CFrameWndEx, m_bWasMaximized) == 0x1e0, "CFrameWndEx::m_bWasMaximized");
static_assert(offsetof(CFrameWndEx, m_bIsMinimized) == 0x1e4, "CFrameWndEx::m_bIsMinimized");
static_assert(offsetof(CFrameWndEx, m_hmenuWindow) == 0x1e8, "CFrameWndEx::m_hmenuWindow");
static_assert(offsetof(CFrameWndEx, m_Impl) == 0x1f0, "CFrameWndEx::m_Impl");
static_assert(offsetof(CFrameWndEx, m_dockManager) == 0x380, "CFrameWndEx::m_dockManager");
static_assert(offsetof(CFrameWndEx, m_pPrintPreviewFrame) == 0x6e8, "CFrameWndEx::m_pPrintPreviewFrame");
static_assert(sizeof(CMDIFrameWndEx) == 0x4710, "CMDIFrameWndEx retail sizeof");
static_assert(offsetof(CMDIFrameWndEx, m_strWindowsDlgMenuText) == 0x1e0, "CMDIFrameWndEx::m_strWindowsDlgMenuText");
static_assert(offsetof(CMDIFrameWndEx, m_hmenuWindow) == 0x1e8, "CMDIFrameWndEx::m_hmenuWindow");
static_assert(offsetof(CMDIFrameWndEx, m_uiWindowsDlgMenuId) == 0x1f0, "CMDIFrameWndEx::m_uiWindowsDlgMenuId");
static_assert(offsetof(CMDIFrameWndEx, m_bIsTlbCustMode) == 0x1f4, "CMDIFrameWndEx::m_bIsTlbCustMode");
static_assert(offsetof(CMDIFrameWndEx, m_bContextHelp) == 0x1f8, "CMDIFrameWndEx::m_bContextHelp");
static_assert(offsetof(CMDIFrameWndEx, m_bDoSubclass) == 0x1fc, "CMDIFrameWndEx::m_bDoSubclass");
static_assert(offsetof(CMDIFrameWndEx, m_bShowWindowsDlgAlways) == 0x200, "CMDIFrameWndEx::m_bShowWindowsDlgAlways");
static_assert(offsetof(CMDIFrameWndEx, m_bShowWindowsDlgHelpButton) == 0x204, "CMDIFrameWndEx::m_bShowWindowsDlgHelpButton");
static_assert(offsetof(CMDIFrameWndEx, m_bCanConvertControlBarToMDIChild) == 0x208, "CMDIFrameWndEx::m_bCanConvertControlBarToMDIChild");
static_assert(offsetof(CMDIFrameWndEx, m_bWasMaximized) == 0x20c, "CMDIFrameWndEx::m_bWasMaximized");
static_assert(offsetof(CMDIFrameWndEx, m_bIsMinimized) == 0x210, "CMDIFrameWndEx::m_bIsMinimized");
static_assert(offsetof(CMDIFrameWndEx, m_bClosing) == 0x214, "CMDIFrameWndEx::m_bClosing");
static_assert(offsetof(CMDIFrameWndEx, m_nFrameID) == 0x218, "CMDIFrameWndEx::m_nFrameID");
static_assert(offsetof(CMDIFrameWndEx, m_pPrintPreviewFrame) == 0x220, "CMDIFrameWndEx::m_pPrintPreviewFrame");
static_assert(offsetof(CMDIFrameWndEx, m_dockManager) == 0x228, "CMDIFrameWndEx::m_dockManager");
static_assert(offsetof(CMDIFrameWndEx, m_Impl) == 0x590, "CMDIFrameWndEx::m_Impl");
static_assert(offsetof(CMDIFrameWndEx, m_wndClientArea) == 0x720, "CMDIFrameWndEx::m_wndClientArea");
static_assert(sizeof(CMDIChildWndEx) == 0x818, "CMDIChildWndEx retail sizeof");
static_assert(offsetof(CMDIChildWndEx, m_pRelatedTabGroup) == 0x1e8, "CMDIChildWndEx::m_pRelatedTabGroup");
static_assert(offsetof(CMDIChildWndEx, m_bToBeDestroyed) == 0x1f0, "CMDIChildWndEx::m_bToBeDestroyed");
static_assert(offsetof(CMDIChildWndEx, m_bWasMaximized) == 0x1f4, "CMDIChildWndEx::m_bWasMaximized");
static_assert(offsetof(CMDIChildWndEx, m_bIsMinimized) == 0x1f8, "CMDIChildWndEx::m_bIsMinimized");
static_assert(offsetof(CMDIChildWndEx, m_rectOriginal) == 0x1fc, "CMDIChildWndEx::m_rectOriginal");
static_assert(offsetof(CMDIChildWndEx, m_bActivating) == 0x20c, "CMDIChildWndEx::m_bActivating");
static_assert(offsetof(CMDIChildWndEx, m_bInOnCreate) == 0x210, "CMDIChildWndEx::m_bInOnCreate");
static_assert(offsetof(CMDIChildWndEx, m_Impl) == 0x218, "CMDIChildWndEx::m_Impl");
static_assert(offsetof(CMDIChildWndEx, m_dockManager) == 0x3a8, "CMDIChildWndEx::m_dockManager");
static_assert(offsetof(CMDIChildWndEx, m_pTabbedControlBar) == 0x710, "CMDIChildWndEx::m_pTabbedControlBar");
static_assert(offsetof(CMDIChildWndEx, m_pMDIFrame) == 0x718, "CMDIChildWndEx::m_pMDIFrame");
static_assert(offsetof(CMDIChildWndEx, m_tabProxyWnd) == 0x720, "CMDIChildWndEx::m_tabProxyWnd");
static_assert(offsetof(CMDIChildWndEx, m_bTabRegistered) == 0x810, "CMDIChildWndEx::m_bTabRegistered");
static_assert(offsetof(CMDIChildWndEx, m_bEnableTaskbarThumbnailClip) == 0x814, "CMDIChildWndEx::m_bEnableTaskbarThumbnailClip");
static_assert(sizeof(CDockingManager) == 0x368, "CDockingManager retail sizeof");
static_assert(offsetof(CDockingManager, m_bEnableAdjustLayout) == 0x8, "CDockingManager::m_bEnableAdjustLayout");
static_assert(offsetof(CDockingManager, m_bLockUpdate) == 0xc, "CDockingManager::m_bLockUpdate");
static_assert(offsetof(CDockingManager, m_bSizeFrame) == 0x10, "CDockingManager::m_bSizeFrame");
static_assert(offsetof(CDockingManager, m_rectInPlace) == 0x14, "CDockingManager::m_rectInPlace");
static_assert(offsetof(CDockingManager, m_lstControlBars) == 0x28, "CDockingManager::m_lstControlBars");
static_assert(offsetof(CDockingManager, m_lstAutoHideBars) == 0x60, "CDockingManager::m_lstAutoHideBars");
static_assert(offsetof(CDockingManager, m_lstLoadedBars) == 0x98, "CDockingManager::m_lstLoadedBars");
static_assert(offsetof(CDockingManager, m_lstNonFloatingBars) == 0xd0, "CDockingManager::m_lstNonFloatingBars");
static_assert(offsetof(CDockingManager, m_lstLoadedMiniFrames) == 0x108, "CDockingManager::m_lstLoadedMiniFrames");
static_assert(offsetof(CDockingManager, m_lstLoadedAutoHideBarIDs) == 0x140, "CDockingManager::m_lstLoadedAutoHideBarIDs");
static_assert(offsetof(CDockingManager, m_lstMiniFrames) == 0x178, "CDockingManager::m_lstMiniFrames");
static_assert(offsetof(CDockingManager, m_pParentWnd) == 0x1b0, "CDockingManager::m_pParentWnd");
static_assert(offsetof(CDockingManager, m_rectDockBarBounds) == 0x1b8, "CDockingManager::m_rectDockBarBounds");
static_assert(offsetof(CDockingManager, m_rectClientAreaBounds) == 0x1c8, "CDockingManager::m_rectClientAreaBounds");
static_assert(offsetof(CDockingManager, m_rectOuterEdgeBounds) == 0x1d8, "CDockingManager::m_rectOuterEdgeBounds");
static_assert(offsetof(CDockingManager, m_dwEnabledDockBars) == 0x1e8, "CDockingManager::m_dwEnabledDockBars");
static_assert(offsetof(CDockingManager, m_dwEnabledSlideBars) == 0x1ec, "CDockingManager::m_dwEnabledSlideBars");
static_assert(offsetof(CDockingManager, m_pLastTargetBar) == 0x1f0, "CDockingManager::m_pLastTargetBar");
static_assert(offsetof(CDockingManager, m_pLastMultiMiniFrame) == 0x1f8, "CDockingManager::m_pLastMultiMiniFrame");
static_assert(offsetof(CDockingManager, m_clkLastTime) == 0x200, "CDockingManager::m_clkLastTime");
static_assert(offsetof(CDockingManager, m_statusLast) == 0x204, "CDockingManager::m_statusLast");
static_assert(offsetof(CDockingManager, m_bIsPrintPreviewMode) == 0x208, "CDockingManager::m_bIsPrintPreviewMode");
static_assert(offsetof(CDockingManager, m_lstBarsHiddenInPreview) == 0x210, "CDockingManager::m_lstBarsHiddenInPreview");
static_assert(offsetof(CDockingManager, m_pActiveSlidingWnd) == 0x248, "CDockingManager::m_pActiveSlidingWnd");
static_assert(offsetof(CDockingManager, m_bAdjustingBarLayout) == 0x250, "CDockingManager::m_bAdjustingBarLayout");
static_assert(offsetof(CDockingManager, m_bRecalcLayout) == 0x254, "CDockingManager::m_bRecalcLayout");
static_assert(offsetof(CDockingManager, m_bDisableSetDockState) == 0x258, "CDockingManager::m_bDisableSetDockState");
static_assert(offsetof(CDockingManager, m_bDisableRestoreDockState) == 0x25c, "CDockingManager::m_bDisableRestoreDockState");
static_assert(offsetof(CDockingManager, m_lstBarsHiddenOnDeactivate) == 0x260, "CDockingManager::m_lstBarsHiddenOnDeactivate");
static_assert(offsetof(CDockingManager, m_lstBarsHiddenForOLE) == 0x298, "CDockingManager::m_lstBarsHiddenForOLE");
static_assert(offsetof(CDockingManager, m_lstHiddenMDITabbedBars) == 0x2d0, "CDockingManager::m_lstHiddenMDITabbedBars");
static_assert(offsetof(CDockingManager, m_pSDManager) == 0x308, "CDockingManager::m_pSDManager");
static_assert(offsetof(CDockingManager, m_mapControlBarsInMenu) == 0x310, "CDockingManager::m_mapControlBarsInMenu");
static_assert(offsetof(CDockingManager, m_bControlBarsMenuIsShown) == 0x348, "CDockingManager::m_bControlBarsMenuIsShown");
static_assert(offsetof(CDockingManager, m_bControlBarsContextMenu) == 0x34c, "CDockingManager::m_bControlBarsContextMenu");
static_assert(offsetof(CDockingManager, m_bControlBarsContextMenuToolbarsOnly) == 0x350, "CDockingManager::m_bControlBarsContextMenuToolbarsOnly");
static_assert(offsetof(CDockingManager, m_bHiddenForOLE) == 0x354, "CDockingManager::m_bHiddenForOLE");
static_assert(offsetof(CDockingManager, m_uiCustomizeCmd) == 0x358, "CDockingManager::m_uiCustomizeCmd");
static_assert(offsetof(CDockingManager, m_strCustomizeText) == 0x360, "CDockingManager::m_strCustomizeText");
static_assert(sizeof(CDockablePane) == 0x4e0, "CDockablePane retail sizeof");
static_assert(offsetof(CDockablePane, m_rectCloseButton) == 0x3f8, "CDockablePane::m_rectCloseButton");
static_assert(offsetof(CDockablePane, m_bPrepareToFloat) == 0x408, "CDockablePane::m_bPrepareToFloat");
static_assert(offsetof(CDockablePane, m_bReadyToFloat) == 0x409, "CDockablePane::m_bReadyToFloat");
static_assert(offsetof(CDockablePane, m_cyGripper) == 0x40c, "CDockablePane::m_cyGripper");
static_assert(offsetof(CDockablePane, m_nLastPercent) == 0x410, "CDockablePane::m_nLastPercent");
static_assert(offsetof(CDockablePane, m_nBorderSize) == 0x414, "CDockablePane::m_nBorderSize");
static_assert(offsetof(CDockablePane, m_bHasGripper) == 0x418, "CDockablePane::m_bHasGripper");
static_assert(offsetof(CDockablePane, m_bActive) == 0x41c, "CDockablePane::m_bActive");
static_assert(offsetof(CDockablePane, m_bEnableAutoHideAll) == 0x420, "CDockablePane::m_bEnableAutoHideAll");
static_assert(offsetof(CDockablePane, m_dwSCBStyle) == 0x424, "CDockablePane::m_dwSCBStyle");
static_assert(offsetof(CDockablePane, m_rectRedraw) == 0x428, "CDockablePane::m_rectRedraw");
static_assert(offsetof(CDockablePane, m_bPinState) == 0x438, "CDockablePane::m_bPinState");
static_assert(offsetof(CDockablePane, m_nAutoHideConditionTimerID) == 0x440, "CDockablePane::m_nAutoHideConditionTimerID");
static_assert(offsetof(CDockablePane, m_nSlideTimer) == 0x448, "CDockablePane::m_nSlideTimer");
static_assert(offsetof(CDockablePane, m_nSlideStep) == 0x450, "CDockablePane::m_nSlideStep");
static_assert(offsetof(CDockablePane, m_nSlideDelta) == 0x454, "CDockablePane::m_nSlideDelta");
static_assert(offsetof(CDockablePane, m_rectRestored) == 0x458, "CDockablePane::m_rectRestored");
static_assert(offsetof(CDockablePane, m_bIsSliding) == 0x468, "CDockablePane::m_bIsSliding");
static_assert(offsetof(CDockablePane, m_bIsResizing) == 0x46c, "CDockablePane::m_bIsResizing");
static_assert(offsetof(CDockablePane, m_bIsHiding) == 0x470, "CDockablePane::m_bIsHiding");
static_assert(offsetof(CDockablePane, m_ahSlideMode) == 0x474, "CDockablePane::m_ahSlideMode");
static_assert(offsetof(CDockablePane, m_pAutoHideButton) == 0x478, "CDockablePane::m_pAutoHideButton");
static_assert(offsetof(CDockablePane, m_pAutoHideBar) == 0x480, "CDockablePane::m_pAutoHideBar");
static_assert(offsetof(CDockablePane, m_arrButtons) == 0x488, "CDockablePane::m_arrButtons");
static_assert(offsetof(CDockablePane, m_pTabbedControlBarRTC) == 0x4b0, "CDockablePane::m_pTabbedControlBarRTC");
static_assert(offsetof(CDockablePane, m_pToolTip) == 0x4b8, "CDockablePane::m_pToolTip");
static_assert(offsetof(CDockablePane, m_hDefaultSlider) == 0x4c0, "CDockablePane::m_hDefaultSlider");
static_assert(offsetof(CDockablePane, m_hRestoredDefaultSlider) == 0x4c8, "CDockablePane::m_hRestoredDefaultSlider");
static_assert(offsetof(CDockablePane, m_nHot) == 0x4d0, "CDockablePane::m_nHot");
static_assert(offsetof(CDockablePane, m_nHit) == 0x4d4, "CDockablePane::m_nHit");
static_assert(offsetof(CDockablePane, m_bCaptionButtonsCaptured) == 0x4d8, "CDockablePane::m_bCaptionButtonsCaptured");
static_assert(sizeof(CWinAppEx) == 0x1c8, "CWinAppEx retail sizeof");
static_assert(offsetof(CWinAppEx, m_bLoadUserToolbars) == 0x178, "CWinAppEx::m_bLoadUserToolbars");
static_assert(offsetof(CWinAppEx, m_bExitingFullScreenMode) == 0x17c, "CWinAppEx::m_bExitingFullScreenMode");
static_assert(offsetof(CWinAppEx, m_strRegSection) == 0x180, "CWinAppEx::m_strRegSection");
static_assert(offsetof(CWinAppEx, m_bKeyboardManagerAutocreated) == 0x188, "CWinAppEx::m_bKeyboardManagerAutocreated");
static_assert(offsetof(CWinAppEx, m_bContextMenuManagerAutocreated) == 0x18c, "CWinAppEx::m_bContextMenuManagerAutocreated");
static_assert(offsetof(CWinAppEx, m_bMouseManagerAutocreated) == 0x190, "CWinAppEx::m_bMouseManagerAutocreated");
static_assert(offsetof(CWinAppEx, m_bUserToolsManagerAutoCreated) == 0x194, "CWinAppEx::m_bUserToolsManagerAutoCreated");
static_assert(offsetof(CWinAppEx, m_bTearOffManagerAutoCreated) == 0x198, "CWinAppEx::m_bTearOffManagerAutoCreated");
static_assert(offsetof(CWinAppEx, m_bShellManagerAutocreated) == 0x19c, "CWinAppEx::m_bShellManagerAutocreated");
static_assert(offsetof(CWinAppEx, m_bTooltipManagerAutocreated) == 0x1a0, "CWinAppEx::m_bTooltipManagerAutocreated");
static_assert(offsetof(CWinAppEx, m_bForceDockStateLoad) == 0x1a4, "CWinAppEx::m_bForceDockStateLoad");
static_assert(offsetof(CWinAppEx, m_bLoadSaveFrameBarsOnly) == 0x1a8, "CWinAppEx::m_bLoadSaveFrameBarsOnly");
static_assert(offsetof(CWinAppEx, m_bSaveState) == 0x1ac, "CWinAppEx::m_bSaveState");
static_assert(offsetof(CWinAppEx, m_bForceImageReset) == 0x1b0, "CWinAppEx::m_bForceImageReset");
static_assert(offsetof(CWinAppEx, m_bLoadWindowPlacement) == 0x1b4, "CWinAppEx::m_bLoadWindowPlacement");
static_assert(offsetof(CWinAppEx, m_bDeferShowOnFirstWindowPlacementLoad) == 0x1b8, "CWinAppEx::m_bDeferShowOnFirstWindowPlacementLoad");
static_assert(offsetof(CWinAppEx, m_bResourceSmartUpdate) == 0x1bc, "CWinAppEx::m_bResourceSmartUpdate");
static_assert(offsetof(CWinAppEx, m_iSavedVersionMajor) == 0x1c0, "CWinAppEx::m_iSavedVersionMajor");
static_assert(offsetof(CWinAppEx, m_iSavedVersionMinor) == 0x1c4, "CWinAppEx::m_iSavedVersionMinor");
static_assert(sizeof(CContextMenuManager) == 0xc0, "CContextMenuManager retail sizeof");
static_assert(offsetof(CContextMenuManager, m_Menus) == 0x8, "CContextMenuManager::m_Menus");
static_assert(offsetof(CContextMenuManager, m_MenuNames) == 0x40, "CContextMenuManager::m_MenuNames");
static_assert(offsetof(CContextMenuManager, m_MenuOriginalItems) == 0x78, "CContextMenuManager::m_MenuOriginalItems");
static_assert(offsetof(CContextMenuManager, m_nLastCommandID) == 0xb0, "CContextMenuManager::m_nLastCommandID");
static_assert(offsetof(CContextMenuManager, m_bTrackMode) == 0xb4, "CContextMenuManager::m_bTrackMode");
static_assert(offsetof(CContextMenuManager, m_bDontCloseActiveMenu) == 0xb8, "CContextMenuManager::m_bDontCloseActiveMenu");
static_assert(sizeof(CKeyboardManager) == 0x8, "CKeyboardManager retail sizeof");
static_assert(sizeof(CUserToolsManager) == 0x70, "CUserToolsManager retail sizeof");
static_assert(offsetof(CUserToolsManager, m_lstUserTools) == 0x8, "CUserToolsManager::m_lstUserTools");
static_assert(offsetof(CUserToolsManager, m_uiCmdToolsDummy) == 0x40, "CUserToolsManager::m_uiCmdToolsDummy");
static_assert(offsetof(CUserToolsManager, m_uiCmdFirst) == 0x44, "CUserToolsManager::m_uiCmdFirst");
static_assert(offsetof(CUserToolsManager, m_uiCmdLast) == 0x48, "CUserToolsManager::m_uiCmdLast");
static_assert(offsetof(CUserToolsManager, m_pToolRTC) == 0x50, "CUserToolsManager::m_pToolRTC");
static_assert(offsetof(CUserToolsManager, m_strFilter) == 0x58, "CUserToolsManager::m_strFilter");
static_assert(offsetof(CUserToolsManager, m_strDefExt) == 0x60, "CUserToolsManager::m_strDefExt");
static_assert(offsetof(CUserToolsManager, m_uiArgumentsMenuID) == 0x68, "CUserToolsManager::m_uiArgumentsMenuID");
static_assert(offsetof(CUserToolsManager, m_uiInitialDirMenuID) == 0x6c, "CUserToolsManager::m_uiInitialDirMenuID");
static_assert(sizeof(CFrameImpl) == 0x190, "CFrameImpl retail sizeof");
static_assert(offsetof(CFrameImpl, m_uiUserToolbarFirst) == 0x8, "CFrameImpl::m_uiUserToolbarFirst");
static_assert(offsetof(CFrameImpl, m_uiUserToolbarLast) == 0xc, "CFrameImpl::m_uiUserToolbarLast");
static_assert(offsetof(CFrameImpl, m_nIDDefaultResource) == 0x10, "CFrameImpl::m_nIDDefaultResource");
static_assert(offsetof(CFrameImpl, m_nHotSysButton) == 0x14, "CFrameImpl::m_nHotSysButton");
static_assert(offsetof(CFrameImpl, m_nHitSysButton) == 0x18, "CFrameImpl::m_nHitSysButton");
static_assert(offsetof(CFrameImpl, m_uiControlbarsMenuEntryID) == 0x1c, "CFrameImpl::m_uiControlbarsMenuEntryID");
static_assert(offsetof(CFrameImpl, m_bCaptured) == 0x20, "CFrameImpl::m_bCaptured");
static_assert(offsetof(CFrameImpl, m_bIsWindowRgn) == 0x24, "CFrameImpl::m_bIsWindowRgn");
static_assert(offsetof(CFrameImpl, m_bHasBorder) == 0x28, "CFrameImpl::m_bHasBorder");
static_assert(offsetof(CFrameImpl, m_bIsMDIChildFrame) == 0x2c, "CFrameImpl::m_bIsMDIChildFrame");
static_assert(offsetof(CFrameImpl, m_bIsOleInPlaceActive) == 0x30, "CFrameImpl::m_bIsOleInPlaceActive");
static_assert(offsetof(CFrameImpl, m_bHadCaption) == 0x34, "CFrameImpl::m_bHadCaption");
static_assert(offsetof(CFrameImpl, m_bLoadDockState) == 0x38, "CFrameImpl::m_bLoadDockState");
static_assert(offsetof(CFrameImpl, m_bViewMenuShowsToolbarsOnly) == 0x3c, "CFrameImpl::m_bViewMenuShowsToolbarsOnly");
static_assert(offsetof(CFrameImpl, m_bWindowPosChanging) == 0x40, "CFrameImpl::m_bWindowPosChanging");
static_assert(offsetof(CFrameImpl, m_hDefaultMenu) == 0x48, "CFrameImpl::m_hDefaultMenu");
static_assert(offsetof(CFrameImpl, m_rectRedraw) == 0x50, "CFrameImpl::m_rectRedraw");
static_assert(offsetof(CFrameImpl, m_listUserDefinedToolbars) == 0x60, "CFrameImpl::m_listUserDefinedToolbars");
static_assert(offsetof(CFrameImpl, m_listTearOffToolbars) == 0x98, "CFrameImpl::m_listTearOffToolbars");
static_assert(offsetof(CFrameImpl, m_lstCaptionSysButtons) == 0xd0, "CFrameImpl::m_lstCaptionSysButtons");
static_assert(offsetof(CFrameImpl, m_strControlBarRegEntry) == 0x108, "CFrameImpl::m_strControlBarRegEntry");
static_assert(offsetof(CFrameImpl, m_pMenuBar) == 0x110, "CFrameImpl::m_pMenuBar");
static_assert(offsetof(CFrameImpl, m_pFrame) == 0x118, "CFrameImpl::m_pFrame");
static_assert(offsetof(CFrameImpl, m_pDockManager) == 0x120, "CFrameImpl::m_pDockManager");
static_assert(offsetof(CFrameImpl, m_FullScreenMgr) == 0x128, "CFrameImpl::m_FullScreenMgr");
static_assert(offsetof(CFrameImpl, m_pCustomUserToolBarRTC) == 0x178, "CFrameImpl::m_pCustomUserToolBarRTC");
static_assert(offsetof(CFrameImpl, m_pRibbonBar) == 0x180, "CFrameImpl::m_pRibbonBar");
static_assert(offsetof(CFrameImpl, m_pRibbonStatusBar) == 0x188, "CFrameImpl::m_pRibbonStatusBar");
static_assert(sizeof(CMFCMenuBar) == 0x13c0, "CMFCMenuBar retail sizeof");
static_assert(offsetof(CMFCMenuBar, m_bAutoDocMenus) == 0x1350, "CMFCMenuBar::m_bAutoDocMenus");
static_assert(offsetof(CMFCMenuBar, m_bClearHashOnClose) == 0x1354, "CMFCMenuBar::m_bClearHashOnClose");
static_assert(offsetof(CMFCMenuBar, m_pParentWnd) == 0x1358, "CMFCMenuBar::m_pParentWnd");
static_assert(offsetof(CMFCMenuBar, m_hMenu) == 0x1360, "CMFCMenuBar::m_hMenu");
static_assert(offsetof(CMFCMenuBar, m_hDefaultMenu) == 0x1368, "CMFCMenuBar::m_hDefaultMenu");
static_assert(offsetof(CMFCMenuBar, m_hSysMenu) == 0x1370, "CMFCMenuBar::m_hSysMenu");
static_assert(offsetof(CMFCMenuBar, m_hSysIcon) == 0x1378, "CMFCMenuBar::m_hSysIcon");
static_assert(offsetof(CMFCMenuBar, m_uiDefMenuResId) == 0x1380, "CMFCMenuBar::m_uiDefMenuResId");
static_assert(offsetof(CMFCMenuBar, m_nHelpComboID) == 0x1384, "CMFCMenuBar::m_nHelpComboID");
static_assert(offsetof(CMFCMenuBar, m_nSystemButtonsNum) == 0x1388, "CMFCMenuBar::m_nSystemButtonsNum");
static_assert(offsetof(CMFCMenuBar, m_nSystemButtonsNumSaved) == 0x138c, "CMFCMenuBar::m_nSystemButtonsNumSaved");
static_assert(offsetof(CMFCMenuBar, m_nHelpComboWidth) == 0x1390, "CMFCMenuBar::m_nHelpComboWidth");
static_assert(offsetof(CMFCMenuBar, m_bMaximizeMode) == 0x1394, "CMFCMenuBar::m_bMaximizeMode");
static_assert(offsetof(CMFCMenuBar, m_bHaveButtons) == 0x1398, "CMFCMenuBar::m_bHaveButtons");
static_assert(offsetof(CMFCMenuBar, m_bForceDownArrows) == 0x139c, "CMFCMenuBar::m_bForceDownArrows");
static_assert(offsetof(CMFCMenuBar, m_szSystemButton) == 0x13a0, "CMFCMenuBar::m_szSystemButton");
static_assert(offsetof(CMFCMenuBar, m_strHelpComboPrompt) == 0x13a8, "CMFCMenuBar::m_strHelpComboPrompt");
static_assert(offsetof(CMFCMenuBar, m_pMenuPage) == 0x13b0, "CMFCMenuBar::m_pMenuPage");
static_assert(offsetof(CMFCMenuBar, m_pMenuButtonRTC) == 0x13b8, "CMFCMenuBar::m_pMenuButtonRTC");
static_assert(sizeof(CMFCPopupMenuBar) == 0x1420, "CMFCPopupMenuBar retail sizeof");
static_assert(offsetof(CMFCPopupMenuBar, m_bDisableSideBarInXPMode) == 0x1350, "CMFCPopupMenuBar::m_bDisableSideBarInXPMode");
static_assert(offsetof(CMFCPopupMenuBar, m_pRelatedToolbar) == 0x1358, "CMFCPopupMenuBar::m_pRelatedToolbar");
static_assert(offsetof(CMFCPopupMenuBar, m_uiDefaultMenuCmdId) == 0x1360, "CMFCPopupMenuBar::m_uiDefaultMenuCmdId");
static_assert(offsetof(CMFCPopupMenuBar, m_iOffset) == 0x1364, "CMFCPopupMenuBar::m_iOffset");
static_assert(offsetof(CMFCPopupMenuBar, m_xSeparatorOffsetLeft) == 0x1368, "CMFCPopupMenuBar::m_xSeparatorOffsetLeft");
static_assert(offsetof(CMFCPopupMenuBar, m_xSeparatorOffsetRight) == 0x136c, "CMFCPopupMenuBar::m_xSeparatorOffsetRight");
static_assert(offsetof(CMFCPopupMenuBar, m_iMaxWidth) == 0x1370, "CMFCPopupMenuBar::m_iMaxWidth");
static_assert(offsetof(CMFCPopupMenuBar, m_iMinWidth) == 0x1374, "CMFCPopupMenuBar::m_iMinWidth");
static_assert(offsetof(CMFCPopupMenuBar, m_bFirstClick) == 0x1378, "CMFCPopupMenuBar::m_bFirstClick");
static_assert(offsetof(CMFCPopupMenuBar, m_bFirstMove) == 0x137c, "CMFCPopupMenuBar::m_bFirstMove");
static_assert(offsetof(CMFCPopupMenuBar, m_bAreAllCommandsShown) == 0x1380, "CMFCPopupMenuBar::m_bAreAllCommandsShown");
static_assert(offsetof(CMFCPopupMenuBar, m_bInCommand) == 0x1384, "CMFCPopupMenuBar::m_bInCommand");
static_assert(offsetof(CMFCPopupMenuBar, m_bTrackMode) == 0x1388, "CMFCPopupMenuBar::m_bTrackMode");
static_assert(offsetof(CMFCPopupMenuBar, m_bIsClickOutsideItem) == 0x138c, "CMFCPopupMenuBar::m_bIsClickOutsideItem");
static_assert(offsetof(CMFCPopupMenuBar, m_bPaletteMode) == 0x1390, "CMFCPopupMenuBar::m_bPaletteMode");
static_assert(offsetof(CMFCPopupMenuBar, m_bPaletteRows) == 0x1394, "CMFCPopupMenuBar::m_bPaletteRows");
static_assert(offsetof(CMFCPopupMenuBar, m_bDropDownListMode) == 0x1398, "CMFCPopupMenuBar::m_bDropDownListMode");
static_assert(offsetof(CMFCPopupMenuBar, m_nDropDownPageSize) == 0x139c, "CMFCPopupMenuBar::m_nDropDownPageSize");
static_assert(offsetof(CMFCPopupMenuBar, m_bInScrollMode) == 0x13a0, "CMFCPopupMenuBar::m_bInScrollMode");
static_assert(offsetof(CMFCPopupMenuBar, m_bResizeTracking) == 0x13a4, "CMFCPopupMenuBar::m_bResizeTracking");
static_assert(offsetof(CMFCPopupMenuBar, m_ptCursor) == 0x13a8, "CMFCPopupMenuBar::m_ptCursor");
static_assert(offsetof(CMFCPopupMenuBar, m_arColumns) == 0x13b0, "CMFCPopupMenuBar::m_arColumns");
static_assert(offsetof(CMFCPopupMenuBar, m_pDelayedPopupMenuButton) == 0x13d8, "CMFCPopupMenuBar::m_pDelayedPopupMenuButton");
static_assert(offsetof(CMFCPopupMenuBar, m_pDelayedClosePopupMenuButton) == 0x13e0, "CMFCPopupMenuBar::m_pDelayedClosePopupMenuButton");
static_assert(offsetof(CMFCPopupMenuBar, m_HiddenItemsAccel) == 0x13e8, "CMFCPopupMenuBar::m_HiddenItemsAccel");
static_assert(sizeof(CMFCPopupMenu) == 0x19c8, "CMFCPopupMenu retail sizeof");
static_assert(offsetof(CMFCPopupMenu, m_bAutoDestroyParent) == 0x1f0, "CMFCPopupMenu::m_bAutoDestroyParent");
static_assert(offsetof(CMFCPopupMenu, m_pMessageWnd) == 0x1f8, "CMFCPopupMenu::m_pMessageWnd");
static_assert(offsetof(CMFCPopupMenu, m_ptLocation) == 0x200, "CMFCPopupMenu::m_ptLocation");
static_assert(offsetof(CMFCPopupMenu, m_ptLocationInitial) == 0x208, "CMFCPopupMenu::m_ptLocationInitial");
static_assert(offsetof(CMFCPopupMenu, m_FinalSize) == 0x210, "CMFCPopupMenu::m_FinalSize");
static_assert(offsetof(CMFCPopupMenu, m_strCaption) == 0x218, "CMFCPopupMenu::m_strCaption");
static_assert(offsetof(CMFCPopupMenu, m_pMenuCustomizationPage) == 0x220, "CMFCPopupMenu::m_pMenuCustomizationPage");
static_assert(offsetof(CMFCPopupMenu, m_pParentBtn) == 0x228, "CMFCPopupMenu::m_pParentBtn");
static_assert(offsetof(CMFCPopupMenu, m_wndMenuBar) == 0x230, "CMFCPopupMenu::m_wndMenuBar");
static_assert(offsetof(CMFCPopupMenu, m_DropDirection) == 0x1650, "CMFCPopupMenu::m_DropDirection");
static_assert(offsetof(CMFCPopupMenu, m_hMenu) == 0x1658, "CMFCPopupMenu::m_hMenu");
static_assert(offsetof(CMFCPopupMenu, m_bAutoDestroy) == 0x1660, "CMFCPopupMenu::m_bAutoDestroy");
static_assert(offsetof(CMFCPopupMenu, m_bTrackMode) == 0x1664, "CMFCPopupMenu::m_bTrackMode");
static_assert(offsetof(CMFCPopupMenu, m_bHasBeenResized) == 0x1668, "CMFCPopupMenu::m_bHasBeenResized");
static_assert(offsetof(CMFCPopupMenu, m_bRightAlign) == 0x166c, "CMFCPopupMenu::m_bRightAlign");
static_assert(offsetof(CMFCPopupMenu, m_bShown) == 0x1670, "CMFCPopupMenu::m_bShown");
static_assert(offsetof(CMFCPopupMenu, m_bTobeDstroyed) == 0x1674, "CMFCPopupMenu::m_bTobeDstroyed");
static_assert(offsetof(CMFCPopupMenu, m_nMenuBarHeight) == 0x1678, "CMFCPopupMenu::m_nMenuBarHeight");
static_assert(offsetof(CMFCPopupMenu, m_iMaxWidth) == 0x167c, "CMFCPopupMenu::m_iMaxWidth");
static_assert(offsetof(CMFCPopupMenu, m_iLogoWidth) == 0x1680, "CMFCPopupMenu::m_iLogoWidth");
static_assert(offsetof(CMFCPopupMenu, m_nLastCommandID) == 0x1684, "CMFCPopupMenu::m_nLastCommandID");
static_assert(offsetof(CMFCPopupMenu, m_nLogoLocation) == 0x1688, "CMFCPopupMenu::m_nLogoLocation");
static_assert(offsetof(CMFCPopupMenu, m_AnimSize) == 0x168c, "CMFCPopupMenu::m_AnimSize");
static_assert(offsetof(CMFCPopupMenu, m_bIsAnimRight) == 0x1694, "CMFCPopupMenu::m_bIsAnimRight");
static_assert(offsetof(CMFCPopupMenu, m_bIsAnimDown) == 0x1698, "CMFCPopupMenu::m_bIsAnimDown");
static_assert(offsetof(CMFCPopupMenu, m_bAnimationIsDone) == 0x169c, "CMFCPopupMenu::m_bAnimationIsDone");
static_assert(offsetof(CMFCPopupMenu, m_bDisableAnimation) == 0x16a0, "CMFCPopupMenu::m_bDisableAnimation");
static_assert(offsetof(CMFCPopupMenu, m_bScrollable) == 0x16a4, "CMFCPopupMenu::m_bScrollable");
static_assert(offsetof(CMFCPopupMenu, m_bShowScrollBar) == 0x16a8, "CMFCPopupMenu::m_bShowScrollBar");
static_assert(offsetof(CMFCPopupMenu, m_rectScrollUp) == 0x16ac, "CMFCPopupMenu::m_rectScrollUp");
static_assert(offsetof(CMFCPopupMenu, m_rectScrollDn) == 0x16bc, "CMFCPopupMenu::m_rectScrollDn");
static_assert(offsetof(CMFCPopupMenu, m_iScrollMode) == 0x16cc, "CMFCPopupMenu::m_iScrollMode");
static_assert(offsetof(CMFCPopupMenu, m_iScrollBtnHeight) == 0x16d0, "CMFCPopupMenu::m_iScrollBtnHeight");
static_assert(offsetof(CMFCPopupMenu, m_nMaxHeight) == 0x16d4, "CMFCPopupMenu::m_nMaxHeight");
static_assert(offsetof(CMFCPopupMenu, m_iFadePercent) == 0x16d8, "CMFCPopupMenu::m_iFadePercent");
static_assert(offsetof(CMFCPopupMenu, m_wndScrollBarVert) == 0x16e0, "CMFCPopupMenu::m_wndScrollBarVert");
static_assert(offsetof(CMFCPopupMenu, m_bmpScreenSrc) == 0x17c8, "CMFCPopupMenu::m_bmpScreenSrc");
static_assert(offsetof(CMFCPopupMenu, m_bmpScreenDst) == 0x17d8, "CMFCPopupMenu::m_bmpScreenDst");
static_assert(offsetof(CMFCPopupMenu, m_bmpScreenTmp) == 0x17e8, "CMFCPopupMenu::m_bmpScreenTmp");
static_assert(offsetof(CMFCPopupMenu, m_cFadeSrcBits) == 0x17f8, "CMFCPopupMenu::m_cFadeSrcBits");
static_assert(offsetof(CMFCPopupMenu, m_cFadeDstBits) == 0x1800, "CMFCPopupMenu::m_cFadeDstBits");
static_assert(offsetof(CMFCPopupMenu, m_cFadeTmpBits) == 0x1808, "CMFCPopupMenu::m_cFadeTmpBits");
static_assert(offsetof(CMFCPopupMenu, m_iShadowSize) == 0x1810, "CMFCPopupMenu::m_iShadowSize");
static_assert(offsetof(CMFCPopupMenu, m_bmpShadowRight) == 0x1818, "CMFCPopupMenu::m_bmpShadowRight");
static_assert(offsetof(CMFCPopupMenu, m_bmpShadowBottom) == 0x1828, "CMFCPopupMenu::m_bmpShadowBottom");
static_assert(offsetof(CMFCPopupMenu, m_pWndShadow) == 0x1838, "CMFCPopupMenu::m_pWndShadow");
static_assert(offsetof(CMFCPopupMenu, m_bTearOffTracking) == 0x1840, "CMFCPopupMenu::m_bTearOffTracking");
static_assert(offsetof(CMFCPopupMenu, m_bIsTearOffCaptionActive) == 0x1844, "CMFCPopupMenu::m_bIsTearOffCaptionActive");
static_assert(offsetof(CMFCPopupMenu, m_rectTearOffCaption) == 0x1848, "CMFCPopupMenu::m_rectTearOffCaption");
static_assert(offsetof(CMFCPopupMenu, m_wndToolTip) == 0x1858, "CMFCPopupMenu::m_wndToolTip");
static_assert(offsetof(CMFCPopupMenu, m_bResizeTracking) == 0x1978, "CMFCPopupMenu::m_bResizeTracking");
static_assert(offsetof(CMFCPopupMenu, m_bWasResized) == 0x197c, "CMFCPopupMenu::m_bWasResized");
static_assert(offsetof(CMFCPopupMenu, m_bIsResizeBarOnTop) == 0x1980, "CMFCPopupMenu::m_bIsResizeBarOnTop");
static_assert(offsetof(CMFCPopupMenu, m_bIsResizable) == 0x1984, "CMFCPopupMenu::m_bIsResizable");
static_assert(offsetof(CMFCPopupMenu, m_sizeMinResize) == 0x1988, "CMFCPopupMenu::m_sizeMinResize");
static_assert(offsetof(CMFCPopupMenu, m_sizeCurrent) == 0x1990, "CMFCPopupMenu::m_sizeCurrent");
static_assert(offsetof(CMFCPopupMenu, m_rectResize) == 0x1998, "CMFCPopupMenu::m_rectResize");
static_assert(offsetof(CMFCPopupMenu, m_bQuickCusomize) == 0x19a8, "CMFCPopupMenu::m_bQuickCusomize");
static_assert(offsetof(CMFCPopupMenu, m_bEscClose) == 0x19ac, "CMFCPopupMenu::m_bEscClose");
static_assert(offsetof(CMFCPopupMenu, m_QuickType) == 0x19b0, "CMFCPopupMenu::m_QuickType");
static_assert(offsetof(CMFCPopupMenu, m_pParentRibbonElement) == 0x19b8, "CMFCPopupMenu::m_pParentRibbonElement");
static_assert(offsetof(CMFCPopupMenu, m_hwndConnectedFloaty) == 0x19c0, "CMFCPopupMenu::m_hwndConnectedFloaty");
static_assert(sizeof(CMFCToolBarMenuButtonsButton) == 0x90, "CMFCToolBarMenuButtonsButton retail sizeof");
static_assert(offsetof(CMFCToolBarMenuButtonsButton, m_uiSystemCommand) == 0x88, "CMFCToolBarMenuButtonsButton::m_uiSystemCommand");
static_assert(sizeof(CGlobalUtils) == 0x10, "CGlobalUtils retail sizeof");
static_assert(offsetof(CGlobalUtils, m_bDialogApp) == 0x8, "CGlobalUtils::m_bDialogApp");
static_assert(offsetof(CGlobalUtils, m_bIsDragging) == 0xc, "CGlobalUtils::m_bIsDragging");

namespace openmfc::detail {
extern CContextMenuManager* g_pContextMenuManager;
extern CTooltipManager* g_pTooltipManager;
}

static_assert(sizeof(CShellManager) == 0x18 && offsetof(CShellManager, m_pMalloc) == 8 && offsetof(CShellManager, m_lpszInitialPath) == 0x10, "CShellManager retail ABI");
// Visual manager family: retail ABI guards.
static_assert(sizeof(CMenuImages) == 1, "retail CMenuImages");
static_assert(sizeof(CMFCBaseVisualManager) == 0xa0, "retail CMFCBaseVisualManager");
static_assert(offsetof(CMFCBaseVisualManager, m_hThemeWindow) == 0x8, "CMFCBaseVisualManager::m_hThemeWindow");
static_assert(offsetof(CMFCBaseVisualManager, m_hThemeToolBar) == 0x10, "CMFCBaseVisualManager::m_hThemeToolBar");
static_assert(offsetof(CMFCBaseVisualManager, m_hThemeRebar) == 0x18, "CMFCBaseVisualManager::m_hThemeRebar");
static_assert(offsetof(CMFCBaseVisualManager, m_hThemeButton) == 0x20, "CMFCBaseVisualManager::m_hThemeButton");
static_assert(offsetof(CMFCBaseVisualManager, m_hThemeStatusBar) == 0x28, "CMFCBaseVisualManager::m_hThemeStatusBar");
static_assert(offsetof(CMFCBaseVisualManager, m_hThemeComboBox) == 0x30, "CMFCBaseVisualManager::m_hThemeComboBox");
static_assert(offsetof(CMFCBaseVisualManager, m_hThemeProgress) == 0x38, "CMFCBaseVisualManager::m_hThemeProgress");
static_assert(offsetof(CMFCBaseVisualManager, m_hThemeHeader) == 0x40, "CMFCBaseVisualManager::m_hThemeHeader");
static_assert(offsetof(CMFCBaseVisualManager, m_hThemeScrollBar) == 0x48, "CMFCBaseVisualManager::m_hThemeScrollBar");
static_assert(offsetof(CMFCBaseVisualManager, m_hThemeExplorerBar) == 0x50, "CMFCBaseVisualManager::m_hThemeExplorerBar");
static_assert(offsetof(CMFCBaseVisualManager, m_hThemeTree) == 0x58, "CMFCBaseVisualManager::m_hThemeTree");
static_assert(offsetof(CMFCBaseVisualManager, m_hThemeStartPanel) == 0x60, "CMFCBaseVisualManager::m_hThemeStartPanel");
static_assert(offsetof(CMFCBaseVisualManager, m_hThemeTaskBand) == 0x68, "CMFCBaseVisualManager::m_hThemeTaskBand");
static_assert(offsetof(CMFCBaseVisualManager, m_hThemeTaskBar) == 0x70, "CMFCBaseVisualManager::m_hThemeTaskBar");
static_assert(offsetof(CMFCBaseVisualManager, m_hThemeSpin) == 0x78, "CMFCBaseVisualManager::m_hThemeSpin");
static_assert(offsetof(CMFCBaseVisualManager, m_hThemeTab) == 0x80, "CMFCBaseVisualManager::m_hThemeTab");
static_assert(offsetof(CMFCBaseVisualManager, m_hThemeToolTip) == 0x88, "CMFCBaseVisualManager::m_hThemeToolTip");
static_assert(offsetof(CMFCBaseVisualManager, m_hThemeTrack) == 0x90, "CMFCBaseVisualManager::m_hThemeTrack");
static_assert(offsetof(CMFCBaseVisualManager, m_hThemeMenu) == 0x98, "CMFCBaseVisualManager::m_hThemeMenu");
static_assert(sizeof(CMFCVisualManager) == 0x108, "retail CMFCVisualManager");
static_assert(offsetof(CMFCVisualManager, m_bMenuFlatLook) == 0xa0, "CMFCVisualManager::m_bMenuFlatLook");
static_assert(offsetof(CMFCVisualManager, m_bShadowHighlightedImage) == 0xa4, "CMFCVisualManager::m_bShadowHighlightedImage");
static_assert(offsetof(CMFCVisualManager, m_bEmbossDisabledImage) == 0xa8, "CMFCVisualManager::m_bEmbossDisabledImage");
static_assert(offsetof(CMFCVisualManager, m_bFadeInactiveImage) == 0xac, "CMFCVisualManager::m_bFadeInactiveImage");
static_assert(offsetof(CMFCVisualManager, m_bEnableToolbarButtonFill) == 0xb0, "CMFCVisualManager::m_bEnableToolbarButtonFill");
static_assert(offsetof(CMFCVisualManager, m_bFrameMenuCheckedItems) == 0xb4, "CMFCVisualManager::m_bFrameMenuCheckedItems");
static_assert(offsetof(CMFCVisualManager, m_bIsTemporary) == 0xb8, "CMFCVisualManager::m_bIsTemporary");
static_assert(offsetof(CMFCVisualManager, m_bActiveCaptions) == 0xbc, "CMFCVisualManager::m_bActiveCaptions");
static_assert(offsetof(CMFCVisualManager, m_bOfficeXPStyleMenus) == 0xc0, "CMFCVisualManager::m_bOfficeXPStyleMenus");
static_assert(offsetof(CMFCVisualManager, m_bAlwaysFillTab) == 0xc4, "CMFCVisualManager::m_bAlwaysFillTab");
static_assert(offsetof(CMFCVisualManager, m_b3DTabWideBorder) == 0xc8, "CMFCVisualManager::m_b3DTabWideBorder");
static_assert(offsetof(CMFCVisualManager, m_nMenuShadowDepth) == 0xcc, "CMFCVisualManager::m_nMenuShadowDepth");
static_assert(offsetof(CMFCVisualManager, m_nVertMargin) == 0xd0, "CMFCVisualManager::m_nVertMargin");
static_assert(offsetof(CMFCVisualManager, m_nHorzMargin) == 0xd4, "CMFCVisualManager::m_nHorzMargin");
static_assert(offsetof(CMFCVisualManager, m_nGroupVertOffset) == 0xd8, "CMFCVisualManager::m_nGroupVertOffset");
static_assert(offsetof(CMFCVisualManager, m_nGroupCaptionHeight) == 0xdc, "CMFCVisualManager::m_nGroupCaptionHeight");
static_assert(offsetof(CMFCVisualManager, m_nGroupCaptionHorzOffset) == 0xe0, "CMFCVisualManager::m_nGroupCaptionHorzOffset");
static_assert(offsetof(CMFCVisualManager, m_nGroupCaptionVertOffset) == 0xe4, "CMFCVisualManager::m_nGroupCaptionVertOffset");
static_assert(offsetof(CMFCVisualManager, m_nTasksHorzOffset) == 0xe8, "CMFCVisualManager::m_nTasksHorzOffset");
static_assert(offsetof(CMFCVisualManager, m_nTasksIconHorzOffset) == 0xec, "CMFCVisualManager::m_nTasksIconHorzOffset");
static_assert(offsetof(CMFCVisualManager, m_nTasksIconVertOffset) == 0xf0, "CMFCVisualManager::m_nTasksIconVertOffset");
static_assert(offsetof(CMFCVisualManager, m_nMenuBorderSize) == 0xf4, "CMFCVisualManager::m_nMenuBorderSize");
static_assert(offsetof(CMFCVisualManager, m_clrMenuShadowBase) == 0xf8, "CMFCVisualManager::m_clrMenuShadowBase");
static_assert(offsetof(CMFCVisualManager, m_ptRibbonMainImageOffset) == 0xfc, "CMFCVisualManager::m_ptRibbonMainImageOffset");
static_assert(offsetof(CMFCVisualManager, m_bAutoDestroy) == 0x104, "CMFCVisualManager::m_bAutoDestroy");
static_assert(sizeof(CMFCVisualManagerOfficeXP) == 0x210, "retail CMFCVisualManagerOfficeXP");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_clrBarBkgnd) == 0x108, "CMFCVisualManagerOfficeXP::m_clrBarBkgnd");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_clrMenuRarelyUsed) == 0x10c, "CMFCVisualManagerOfficeXP::m_clrMenuRarelyUsed");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_clrMenuLight) == 0x110, "CMFCVisualManagerOfficeXP::m_clrMenuLight");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_clrInactiveTabText) == 0x114, "CMFCVisualManagerOfficeXP::m_clrInactiveTabText");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_clrHighlight) == 0x118, "CMFCVisualManagerOfficeXP::m_clrHighlight");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_clrHighlightDn) == 0x11c, "CMFCVisualManagerOfficeXP::m_clrHighlightDn");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_clrHighlightChecked) == 0x120, "CMFCVisualManagerOfficeXP::m_clrHighlightChecked");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_clrPressedButtonBorder) == 0x124, "CMFCVisualManagerOfficeXP::m_clrPressedButtonBorder");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_clrGripper) == 0x128, "CMFCVisualManagerOfficeXP::m_clrGripper");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_clrSeparator) == 0x12c, "CMFCVisualManagerOfficeXP::m_clrSeparator");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_clrPaneBorder) == 0x130, "CMFCVisualManagerOfficeXP::m_clrPaneBorder");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_clrMenuBorder) == 0x134, "CMFCVisualManagerOfficeXP::m_clrMenuBorder");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_clrMenuItemBorder) == 0x138, "CMFCVisualManagerOfficeXP::m_clrMenuItemBorder");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_brGripperHorz) == 0x140, "CMFCVisualManagerOfficeXP::m_brGripperHorz");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_brGripperVert) == 0x150, "CMFCVisualManagerOfficeXP::m_brGripperVert");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_brBarBkgnd) == 0x160, "CMFCVisualManagerOfficeXP::m_brBarBkgnd");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_brMenuRarelyUsed) == 0x170, "CMFCVisualManagerOfficeXP::m_brMenuRarelyUsed");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_brMenuLight) == 0x180, "CMFCVisualManagerOfficeXP::m_brMenuLight");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_brTabBack) == 0x190, "CMFCVisualManagerOfficeXP::m_brTabBack");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_brHighlight) == 0x1a0, "CMFCVisualManagerOfficeXP::m_brHighlight");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_brHighlightDn) == 0x1b0, "CMFCVisualManagerOfficeXP::m_brHighlightDn");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_brHighlightChecked) == 0x1c0, "CMFCVisualManagerOfficeXP::m_brHighlightChecked");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_brFloatToolBarBorder) == 0x1d0, "CMFCVisualManagerOfficeXP::m_brFloatToolBarBorder");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_penSeparator) == 0x1e0, "CMFCVisualManagerOfficeXP::m_penSeparator");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_penMenuItemBorder) == 0x1f0, "CMFCVisualManagerOfficeXP::m_penMenuItemBorder");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_bConnectMenuToParent) == 0x200, "CMFCVisualManagerOfficeXP::m_bConnectMenuToParent");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_bShdowDroppedDownMenuButton) == 0x204, "CMFCVisualManagerOfficeXP::m_bShdowDroppedDownMenuButton");
static_assert(offsetof(CMFCVisualManagerOfficeXP, m_bDrawLastTabLine) == 0x208, "CMFCVisualManagerOfficeXP::m_bDrawLastTabLine");
static_assert(sizeof(CMFCVisualManagerOffice2003) == 0x2f0, "retail CMFCVisualManagerOffice2003");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_WinXPTheme) == 0x210, "CMFCVisualManagerOffice2003::m_WinXPTheme");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrBarGradientDark) == 0x214, "CMFCVisualManagerOffice2003::m_clrBarGradientDark");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrBarGradientLight) == 0x218, "CMFCVisualManagerOffice2003::m_clrBarGradientLight");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrToolBarGradientDark) == 0x21c, "CMFCVisualManagerOffice2003::m_clrToolBarGradientDark");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrToolBarGradientLight) == 0x220, "CMFCVisualManagerOffice2003::m_clrToolBarGradientLight");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrToolbarDisabled) == 0x224, "CMFCVisualManagerOffice2003::m_clrToolbarDisabled");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrToolBarGradientVertLight) == 0x228, "CMFCVisualManagerOffice2003::m_clrToolBarGradientVertLight");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrToolBarGradientVertDark) == 0x22c, "CMFCVisualManagerOffice2003::m_clrToolBarGradientVertDark");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrCustomizeButtonGradientDark) == 0x230, "CMFCVisualManagerOffice2003::m_clrCustomizeButtonGradientDark");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrCustomizeButtonGradientLight) == 0x234, "CMFCVisualManagerOffice2003::m_clrCustomizeButtonGradientLight");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrToolBarBottomLine) == 0x238, "CMFCVisualManagerOffice2003::m_clrToolBarBottomLine");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_colorToolBarCornerTop) == 0x23c, "CMFCVisualManagerOffice2003::m_colorToolBarCornerTop");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_colorToolBarCornerBottom) == 0x240, "CMFCVisualManagerOffice2003::m_colorToolBarCornerBottom");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrHighlightMenuItem) == 0x244, "CMFCVisualManagerOffice2003::m_clrHighlightMenuItem");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrHighlightGradientLight) == 0x248, "CMFCVisualManagerOffice2003::m_clrHighlightGradientLight");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrHighlightGradientDark) == 0x24c, "CMFCVisualManagerOffice2003::m_clrHighlightGradientDark");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrHighlightDnGradientLight) == 0x250, "CMFCVisualManagerOffice2003::m_clrHighlightDnGradientLight");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrHighlightDnGradientDark) == 0x254, "CMFCVisualManagerOffice2003::m_clrHighlightDnGradientDark");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrHighlightCheckedGradientLight) == 0x258, "CMFCVisualManagerOffice2003::m_clrHighlightCheckedGradientLight");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrHighlightCheckedGradientDark) == 0x25c, "CMFCVisualManagerOffice2003::m_clrHighlightCheckedGradientDark");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrGripper) == 0x260, "CMFCVisualManagerOffice2003::m_clrGripper");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrCaptionBarGradientLight) == 0x264, "CMFCVisualManagerOffice2003::m_clrCaptionBarGradientLight");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrCaptionBarGradientDark) == 0x268, "CMFCVisualManagerOffice2003::m_clrCaptionBarGradientDark");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrTaskPaneGradientDark) == 0x26c, "CMFCVisualManagerOffice2003::m_clrTaskPaneGradientDark");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrTaskPaneGradientLight) == 0x270, "CMFCVisualManagerOffice2003::m_clrTaskPaneGradientLight");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrTaskPaneGroupCaptionDark) == 0x274, "CMFCVisualManagerOffice2003::m_clrTaskPaneGroupCaptionDark");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrTaskPaneGroupCaptionLight) == 0x278, "CMFCVisualManagerOffice2003::m_clrTaskPaneGroupCaptionLight");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrTaskPaneGroupCaptionSpecDark) == 0x27c, "CMFCVisualManagerOffice2003::m_clrTaskPaneGroupCaptionSpecDark");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrTaskPaneGroupCaptionSpecLight) == 0x280, "CMFCVisualManagerOffice2003::m_clrTaskPaneGroupCaptionSpecLight");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrTaskPaneGroupAreaLight) == 0x284, "CMFCVisualManagerOffice2003::m_clrTaskPaneGroupAreaLight");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrTaskPaneGroupAreaDark) == 0x288, "CMFCVisualManagerOffice2003::m_clrTaskPaneGroupAreaDark");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrTaskPaneGroupAreaSpecLight) == 0x28c, "CMFCVisualManagerOffice2003::m_clrTaskPaneGroupAreaSpecLight");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrTaskPaneGroupAreaSpecDark) == 0x290, "CMFCVisualManagerOffice2003::m_clrTaskPaneGroupAreaSpecDark");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_clrTaskPaneGroupBorder) == 0x294, "CMFCVisualManagerOffice2003::m_clrTaskPaneGroupBorder");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_penBottomLine) == 0x298, "CMFCVisualManagerOffice2003::m_penBottomLine");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_penSeparatorLight) == 0x2a8, "CMFCVisualManagerOffice2003::m_penSeparatorLight");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_penTaskPaneGroupBorder) == 0x2b8, "CMFCVisualManagerOffice2003::m_penTaskPaneGroupBorder");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_brTearOffCaption) == 0x2c8, "CMFCVisualManagerOffice2003::m_brTearOffCaption");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_brFace) == 0x2d8, "CMFCVisualManagerOffice2003::m_brFace");
static_assert(offsetof(CMFCVisualManagerOffice2003, m_bIsStandardWinXPTheme) == 0x2e8, "CMFCVisualManagerOffice2003::m_bIsStandardWinXPTheme");
static_assert(sizeof(CMFCVisualManagerOffice2007) == 0x10aa8, "retail CMFCVisualManagerOffice2007");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_bLoaded) == 0x2f0, "CMFCVisualManagerOffice2007::m_bLoaded");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_bNcTextCenter) == 0x2f4, "CMFCVisualManagerOffice2007::m_bNcTextCenter");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_bPlannerBlack) == 0x2f8, "CMFCVisualManagerOffice2007::m_bPlannerBlack");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_bToolTipParams) == 0x2fc, "CMFCVisualManagerOffice2007::m_bToolTipParams");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_szNcBtnSize) == 0x300, "CMFCVisualManagerOffice2007::m_szNcBtnSize");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ToolBarGripper) == 0x310, "CMFCVisualManagerOffice2007::m_ToolBarGripper");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ToolBarTear) == 0x4a8, "CMFCVisualManagerOffice2007::m_ToolBarTear");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_StatusBarPaneBorder) == 0x640, "CMFCVisualManagerOffice2007::m_StatusBarPaneBorder");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_StatusBarSizeBox) == 0x7d8, "CMFCVisualManagerOffice2007::m_StatusBarSizeBox");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_SysBtnClose) == 0x970, "CMFCVisualManagerOffice2007::m_SysBtnClose");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_SysBtnRestore) == 0xca0, "CMFCVisualManagerOffice2007::m_SysBtnRestore");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_SysBtnMaximize) == 0xfd0, "CMFCVisualManagerOffice2007::m_SysBtnMaximize");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_SysBtnMinimize) == 0x1300, "CMFCVisualManagerOffice2007::m_SysBtnMinimize");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_PopupResizeBar_HV) == 0x1630, "CMFCVisualManagerOffice2007::m_PopupResizeBar_HV");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_PopupResizeBar_HVT) == 0x17c8, "CMFCVisualManagerOffice2007::m_PopupResizeBar_HVT");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_PopupResizeBar_V) == 0x1960, "CMFCVisualManagerOffice2007::m_PopupResizeBar_V");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_MenuItemMarkerC) == 0x1af8, "CMFCVisualManagerOffice2007::m_MenuItemMarkerC");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_MenuItemMarkerR) == 0x1c90, "CMFCVisualManagerOffice2007::m_MenuItemMarkerR");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_RibbonPanelSeparator) == 0x1e28, "CMFCVisualManagerOffice2007::m_RibbonPanelSeparator");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_RibbonBtnLaunchIcon) == 0x1fc0, "CMFCVisualManagerOffice2007::m_RibbonBtnLaunchIcon");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_RibbonBtnDefaultImage) == 0x2158, "CMFCVisualManagerOffice2007::m_RibbonBtnDefaultImage");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlToolBarBorder) == 0x22f0, "CMFCVisualManagerOffice2007::m_ctrlToolBarBorder");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlStatusBarBack) == 0x24f0, "CMFCVisualManagerOffice2007::m_ctrlStatusBarBack");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlStatusBarBack_Ext) == 0x26f0, "CMFCVisualManagerOffice2007::m_ctrlStatusBarBack_Ext");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_SysBtnBack) == 0x28f0, "CMFCVisualManagerOffice2007::m_SysBtnBack");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlComboBoxBtn) == 0x2cf0, "CMFCVisualManagerOffice2007::m_ctrlComboBoxBtn");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlMainBorder) == 0x2ef0, "CMFCVisualManagerOffice2007::m_ctrlMainBorder");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlMDIChildBorder) == 0x30f0, "CMFCVisualManagerOffice2007::m_ctrlMDIChildBorder");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlMainBorderCaption) == 0x32f0, "CMFCVisualManagerOffice2007::m_ctrlMainBorderCaption");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlPopupBorder) == 0x34f0, "CMFCVisualManagerOffice2007::m_ctrlPopupBorder");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlPopupResizeBar) == 0x36f0, "CMFCVisualManagerOffice2007::m_ctrlPopupResizeBar");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlMenuBarBtn) == 0x38f0, "CMFCVisualManagerOffice2007::m_ctrlMenuBarBtn");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlMenuItemBack) == 0x3af0, "CMFCVisualManagerOffice2007::m_ctrlMenuItemBack");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlMenuItemShowAll) == 0x3cf0, "CMFCVisualManagerOffice2007::m_ctrlMenuItemShowAll");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlMenuHighlighted) == 0x3ef0, "CMFCVisualManagerOffice2007::m_ctrlMenuHighlighted");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlMenuButtonBorder) == 0x42f0, "CMFCVisualManagerOffice2007::m_ctrlMenuButtonBorder");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlMenuScrollBtn) == 0x44f0, "CMFCVisualManagerOffice2007::m_ctrlMenuScrollBtn");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlToolBarBtn) == 0x48f0, "CMFCVisualManagerOffice2007::m_ctrlToolBarBtn");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlTaskScrollBtn) == 0x4af0, "CMFCVisualManagerOffice2007::m_ctrlTaskScrollBtn");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlTab3D) == 0x4cf0, "CMFCVisualManagerOffice2007::m_ctrlTab3D");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlTabFlat) == 0x50f0, "CMFCVisualManagerOffice2007::m_ctrlTabFlat");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlOutlookWndBar) == 0x54f0, "CMFCVisualManagerOffice2007::m_ctrlOutlookWndBar");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlOutlookWndPageBtn) == 0x56f0, "CMFCVisualManagerOffice2007::m_ctrlOutlookWndPageBtn");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonCaptionQA) == 0x58f0, "CMFCVisualManagerOffice2007::m_ctrlRibbonCaptionQA");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonCaptionQA_Glass) == 0x5af0, "CMFCVisualManagerOffice2007::m_ctrlRibbonCaptionQA_Glass");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonCategoryBack) == 0x5cf0, "CMFCVisualManagerOffice2007::m_ctrlRibbonCategoryBack");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonCategoryTab) == 0x5ef0, "CMFCVisualManagerOffice2007::m_ctrlRibbonCategoryTab");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonCategoryTabSep) == 0x60f0, "CMFCVisualManagerOffice2007::m_ctrlRibbonCategoryTabSep");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonCategoryBtnPage) == 0x62f0, "CMFCVisualManagerOffice2007::m_ctrlRibbonCategoryBtnPage");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonPanelBack_T) == 0x66f0, "CMFCVisualManagerOffice2007::m_ctrlRibbonPanelBack_T");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonPanelBack_B) == 0x68f0, "CMFCVisualManagerOffice2007::m_ctrlRibbonPanelBack_B");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonPanelQAT) == 0x6af0, "CMFCVisualManagerOffice2007::m_ctrlRibbonPanelQAT");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonMainPanel) == 0x6cf0, "CMFCVisualManagerOffice2007::m_ctrlRibbonMainPanel");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonMainPanelBorder) == 0x6ef0, "CMFCVisualManagerOffice2007::m_ctrlRibbonMainPanelBorder");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonBtnMainPanel) == 0x70f0, "CMFCVisualManagerOffice2007::m_ctrlRibbonBtnMainPanel");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonBtnGroup_S) == 0x72f0, "CMFCVisualManagerOffice2007::m_ctrlRibbonBtnGroup_S");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonBtnGroup_F) == 0x74f0, "CMFCVisualManagerOffice2007::m_ctrlRibbonBtnGroup_F");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonBtnGroup_M) == 0x76f0, "CMFCVisualManagerOffice2007::m_ctrlRibbonBtnGroup_M");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonBtnGroup_L) == 0x78f0, "CMFCVisualManagerOffice2007::m_ctrlRibbonBtnGroup_L");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonBtnGroupMenu_F) == 0x7af0, "CMFCVisualManagerOffice2007::m_ctrlRibbonBtnGroupMenu_F");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonBtnGroupMenu_M) == 0x7ef0, "CMFCVisualManagerOffice2007::m_ctrlRibbonBtnGroupMenu_M");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonBtnGroupMenu_L) == 0x82f0, "CMFCVisualManagerOffice2007::m_ctrlRibbonBtnGroupMenu_L");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonBtn) == 0x86f0, "CMFCVisualManagerOffice2007::m_ctrlRibbonBtn");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonBtnMenuH) == 0x8af0, "CMFCVisualManagerOffice2007::m_ctrlRibbonBtnMenuH");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonBtnMenuV) == 0x8ef0, "CMFCVisualManagerOffice2007::m_ctrlRibbonBtnMenuV");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonBtnLaunch) == 0x92f0, "CMFCVisualManagerOffice2007::m_ctrlRibbonBtnLaunch");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_RibbonBtnMain) == 0x94f0, "CMFCVisualManagerOffice2007::m_RibbonBtnMain");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonBtnDefault) == 0x96f0, "CMFCVisualManagerOffice2007::m_ctrlRibbonBtnDefault");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonBtnDefaultIcon) == 0x98f0, "CMFCVisualManagerOffice2007::m_ctrlRibbonBtnDefaultIcon");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonBtnDefaultQATIcon) == 0x9af0, "CMFCVisualManagerOffice2007::m_ctrlRibbonBtnDefaultQATIcon");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonBtnDefaultQAT) == 0x9cf0, "CMFCVisualManagerOffice2007::m_ctrlRibbonBtnDefaultQAT");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonBtnCheck) == 0x9ef0, "CMFCVisualManagerOffice2007::m_ctrlRibbonBtnCheck");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonBtnPalette) == 0xa0f0, "CMFCVisualManagerOffice2007::m_ctrlRibbonBtnPalette");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonBtnStatusPane) == 0xa6f0, "CMFCVisualManagerOffice2007::m_ctrlRibbonBtnStatusPane");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonSliderThumb) == 0xa8f0, "CMFCVisualManagerOffice2007::m_ctrlRibbonSliderThumb");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonSliderBtnPlus) == 0xaaf0, "CMFCVisualManagerOffice2007::m_ctrlRibbonSliderBtnPlus");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonSliderBtnMinus) == 0xacf0, "CMFCVisualManagerOffice2007::m_ctrlRibbonSliderBtnMinus");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonProgressBack) == 0xaef0, "CMFCVisualManagerOffice2007::m_ctrlRibbonProgressBack");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonProgressNormal) == 0xb0f0, "CMFCVisualManagerOffice2007::m_ctrlRibbonProgressNormal");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonProgressNormalExt) == 0xb2f0, "CMFCVisualManagerOffice2007::m_ctrlRibbonProgressNormalExt");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonProgressInfinity) == 0xb4f0, "CMFCVisualManagerOffice2007::m_ctrlRibbonProgressInfinity");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonBorder_QAT) == 0xb6f0, "CMFCVisualManagerOffice2007::m_ctrlRibbonBorder_QAT");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonBorder_Floaty) == 0xb8f0, "CMFCVisualManagerOffice2007::m_ctrlRibbonBorder_Floaty");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonKeyTip) == 0xbaf0, "CMFCVisualManagerOffice2007::m_ctrlRibbonKeyTip");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonComboBoxBtn) == 0xbcf0, "CMFCVisualManagerOffice2007::m_ctrlRibbonComboBoxBtn");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonContextPanelBack_T) == 0xbef0, "CMFCVisualManagerOffice2007::m_ctrlRibbonContextPanelBack_T");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonContextPanelBack_B) == 0xc0f0, "CMFCVisualManagerOffice2007::m_ctrlRibbonContextPanelBack_B");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonContextSeparator) == 0xc2f0, "CMFCVisualManagerOffice2007::m_ctrlRibbonContextSeparator");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_penTabFlatInner) == 0xc4f0, "CMFCVisualManagerOffice2007::m_penTabFlatInner");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_penTabFlatOuter) == 0xc510, "CMFCVisualManagerOffice2007::m_penTabFlatOuter");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_penSeparator2) == 0xc530, "CMFCVisualManagerOffice2007::m_penSeparator2");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_penSeparatorDark) == 0xc540, "CMFCVisualManagerOffice2007::m_penSeparatorDark");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_AppCaptionFont) == 0xc550, "CMFCVisualManagerOffice2007::m_AppCaptionFont");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_brMainClientArea) == 0xc560, "CMFCVisualManagerOffice2007::m_brMainClientArea");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_brGroupBackground) == 0xc570, "CMFCVisualManagerOffice2007::m_brGroupBackground");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrAppCaptionActiveStart) == 0xc580, "CMFCVisualManagerOffice2007::m_clrAppCaptionActiveStart");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrAppCaptionActiveFinish) == 0xc584, "CMFCVisualManagerOffice2007::m_clrAppCaptionActiveFinish");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrAppCaptionInactiveStart) == 0xc588, "CMFCVisualManagerOffice2007::m_clrAppCaptionInactiveStart");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrAppCaptionInactiveFinish) == 0xc58c, "CMFCVisualManagerOffice2007::m_clrAppCaptionInactiveFinish");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrAppCaptionActiveText) == 0xc590, "CMFCVisualManagerOffice2007::m_clrAppCaptionActiveText");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrAppCaptionInactiveText) == 0xc594, "CMFCVisualManagerOffice2007::m_clrAppCaptionInactiveText");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrAppCaptionActiveTitleText) == 0xc598, "CMFCVisualManagerOffice2007::m_clrAppCaptionActiveTitleText");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrAppCaptionInactiveTitleText) == 0xc59c, "CMFCVisualManagerOffice2007::m_clrAppCaptionInactiveTitleText");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrMainClientArea) == 0xc5a0, "CMFCVisualManagerOffice2007::m_clrMainClientArea");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrMenuBarGradientLight) == 0xc5a4, "CMFCVisualManagerOffice2007::m_clrMenuBarGradientLight");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrMenuBarGradientDark) == 0xc5a8, "CMFCVisualManagerOffice2007::m_clrMenuBarGradientDark");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrMenuBarGradientVertLight) == 0xc5ac, "CMFCVisualManagerOffice2007::m_clrMenuBarGradientVertLight");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrMenuBarGradientVertDark) == 0xc5b0, "CMFCVisualManagerOffice2007::m_clrMenuBarGradientVertDark");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrMenuBarBtnText) == 0xc5b4, "CMFCVisualManagerOffice2007::m_clrMenuBarBtnText");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrMenuBarBtnTextHighlighted) == 0xc5b8, "CMFCVisualManagerOffice2007::m_clrMenuBarBtnTextHighlighted");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrMenuBarBtnTextDisabled) == 0xc5bc, "CMFCVisualManagerOffice2007::m_clrMenuBarBtnTextDisabled");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrToolBarBtnText) == 0xc5c0, "CMFCVisualManagerOffice2007::m_clrToolBarBtnText");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrToolBarBtnTextHighlighted) == 0xc5c4, "CMFCVisualManagerOffice2007::m_clrToolBarBtnTextHighlighted");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrToolBarBtnTextDisabled) == 0xc5c8, "CMFCVisualManagerOffice2007::m_clrToolBarBtnTextDisabled");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrMenuText) == 0xc5cc, "CMFCVisualManagerOffice2007::m_clrMenuText");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrMenuTextHighlighted) == 0xc5d0, "CMFCVisualManagerOffice2007::m_clrMenuTextHighlighted");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrMenuTextDisabled) == 0xc5d4, "CMFCVisualManagerOffice2007::m_clrMenuTextDisabled");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrStatusBarText) == 0xc5d8, "CMFCVisualManagerOffice2007::m_clrStatusBarText");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrStatusBarTextDisabled) == 0xc5dc, "CMFCVisualManagerOffice2007::m_clrStatusBarTextDisabled");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrExtenedStatusBarTextDisabled) == 0xc5e0, "CMFCVisualManagerOffice2007::m_clrExtenedStatusBarTextDisabled");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrEditBorder) == 0xc5e4, "CMFCVisualManagerOffice2007::m_clrEditBorder");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrEditBorderDisabled) == 0xc5e8, "CMFCVisualManagerOffice2007::m_clrEditBorderDisabled");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrEditBorderHighlighted) == 0xc5ec, "CMFCVisualManagerOffice2007::m_clrEditBorderHighlighted");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrEditSelection) == 0xc5f0, "CMFCVisualManagerOffice2007::m_clrEditSelection");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrComboBorder) == 0xc5f4, "CMFCVisualManagerOffice2007::m_clrComboBorder");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrComboBorderDisabled) == 0xc5f8, "CMFCVisualManagerOffice2007::m_clrComboBorderDisabled");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrComboBorderPressed) == 0xc5fc, "CMFCVisualManagerOffice2007::m_clrComboBorderPressed");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrComboBorderHighlighted) == 0xc600, "CMFCVisualManagerOffice2007::m_clrComboBorderHighlighted");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrComboBtnStart) == 0xc604, "CMFCVisualManagerOffice2007::m_clrComboBtnStart");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrComboBtnFinish) == 0xc608, "CMFCVisualManagerOffice2007::m_clrComboBtnFinish");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrComboBtnBorder) == 0xc60c, "CMFCVisualManagerOffice2007::m_clrComboBtnBorder");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrComboBtnDisabledStart) == 0xc610, "CMFCVisualManagerOffice2007::m_clrComboBtnDisabledStart");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrComboBtnDisabledFinish) == 0xc614, "CMFCVisualManagerOffice2007::m_clrComboBtnDisabledFinish");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrComboBtnBorderDisabled) == 0xc618, "CMFCVisualManagerOffice2007::m_clrComboBtnBorderDisabled");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrComboBtnPressedStart) == 0xc61c, "CMFCVisualManagerOffice2007::m_clrComboBtnPressedStart");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrComboBtnPressedFinish) == 0xc620, "CMFCVisualManagerOffice2007::m_clrComboBtnPressedFinish");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrComboBtnBorderPressed) == 0xc624, "CMFCVisualManagerOffice2007::m_clrComboBtnBorderPressed");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrComboBtnHighlightedStart) == 0xc628, "CMFCVisualManagerOffice2007::m_clrComboBtnHighlightedStart");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrComboBtnHighlightedFinish) == 0xc62c, "CMFCVisualManagerOffice2007::m_clrComboBtnHighlightedFinish");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrComboBtnBorderHighlighted) == 0xc630, "CMFCVisualManagerOffice2007::m_clrComboBtnBorderHighlighted");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrComboSelection) == 0xc634, "CMFCVisualManagerOffice2007::m_clrComboSelection");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrHeaderNormalStart) == 0xc638, "CMFCVisualManagerOffice2007::m_clrHeaderNormalStart");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrHeaderNormalFinish) == 0xc63c, "CMFCVisualManagerOffice2007::m_clrHeaderNormalFinish");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrHeaderNormalBorder) == 0xc640, "CMFCVisualManagerOffice2007::m_clrHeaderNormalBorder");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrHeaderHighlightedStart) == 0xc644, "CMFCVisualManagerOffice2007::m_clrHeaderHighlightedStart");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrHeaderHighlightedFinish) == 0xc648, "CMFCVisualManagerOffice2007::m_clrHeaderHighlightedFinish");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrHeaderHighlightedBorder) == 0xc64c, "CMFCVisualManagerOffice2007::m_clrHeaderHighlightedBorder");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrHeaderPressedStart) == 0xc650, "CMFCVisualManagerOffice2007::m_clrHeaderPressedStart");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrHeaderPressedFinish) == 0xc654, "CMFCVisualManagerOffice2007::m_clrHeaderPressedFinish");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrHeaderPressedBorder) == 0xc658, "CMFCVisualManagerOffice2007::m_clrHeaderPressedBorder");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrBarCaption) == 0xc65c, "CMFCVisualManagerOffice2007::m_clrBarCaption");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrMiniFrameCaption) == 0xc660, "CMFCVisualManagerOffice2007::m_clrMiniFrameCaption");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrSeparator1) == 0xc664, "CMFCVisualManagerOffice2007::m_clrSeparator1");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrSeparator2) == 0xc668, "CMFCVisualManagerOffice2007::m_clrSeparator2");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrGroupText) == 0xc66c, "CMFCVisualManagerOffice2007::m_clrGroupText");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrCaptionBarText) == 0xc670, "CMFCVisualManagerOffice2007::m_clrCaptionBarText");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrTaskPaneGroupCaptionHighDark) == 0xc674, "CMFCVisualManagerOffice2007::m_clrTaskPaneGroupCaptionHighDark");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrTaskPaneGroupCaptionHighLight) == 0xc678, "CMFCVisualManagerOffice2007::m_clrTaskPaneGroupCaptionHighLight");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrTaskPaneGroupCaptionHighSpecDark) == 0xc67c, "CMFCVisualManagerOffice2007::m_clrTaskPaneGroupCaptionHighSpecDark");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrTaskPaneGroupCaptionHighSpecLight) == 0xc680, "CMFCVisualManagerOffice2007::m_clrTaskPaneGroupCaptionHighSpecLight");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrTaskPaneGroupCaptionTextSpec) == 0xc684, "CMFCVisualManagerOffice2007::m_clrTaskPaneGroupCaptionTextSpec");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrTaskPaneGroupCaptionTextHighSpec) == 0xc688, "CMFCVisualManagerOffice2007::m_clrTaskPaneGroupCaptionTextHighSpec");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrTaskPaneGroupCaptionText) == 0xc68c, "CMFCVisualManagerOffice2007::m_clrTaskPaneGroupCaptionText");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrTaskPaneGroupCaptionTextHigh) == 0xc690, "CMFCVisualManagerOffice2007::m_clrTaskPaneGroupCaptionTextHigh");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrTabFlatBlack) == 0xc694, "CMFCVisualManagerOffice2007::m_clrTabFlatBlack");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrTabFlatHighlight) == 0xc698, "CMFCVisualManagerOffice2007::m_clrTabFlatHighlight");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrTabTextActive) == 0xc69c, "CMFCVisualManagerOffice2007::m_clrTabTextActive");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrTabTextInactive) == 0xc6a0, "CMFCVisualManagerOffice2007::m_clrTabTextInactive");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrOutlookPageTextNormal) == 0xc6a4, "CMFCVisualManagerOffice2007::m_clrOutlookPageTextNormal");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrOutlookPageTextHighlighted) == 0xc6a8, "CMFCVisualManagerOffice2007::m_clrOutlookPageTextHighlighted");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrOutlookPageTextPressed) == 0xc6ac, "CMFCVisualManagerOffice2007::m_clrOutlookPageTextPressed");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrOutlookCaptionTextNormal) == 0xc6b0, "CMFCVisualManagerOffice2007::m_clrOutlookCaptionTextNormal");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonCategoryText) == 0xc6b4, "CMFCVisualManagerOffice2007::m_clrRibbonCategoryText");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonCategoryTextHighlighted) == 0xc6b8, "CMFCVisualManagerOffice2007::m_clrRibbonCategoryTextHighlighted");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonCategoryTextDisabled) == 0xc6bc, "CMFCVisualManagerOffice2007::m_clrRibbonCategoryTextDisabled");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonPanelText) == 0xc6c0, "CMFCVisualManagerOffice2007::m_clrRibbonPanelText");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonPanelTextHighlighted) == 0xc6c4, "CMFCVisualManagerOffice2007::m_clrRibbonPanelTextHighlighted");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonPanelCaptionText) == 0xc6c8, "CMFCVisualManagerOffice2007::m_clrRibbonPanelCaptionText");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonPanelCaptionTextHighlighted) == 0xc6cc, "CMFCVisualManagerOffice2007::m_clrRibbonPanelCaptionTextHighlighted");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonKeyTipTextNormal) == 0xc6d0, "CMFCVisualManagerOffice2007::m_clrRibbonKeyTipTextNormal");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonKeyTipTextDisabled) == 0xc6d4, "CMFCVisualManagerOffice2007::m_clrRibbonKeyTipTextDisabled");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonEdit) == 0xc6d8, "CMFCVisualManagerOffice2007::m_clrRibbonEdit");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonEditDisabled) == 0xc6dc, "CMFCVisualManagerOffice2007::m_clrRibbonEditDisabled");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonEditHighlighted) == 0xc6e0, "CMFCVisualManagerOffice2007::m_clrRibbonEditHighlighted");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonEditPressed) == 0xc6e4, "CMFCVisualManagerOffice2007::m_clrRibbonEditPressed");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonEditBorder) == 0xc6e8, "CMFCVisualManagerOffice2007::m_clrRibbonEditBorder");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonEditBorderDisabled) == 0xc6ec, "CMFCVisualManagerOffice2007::m_clrRibbonEditBorderDisabled");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonEditBorderHighlighted) == 0xc6f0, "CMFCVisualManagerOffice2007::m_clrRibbonEditBorderHighlighted");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonEditBorderPressed) == 0xc6f4, "CMFCVisualManagerOffice2007::m_clrRibbonEditBorderPressed");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonEditSelection) == 0xc6f8, "CMFCVisualManagerOffice2007::m_clrRibbonEditSelection");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonComboBtnStart) == 0xc6fc, "CMFCVisualManagerOffice2007::m_clrRibbonComboBtnStart");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonComboBtnFinish) == 0xc700, "CMFCVisualManagerOffice2007::m_clrRibbonComboBtnFinish");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonComboBtnBorder) == 0xc704, "CMFCVisualManagerOffice2007::m_clrRibbonComboBtnBorder");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonComboBtnDisabledStart) == 0xc708, "CMFCVisualManagerOffice2007::m_clrRibbonComboBtnDisabledStart");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonComboBtnDisabledFinish) == 0xc70c, "CMFCVisualManagerOffice2007::m_clrRibbonComboBtnDisabledFinish");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonComboBtnBorderDisabled) == 0xc710, "CMFCVisualManagerOffice2007::m_clrRibbonComboBtnBorderDisabled");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonComboBtnPressedStart) == 0xc714, "CMFCVisualManagerOffice2007::m_clrRibbonComboBtnPressedStart");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonComboBtnPressedFinish) == 0xc718, "CMFCVisualManagerOffice2007::m_clrRibbonComboBtnPressedFinish");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonComboBtnBorderPressed) == 0xc71c, "CMFCVisualManagerOffice2007::m_clrRibbonComboBtnBorderPressed");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonComboBtnHighlightedStart) == 0xc720, "CMFCVisualManagerOffice2007::m_clrRibbonComboBtnHighlightedStart");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonComboBtnHighlightedFinish) == 0xc724, "CMFCVisualManagerOffice2007::m_clrRibbonComboBtnHighlightedFinish");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonComboBtnBorderHighlighted) == 0xc728, "CMFCVisualManagerOffice2007::m_clrRibbonComboBtnBorderHighlighted");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonContextPanelText) == 0xc72c, "CMFCVisualManagerOffice2007::m_clrRibbonContextPanelText");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonContextPanelTextHighlighted) == 0xc730, "CMFCVisualManagerOffice2007::m_clrRibbonContextPanelTextHighlighted");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonContextPanelCaptionText) == 0xc734, "CMFCVisualManagerOffice2007::m_clrRibbonContextPanelCaptionText");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonContextPanelCaptionTextHighlighted) == 0xc738, "CMFCVisualManagerOffice2007::m_clrRibbonContextPanelCaptionTextHighlighted");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrPlannerTodayCaption) == 0xc73c, "CMFCVisualManagerOffice2007::m_clrPlannerTodayCaption");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrPlannerTodayBorder) == 0xc74c, "CMFCVisualManagerOffice2007::m_clrPlannerTodayBorder");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrPlannerNcArea) == 0xc750, "CMFCVisualManagerOffice2007::m_clrPlannerNcArea");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrPlannerNcLine) == 0xc754, "CMFCVisualManagerOffice2007::m_clrPlannerNcLine");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrPlannerNcText) == 0xc758, "CMFCVisualManagerOffice2007::m_clrPlannerNcText");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrPopupGradientLight) == 0xc75c, "CMFCVisualManagerOffice2007::m_clrPopupGradientLight");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrPopupGradientDark) == 0xc760, "CMFCVisualManagerOffice2007::m_clrPopupGradientDark");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonHyperlinkInactive) == 0xc764, "CMFCVisualManagerOffice2007::m_clrRibbonHyperlinkInactive");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonHyperlinkActive) == 0xc768, "CMFCVisualManagerOffice2007::m_clrRibbonHyperlinkActive");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonStatusbarHyperlinkInactive) == 0xc76c, "CMFCVisualManagerOffice2007::m_clrRibbonStatusbarHyperlinkInactive");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_clrRibbonStatusbarHyperlinkActive) == 0xc770, "CMFCVisualManagerOffice2007::m_clrRibbonStatusbarHyperlinkActive");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ctrlRibbonContextCategory) == 0xc778, "CMFCVisualManagerOffice2007::m_ctrlRibbonContextCategory");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_cacheRibbonContextPanelBack_T) == 0x104b8, "CMFCVisualManagerOffice2007::m_cacheRibbonContextPanelBack_T");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_cacheRibbonContextPanelBack_B) == 0x10510, "CMFCVisualManagerOffice2007::m_cacheRibbonContextPanelBack_B");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_cacheRibbonCategoryBack) == 0x10568, "CMFCVisualManagerOffice2007::m_cacheRibbonCategoryBack");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_cacheRibbonPanelBack_T) == 0x105c0, "CMFCVisualManagerOffice2007::m_cacheRibbonPanelBack_T");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_cacheRibbonPanelBack_B) == 0x10618, "CMFCVisualManagerOffice2007::m_cacheRibbonPanelBack_B");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_cacheRibbonBtnDefault) == 0x10670, "CMFCVisualManagerOffice2007::m_cacheRibbonBtnDefault");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_cacheRibbonBtnGroup_S) == 0x106c8, "CMFCVisualManagerOffice2007::m_cacheRibbonBtnGroup_S");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_cacheRibbonBtnGroup_F) == 0x10720, "CMFCVisualManagerOffice2007::m_cacheRibbonBtnGroup_F");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_cacheRibbonBtnGroup_M) == 0x10778, "CMFCVisualManagerOffice2007::m_cacheRibbonBtnGroup_M");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_cacheRibbonBtnGroup_L) == 0x107d0, "CMFCVisualManagerOffice2007::m_cacheRibbonBtnGroup_L");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_cacheRibbonBtnGroupMenu_F) == 0x10828, "CMFCVisualManagerOffice2007::m_cacheRibbonBtnGroupMenu_F");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_cacheRibbonBtnGroupMenu_M) == 0x108d8, "CMFCVisualManagerOffice2007::m_cacheRibbonBtnGroupMenu_M");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_cacheRibbonBtnGroupMenu_L) == 0x10988, "CMFCVisualManagerOffice2007::m_cacheRibbonBtnGroupMenu_L");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_nType) == 0x10a38, "CMFCVisualManagerOffice2007::m_nType");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ToolTipParams) == 0x10a3c, "CMFCVisualManagerOffice2007::m_ToolTipParams");
static_assert(offsetof(CMFCVisualManagerOffice2007, m_ActivateFlag) == 0x10a70, "CMFCVisualManagerOffice2007::m_ActivateFlag");
static_assert(sizeof(CMFCVisualManagerVS2005) == 0x330, "retail CMFCVisualManagerVS2005");
static_assert(offsetof(CMFCVisualManagerVS2005, m_colorActiveTabBorder) == 0x2f0, "CMFCVisualManagerVS2005::m_colorActiveTabBorder");
static_assert(offsetof(CMFCVisualManagerVS2005, m_penActiveTabBorder) == 0x2f8, "CMFCVisualManagerVS2005::m_penActiveTabBorder");
static_assert(offsetof(CMFCVisualManagerVS2005, m_brMenuButtonDroppedDown) == 0x308, "CMFCVisualManagerVS2005::m_brMenuButtonDroppedDown");
static_assert(offsetof(CMFCVisualManagerVS2005, m_brMenuItemCheckedHighlight) == 0x318, "CMFCVisualManagerVS2005::m_brMenuItemCheckedHighlight");
static_assert(offsetof(CMFCVisualManagerVS2005, m_CurrAppTheme) == 0x328, "CMFCVisualManagerVS2005::m_CurrAppTheme");
static_assert(sizeof(CMFCVisualManagerVS2008) == 0x338, "retail CMFCVisualManagerVS2008");
static_assert(offsetof(CMFCVisualManagerVS2008, m_bOSColors) == 0x330, "CMFCVisualManagerVS2008::m_bOSColors");
static_assert(sizeof(CMFCVisualManagerWindows) == 0x218, "retail CMFCVisualManagerWindows");
static_assert(offsetof(CMFCVisualManagerWindows, m_bOfficeStyleMenus) == 0x210, "CMFCVisualManagerWindows::m_bOfficeStyleMenus");
static_assert(sizeof(CMFCVisualManagerWindows7) == 0x9290, "retail CMFCVisualManagerWindows7");
static_assert(offsetof(CMFCVisualManagerWindows7, m_AppCaptionFont) == 0x218, "CMFCVisualManagerWindows7::m_AppCaptionFont");
static_assert(offsetof(CMFCVisualManagerWindows7, m_penSeparatorDark) == 0x228, "CMFCVisualManagerWindows7::m_penSeparatorDark");
static_assert(offsetof(CMFCVisualManagerWindows7, m_penSeparatorLight) == 0x238, "CMFCVisualManagerWindows7::m_penSeparatorLight");
static_assert(offsetof(CMFCVisualManagerWindows7, m_bLoaded) == 0x248, "CMFCVisualManagerWindows7::m_bLoaded");
static_assert(offsetof(CMFCVisualManagerWindows7, m_clrRibbonBarBkgnd) == 0x24c, "CMFCVisualManagerWindows7::m_clrRibbonBarBkgnd");
static_assert(offsetof(CMFCVisualManagerWindows7, m_brRibbonBarBkgnd) == 0x250, "CMFCVisualManagerWindows7::m_brRibbonBarBkgnd");
static_assert(offsetof(CMFCVisualManagerWindows7, m_clrRibbonBarGradientLight) == 0x260, "CMFCVisualManagerWindows7::m_clrRibbonBarGradientLight");
static_assert(offsetof(CMFCVisualManagerWindows7, m_clrRibbonBarGradientDark) == 0x264, "CMFCVisualManagerWindows7::m_clrRibbonBarGradientDark");
static_assert(offsetof(CMFCVisualManagerWindows7, m_clrRibbonPanelCaptionText) == 0x268, "CMFCVisualManagerWindows7::m_clrRibbonPanelCaptionText");
static_assert(offsetof(CMFCVisualManagerWindows7, m_clrRibbonPanelCaptionTextHighlighted) == 0x26c, "CMFCVisualManagerWindows7::m_clrRibbonPanelCaptionTextHighlighted");
static_assert(offsetof(CMFCVisualManagerWindows7, m_clrRibbonEdit) == 0x270, "CMFCVisualManagerWindows7::m_clrRibbonEdit");
static_assert(offsetof(CMFCVisualManagerWindows7, m_clrRibbonEditDisabled) == 0x274, "CMFCVisualManagerWindows7::m_clrRibbonEditDisabled");
static_assert(offsetof(CMFCVisualManagerWindows7, m_clrRibbonEditHighlighted) == 0x278, "CMFCVisualManagerWindows7::m_clrRibbonEditHighlighted");
static_assert(offsetof(CMFCVisualManagerWindows7, m_clrRibbonEditPressed) == 0x27c, "CMFCVisualManagerWindows7::m_clrRibbonEditPressed");
static_assert(offsetof(CMFCVisualManagerWindows7, m_clrRibbonEditBorder) == 0x280, "CMFCVisualManagerWindows7::m_clrRibbonEditBorder");
static_assert(offsetof(CMFCVisualManagerWindows7, m_clrRibbonEditBorderDisabled) == 0x284, "CMFCVisualManagerWindows7::m_clrRibbonEditBorderDisabled");
static_assert(offsetof(CMFCVisualManagerWindows7, m_clrRibbonEditBorderHighlighted) == 0x288, "CMFCVisualManagerWindows7::m_clrRibbonEditBorderHighlighted");
static_assert(offsetof(CMFCVisualManagerWindows7, m_clrRibbonEditBorderPressed) == 0x28c, "CMFCVisualManagerWindows7::m_clrRibbonEditBorderPressed");
static_assert(offsetof(CMFCVisualManagerWindows7, m_clrRibbonEditSelection) == 0x290, "CMFCVisualManagerWindows7::m_clrRibbonEditSelection");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonComboBoxBtn) == 0x298, "CMFCVisualManagerWindows7::m_ctrlRibbonComboBoxBtn");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlMenuItemBack) == 0x498, "CMFCVisualManagerWindows7::m_ctrlMenuItemBack");
static_assert(offsetof(CMFCVisualManagerWindows7, m_MenuItemMarkerC) == 0x698, "CMFCVisualManagerWindows7::m_MenuItemMarkerC");
static_assert(offsetof(CMFCVisualManagerWindows7, m_MenuItemMarkerR) == 0x830, "CMFCVisualManagerWindows7::m_MenuItemMarkerR");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlMenuHighlighted) == 0x9c8, "CMFCVisualManagerWindows7::m_ctrlMenuHighlighted");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonCaptionQA) == 0xdc8, "CMFCVisualManagerWindows7::m_ctrlRibbonCaptionQA");
static_assert(offsetof(CMFCVisualManagerWindows7, m_clrRibbonCategoryText) == 0xfc8, "CMFCVisualManagerWindows7::m_clrRibbonCategoryText");
static_assert(offsetof(CMFCVisualManagerWindows7, m_clrRibbonCategoryTextHighlighted) == 0xfcc, "CMFCVisualManagerWindows7::m_clrRibbonCategoryTextHighlighted");
static_assert(offsetof(CMFCVisualManagerWindows7, m_clrRibbonCategoryTextDisabled) == 0xfd0, "CMFCVisualManagerWindows7::m_clrRibbonCategoryTextDisabled");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonCategoryBack) == 0xfd8, "CMFCVisualManagerWindows7::m_ctrlRibbonCategoryBack");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonCategoryTab) == 0x11d8, "CMFCVisualManagerWindows7::m_ctrlRibbonCategoryTab");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonCategoryTabSep) == 0x13d8, "CMFCVisualManagerWindows7::m_ctrlRibbonCategoryTabSep");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonCategoryBtnPage) == 0x15d8, "CMFCVisualManagerWindows7::m_ctrlRibbonCategoryBtnPage");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonPanelBack) == 0x19d8, "CMFCVisualManagerWindows7::m_ctrlRibbonPanelBack");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonPanelBackSep) == 0x1bd8, "CMFCVisualManagerWindows7::m_ctrlRibbonPanelBackSep");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonMainPanel) == 0x1dd8, "CMFCVisualManagerWindows7::m_ctrlRibbonMainPanel");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonBtnMainPanel) == 0x1fd8, "CMFCVisualManagerWindows7::m_ctrlRibbonBtnMainPanel");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonBtnGroup_S) == 0x21d8, "CMFCVisualManagerWindows7::m_ctrlRibbonBtnGroup_S");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonBtnGroup_F) == 0x23d8, "CMFCVisualManagerWindows7::m_ctrlRibbonBtnGroup_F");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonBtnGroup_M) == 0x25d8, "CMFCVisualManagerWindows7::m_ctrlRibbonBtnGroup_M");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonBtnGroup_L) == 0x27d8, "CMFCVisualManagerWindows7::m_ctrlRibbonBtnGroup_L");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonBtnGroupMenu_F) == 0x29d8, "CMFCVisualManagerWindows7::m_ctrlRibbonBtnGroupMenu_F");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonBtnGroupMenu_M) == 0x2dd8, "CMFCVisualManagerWindows7::m_ctrlRibbonBtnGroupMenu_M");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonBtnGroupMenu_L) == 0x31d8, "CMFCVisualManagerWindows7::m_ctrlRibbonBtnGroupMenu_L");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonBtn) == 0x35d8, "CMFCVisualManagerWindows7::m_ctrlRibbonBtn");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonBtnMenuH) == 0x39d8, "CMFCVisualManagerWindows7::m_ctrlRibbonBtnMenuH");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonBtnMenuV) == 0x3dd8, "CMFCVisualManagerWindows7::m_ctrlRibbonBtnMenuV");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonBtnLaunch) == 0x41d8, "CMFCVisualManagerWindows7::m_ctrlRibbonBtnLaunch");
static_assert(offsetof(CMFCVisualManagerWindows7, m_RibbonBtnLaunchIcon) == 0x43d8, "CMFCVisualManagerWindows7::m_RibbonBtnLaunchIcon");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonBtnMain) == 0x4570, "CMFCVisualManagerWindows7::m_ctrlRibbonBtnMain");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonSliderBtnPlus) == 0x4770, "CMFCVisualManagerWindows7::m_ctrlRibbonSliderBtnPlus");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonSliderBtnMinus) == 0x4970, "CMFCVisualManagerWindows7::m_ctrlRibbonSliderBtnMinus");
static_assert(offsetof(CMFCVisualManagerWindows7, m_RibbonBtnDefaultImage) == 0x4b70, "CMFCVisualManagerWindows7::m_RibbonBtnDefaultImage");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonBtnDefault) == 0x4d08, "CMFCVisualManagerWindows7::m_ctrlRibbonBtnDefault");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonBtnDefaultIcon) == 0x4f08, "CMFCVisualManagerWindows7::m_ctrlRibbonBtnDefaultIcon");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonBtnDefaultQAT) == 0x5108, "CMFCVisualManagerWindows7::m_ctrlRibbonBtnDefaultQAT");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonBtnStatusPane) == 0x5308, "CMFCVisualManagerWindows7::m_ctrlRibbonBtnStatusPane");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonBtnPalette) == 0x5508, "CMFCVisualManagerWindows7::m_ctrlRibbonBtnPalette");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonBorder_QAT) == 0x5b08, "CMFCVisualManagerWindows7::m_ctrlRibbonBorder_QAT");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonBorder_Panel) == 0x5d08, "CMFCVisualManagerWindows7::m_ctrlRibbonBorder_Panel");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonContextSeparator) == 0x5f08, "CMFCVisualManagerWindows7::m_ctrlRibbonContextSeparator");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ctrlRibbonContextCategory) == 0x6108, "CMFCVisualManagerWindows7::m_ctrlRibbonContextCategory");
static_assert(offsetof(CMFCVisualManagerWindows7, m_cacheRibbonCategoryBack) == 0x8de0, "CMFCVisualManagerWindows7::m_cacheRibbonCategoryBack");
static_assert(offsetof(CMFCVisualManagerWindows7, m_cacheRibbonPanelBack) == 0x8e38, "CMFCVisualManagerWindows7::m_cacheRibbonPanelBack");
static_assert(offsetof(CMFCVisualManagerWindows7, m_cacheRibbonBtnGroup_S) == 0x8e90, "CMFCVisualManagerWindows7::m_cacheRibbonBtnGroup_S");
static_assert(offsetof(CMFCVisualManagerWindows7, m_cacheRibbonBtnGroup_F) == 0x8ee8, "CMFCVisualManagerWindows7::m_cacheRibbonBtnGroup_F");
static_assert(offsetof(CMFCVisualManagerWindows7, m_cacheRibbonBtnGroup_M) == 0x8f40, "CMFCVisualManagerWindows7::m_cacheRibbonBtnGroup_M");
static_assert(offsetof(CMFCVisualManagerWindows7, m_cacheRibbonBtnGroup_L) == 0x8f98, "CMFCVisualManagerWindows7::m_cacheRibbonBtnGroup_L");
static_assert(offsetof(CMFCVisualManagerWindows7, m_cacheRibbonBtnGroupMenu_F) == 0x8ff0, "CMFCVisualManagerWindows7::m_cacheRibbonBtnGroupMenu_F");
static_assert(offsetof(CMFCVisualManagerWindows7, m_cacheRibbonBtnGroupMenu_M) == 0x90a0, "CMFCVisualManagerWindows7::m_cacheRibbonBtnGroupMenu_M");
static_assert(offsetof(CMFCVisualManagerWindows7, m_cacheRibbonBtnGroupMenu_L) == 0x9150, "CMFCVisualManagerWindows7::m_cacheRibbonBtnGroupMenu_L");
static_assert(offsetof(CMFCVisualManagerWindows7, m_cacheRibbonBtnDefault) == 0x9200, "CMFCVisualManagerWindows7::m_cacheRibbonBtnDefault");
static_assert(offsetof(CMFCVisualManagerWindows7, m_ActivateFlag) == 0x9258, "CMFCVisualManagerWindows7::m_ActivateFlag");
static_assert(sizeof(CMFCControlRendererInfo) == 0x58, "retail CMFCControlRendererInfo");
static_assert(offsetof(CMFCControlRendererInfo, m_uiBmpResID) == 0x0, "CMFCControlRendererInfo::m_uiBmpResID");
static_assert(offsetof(CMFCControlRendererInfo, m_strBmpResID) == 0x8, "CMFCControlRendererInfo::m_strBmpResID");
static_assert(offsetof(CMFCControlRendererInfo, m_rectImage) == 0x10, "CMFCControlRendererInfo::m_rectImage");
static_assert(offsetof(CMFCControlRendererInfo, m_rectCorners) == 0x20, "CMFCControlRendererInfo::m_rectCorners");
static_assert(offsetof(CMFCControlRendererInfo, m_rectSides) == 0x30, "CMFCControlRendererInfo::m_rectSides");
static_assert(offsetof(CMFCControlRendererInfo, m_rectInter) == 0x40, "CMFCControlRendererInfo::m_rectInter");
static_assert(offsetof(CMFCControlRendererInfo, m_clrTransparent) == 0x50, "CMFCControlRendererInfo::m_clrTransparent");
static_assert(offsetof(CMFCControlRendererInfo, m_bPreMultiplyCheck) == 0x54, "CMFCControlRendererInfo::m_bPreMultiplyCheck");
static_assert(sizeof(CMFCControlRenderer) == 0x200, "retail CMFCControlRenderer");
static_assert(offsetof(CMFCControlRenderer, m_Bitmap) == 0x8, "CMFCControlRenderer::m_Bitmap");
static_assert(offsetof(CMFCControlRenderer, m_Params) == 0x1a0, "CMFCControlRenderer::m_Params");
static_assert(offsetof(CMFCControlRenderer, m_bMirror) == 0x1f8, "CMFCControlRenderer::m_bMirror");
static_assert(offsetof(CMFCControlRenderer, m_bIsScaled) == 0x1fc, "CMFCControlRenderer::m_bIsScaled");
static_assert(sizeof(CAnimationVariable) == 0x60, "retail CAnimationVariable");
static_assert(offsetof(CAnimationVariable, m_variable) == 0x8, "CAnimationVariable::m_variable");
static_assert(offsetof(CAnimationVariable, m_dblDefaultValue) == 0x10, "CAnimationVariable::m_dblDefaultValue");
static_assert(offsetof(CAnimationVariable, m_lstTransitions) == 0x18, "CAnimationVariable::m_lstTransitions");
static_assert(offsetof(CAnimationVariable, m_pParentObject) == 0x50, "CAnimationVariable::m_pParentObject");
static_assert(offsetof(CAnimationVariable, m_bAutodestroyTransitions) == 0x58, "CAnimationVariable::m_bAutodestroyTransitions");
