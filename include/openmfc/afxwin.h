#pragma once
#include <cstdlib>
#include "afx.h"
#include "afxstr.h"
#include <cstring>
#include <cstdint>

// Windows types - OpenMFC is Windows-only
#include <windows.h>
#include <commctrl.h>
#include <commdlg.h>
#include <richedit.h>
#include <exdisp.h>
#include <shlobj.h>

struct IRichEditOle;

#ifndef _WINDOWS_
    typedef void* HWND;
    typedef void* HDC;
    typedef void* HMENU;
    typedef void* HINSTANCE;
    typedef unsigned int UINT;
    typedef int BOOL;
    typedef long LONG;
    typedef unsigned long DWORD;
    typedef long long LONG_PTR;
    typedef unsigned long long ULONG_PTR;
    typedef ULONG_PTR UINT_PTR;
    typedef LONG_PTR LRESULT;
    typedef ULONG_PTR WPARAM;
    typedef LONG_PTR LPARAM;
    typedef const wchar_t* LPCWSTR;
    typedef wchar_t* LPWSTR;
    #define FALSE 0
    #define TRUE 1
    
    // Function pointer types
    typedef LRESULT (*WNDPROC)(HWND, UINT, WPARAM, LPARAM);
    
    // Basic rect structure
    struct tagRECT {
        LONG left, top, right, bottom;
    };
    typedef struct tagRECT RECT;
    typedef RECT* LPRECT;
    typedef const RECT* LPCRECT;
    
    // Point structure  
    struct POINT {
        LONG x, y;
    };
    typedef POINT* LPPOINT;
    typedef const POINT* LPCPOINT;
    
    // Size structure
    struct SIZE {
        LONG cx, cy;
    };
    typedef SIZE* LPSIZE;
    typedef const SIZE* LPCSIZE;
    
    // Windows message constants (minimal set for MFC)
    #ifndef WM_NULL
    #define WM_NULL 0x0000
    #endif
    
    #ifndef WM_CREATE
    #define WM_CREATE 0x0001
    #endif
    
    #ifndef WM_DESTROY
    #define WM_DESTROY 0x0002
    #endif
    
    #ifndef WM_MOVE
    #define WM_MOVE 0x0003
    #endif
    
    #ifndef WM_SIZE
    #define WM_SIZE 0x0005
    #endif
    
    #ifndef WM_PAINT
    #define WM_PAINT 0x000F
    #endif
    
    #ifndef WM_CLOSE
    #define WM_CLOSE 0x0010
    #endif
    
    #ifndef WM_QUIT
    #define WM_QUIT 0x0012
    #endif
    
    #ifndef WM_MOUSEMOVE
    #define WM_MOUSEMOVE 0x0200
    #endif
    
    #ifndef WM_LBUTTONDOWN
    #define WM_LBUTTONDOWN 0x0201
    #endif
    
    #ifndef WM_LBUTTONUP
    #define WM_LBUTTONUP 0x0202
    #endif
    
    #ifndef WM_KEYDOWN
    #define WM_KEYDOWN 0x0100
    #endif
    
    #ifndef WM_KEYUP
    #define WM_KEYUP 0x0101
    #endif
    
    #ifndef WM_CHAR
    #define WM_CHAR 0x0102
    #endif
    
    #ifndef WM_COMMAND
    #define WM_COMMAND 0x0111
    #endif
    
    #ifndef WM_SYSCOMMAND
    #define WM_SYSCOMMAND 0x0112
    #endif
    
    #ifndef WM_TIMER
    #define WM_TIMER 0x0113
    #endif
    
    #ifndef WM_NCMOUSEMOVE
    #define WM_NCMOUSEMOVE 0x00A0
    #endif
    
    // Message structure for window messaging
    struct tagMSG {
        HWND hwnd;
        UINT message;
        WPARAM wParam;
        LPARAM lParam;
        DWORD time;
        POINT pt;
    };
    typedef tagMSG MSG, *PMSG, *LPMSG;
    
    // GDI handle types
    typedef void* HGDIOBJ;
    typedef void* HPEN;
    typedef void* HBRUSH;
    typedef void* HFONT;
    typedef void* HBITMAP;
    typedef void* HPALETTE;
    typedef void* HRGN;
    
    // Paint structure
    struct tagPAINTSTRUCT {
        HDC hdc;
        int fErase;
        RECT rcPaint;
        int fRestore;
        int fIncUpdate;
        char rgbReserved[32];
    };
    typedef struct tagPAINTSTRUCT PAINTSTRUCT;
#endif

// Forward declarations
class CWnd;
class CWinThread;
class CWinApp;
class CDC;
class CMenu; // Added forward declaration
class CDataExchange;
class CMFCControlContainer;
void OpenMfcDeleteControlContainer(CMFCControlContainer*);
class CMDIFrameWnd; // Forward declaration
struct CCreateContext; // MFC create context (affects MSVC mangling)
class CGdiObject;
class CPen;
class CBrush;
class CFont;
class CBitmap;
class CPalette;
class CRgn;
class CClientDC;
class CPaintDC;
class CWindowDC;
class CMetaFileDC;
class CControlCreationInfo;
class CFile;
class CGestureConfig;
class CHandleMap;
class CFrameWnd;
class CListBox;
class COleDataObject;
class COleControlContainer;
class COleControlSite;
class COleControlSiteOrWnd;
class CPoint;
class CRect;
class CScrollBar;
class CSize;
class CRenderTarget;
class CHwndRenderTarget;
class CDCRenderTarget;
class CMFCDynamicLayout;
class IAccessibleProxy;
struct IAccessible; // Used by accNavigate
class CControlBar;
class CDockBar;
class CDockState;
class CView;
class CDocument;
class CDocTemplate;
class CCmdUI;
class CUserException;
class CPrintPreviewState;
class CMiniDockFrameWnd;
class CFrameWnd;
struct CCreateContext {
    CRuntimeClass* m_pNewViewClass = nullptr;
    CDocument* m_pCurrentDoc = nullptr;
    CDocTemplate* m_pNewDocTemplate = nullptr;
    CView* m_pLastView = nullptr;
    CFrameWnd* m_pCurrentFrame = nullptr;
};
struct _AFX_OCC_DIALOG_INFO {
    DLGTEMPLATE* m_pNewTemplate;
    DLGITEMTEMPLATE** m_ppOleDlgItems;
    unsigned m_cItems;
    struct ItemInfo { unsigned nId;BOOL bAutoRadioButton; };
    ItemInfo* m_pItemInfo;
};
static_assert(sizeof(_AFX_OCC_DIALOG_INFO)==32,"native OLE dialog metadata");
struct AFX_INTERFACEMAP;
struct AFX_CMDHANDLERINFO;
struct AFX_OLECMDMAP;
struct AFX_DISPMAP;
struct AFX_CONNECTIONMAP;
struct AFX_EVENTSINKMAP;
class CTypeLibCache;
struct IEnumOLEVERB;
class AFX_MODULE_STATE;
extern "C" AFX_MODULE_STATE* __cdecl impl__AfxGetModuleState__YAPEAVAFX_MODULE_STATE__XZ();

//=============================================================================
// CException and derived classes
//=============================================================================

class AFX_NOVTABLE CException : public CObject {
    DECLARE_DYNAMIC(CException)
public:
    CException(int bAutoDelete = 1) : m_bAutoDelete(bAutoDelete) {}
    virtual ~CException() = 0;
    virtual int GetErrorMessage(wchar_t* lpszError, unsigned int nMaxError, unsigned int* pnHelpContext = nullptr) const;
    virtual int GetErrorMessage(wchar_t* lpszError, unsigned int nMaxError, unsigned int* pnHelpContext = nullptr);
    virtual int ReportError(UINT nType=MB_OK,UINT nMessageID=0);
    void Delete() { if (m_bAutoDelete>0) delete this; }

public:
    BOOL m_bAutoDelete;
};
inline CException::~CException() = default;
static_assert(sizeof(CException)==16 && offsetof(CException,m_bAutoDelete)==8,"native exception base");

// IMPLEMENT_DYNAMIC(CException, CObject) moved to appcore.cpp

// Unicode retail layout: 16-byte CException followed by the message cache.
class CSimpleException : public CException {
    DECLARE_DYNAMIC(CSimpleException)
public:
    CSimpleException();
    explicit CSimpleException(BOOL bAutoDelete);
    virtual ~CSimpleException() = 0;
    int GetErrorMessage(wchar_t*,UINT,UINT* = nullptr) const override;
    void InitString();
    BOOL m_bAutoDelete;
protected:
    BOOL m_bInitialized;
    BOOL m_bLoaded;
    wchar_t m_szMessage[128];
    UINT m_nResourceID;
};
static_assert(sizeof(CSimpleException)==288,"native Unicode CSimpleException layout");

class CMemoryException : public CSimpleException {
    DECLARE_DYNAMIC(CMemoryException)
public:
    CMemoryException();
    explicit CMemoryException(BOOL);
    CMemoryException(BOOL,UINT);
    ~CMemoryException() override;
};
static_assert(sizeof(CMemoryException)==288,"native CMemoryException layout");

class CNotSupportedException : public CSimpleException {
    DECLARE_DYNAMIC(CNotSupportedException)
public:
    CNotSupportedException();
    explicit CNotSupportedException(BOOL);
    CNotSupportedException(BOOL,UINT);
    ~CNotSupportedException() override;
};
static_assert(sizeof(CNotSupportedException)==288,"native CNotSupportedException layout");

class CInvalidArgException : public CSimpleException {
    DECLARE_DYNAMIC(CInvalidArgException)
public:
    CInvalidArgException();
    explicit CInvalidArgException(BOOL);
    CInvalidArgException(BOOL,UINT);
    ~CInvalidArgException() override;
};
static_assert(sizeof(CInvalidArgException)==288,"native CInvalidArgException layout");

class CResourceException : public CSimpleException {
    DECLARE_DYNAMIC(CResourceException)
public:
    CResourceException();
    explicit CResourceException(BOOL);
    CResourceException(BOOL,UINT);
    ~CResourceException() override;
};
static_assert(sizeof(CResourceException)==288,"native CResourceException layout");

class CUserException : public CSimpleException {
    DECLARE_DYNAMIC(CUserException)
public:
    CUserException();
    explicit CUserException(BOOL);
    CUserException(BOOL,UINT);
    ~CUserException() override;
};
static_assert(sizeof(CUserException)==288,"native CUserException layout");

class CFileException : public CException {
    DECLARE_DYNAMIC(CFileException)
public:
    enum {
        none,
        genericException,
        fileNotFound,
        badPath,
        tooManyOpenFiles,
        accessDenied,
        invalidFile,
        removeCurrentDir,
        directoryFull,
        badSeek,
        hardIO,
        sharingViolation,
        lockViolation,
        diskFull,
        endOfFile
    };

    explicit CFileException(int cause = none,LONG osError = -1,const wchar_t* name = nullptr);
    ~CFileException() override;
    static int PASCAL OsErrorToException(LONG);
    static int PASCAL ErrnoToException(int);
    static void PASCAL ThrowOsError(LONG,const wchar_t* =nullptr);
    static void PASCAL ThrowErrno(int,const wchar_t* =nullptr);

    virtual int GetErrorMessage(wchar_t* lpszError, UINT nMaxError, UINT* pnHelpContext = nullptr) const override;

    int m_cause;
    long m_lOsError;
    CString m_strFileName;
};

// CArchiveException - archive exception
class CArchiveException : public CException {
    DECLARE_DYNAMIC(CArchiveException)
public:
    enum {
        none = 0,
        generic = 1,
        readOnly = 2,
        endOfFile = 3,
        writeOnly = 4,
        badIndex = 5,
        badClass = 6,
        badSchema = 7,
        badFormat = 8
    };
    
    CArchiveException(int cause = CArchiveException::none, const wchar_t* lpszArchiveName = nullptr);
    ~CArchiveException() override;
    
    virtual int GetErrorMessage(wchar_t* lpszError, UINT nMaxError, UINT* pnHelpContext = nullptr) const override;
    
    int m_cause;
    CString m_strFileName;
};

void AFXAPI AfxThrowArchiveException(int,const wchar_t* =nullptr);
void AFXAPI AfxFormatString1(CString&,UINT,const wchar_t*);
void AFXAPI AfxFormatString2(CString&,UINT,const wchar_t*,const wchar_t*);
void AFXAPI AfxFormatStrings(CString&,UINT,const wchar_t* const*,int);
void AFXAPI AfxFormatStrings(CString&,const wchar_t*,const wchar_t* const*,int);

//=============================================================================
// Message Map Definitions
//=============================================================================

#ifdef _MSC_VER
// AFX_PMSG is declared before the full class. Pin its native eight-byte
// representation rather than MSVC's general incomplete-class member pointer.
class __single_inheritance CCmdTarget;
#else
class CCmdTarget;
#endif

typedef void (AFXAPI CCmdTarget::*AFX_PMSG)(void);
struct AFX_CMDHANDLERINFO {
    CCmdTarget* pTarget;
    AFX_PMSG pmf;
};

struct AFX_MSGMAP_ENTRY
{
    UINT nMessage;   // windows message
    UINT nCode;      // control code or WM_NOTIFY code
    UINT nID;        // control ID (or 0 for windows messages)
    UINT nLastID;    // used for entries specifying a range of control id's
    UINT_PTR nSig;   // signature type (action) or pointer to message #
    AFX_PMSG pfn;    // routine to call (or special value)
};

struct AFX_MSGMAP
{
    const AFX_MSGMAP* (AFXAPI *pfnGetBaseMap)();
    const AFX_MSGMAP_ENTRY* lpEntries;
};

#define DECLARE_MESSAGE_MAP() \
protected: \
    static const AFX_MSGMAP* AFXAPI GetThisMessageMap(); \
    virtual const AFX_MSGMAP* GetMessageMap() const; \
    static const AFX_MSGMAP messageMap; \
    static const AFX_MSGMAP_ENTRY _messageEntries[]; \

#define BEGIN_MESSAGE_MAP(theClass, baseClass) \
    const AFX_MSGMAP* theClass::GetMessageMap() const { return GetThisMessageMap(); } \
    const AFX_MSGMAP* AFXAPI theClass::GetThisMessageMap() { \
        using ThisClass = theClass; \
        using TheBaseClass = baseClass; \
        static const AFX_MSGMAP_ENTRY entries[] = {

#define END_MESSAGE_MAP() \
            {0, 0, 0, 0, AfxSig_end, (AFX_PMSG)0} \
        }; \
        static const AFX_MSGMAP map = { &TheBaseClass::GetThisMessageMap, entries }; \
        return &map; \
    }

#include "afxmsg_.h"

class CDataExchange {
public:
    CDataExchange(CWnd* window,BOOL save);
    HWND PrepareCtrl(int id);
    HWND PrepareEditCtrl(int id);
    COleControlSite* PrepareOleCtrl(int id);
    void Fail();
    BOOL m_bSaveAndValidate;
    CWnd* m_pDlgWnd;
    UINT m_idLastControl;
    BOOL m_bEditLastControl;
};
static_assert(sizeof(CDataExchange)==24,"native dialog data exchange");

// Native command UI has four virtual callbacks and no virtual destructor.
class CCmdUI {
public:
    CCmdUI();
    virtual void Enable(BOOL enabled = TRUE);
    virtual void SetCheck(int check = 1);
    virtual void SetRadio(BOOL checked = TRUE);
    virtual void SetText(const wchar_t* text);
    void ContinueRouting() { m_bContinueRouting=TRUE; }
    BOOL DoUpdate(CCmdTarget* target,BOOL disableIfNoHandler);
    UINT m_nID;
    UINT m_nIndex;
    CMenu* m_pMenu;
    CMenu* m_pSubMenu;
    CWnd* m_pOther;
    BOOL m_bEnableChanged;
    BOOL m_bContinueRouting;
    UINT m_nIndexMax;
    DWORD _cmdUIAlignment;
    CMenu* m_pParentMenu;
};
static_assert(sizeof(CCmdUI)==64,"native CCmdUI layout");

//=============================================================================
// CCmdTarget - base for command message handling
//=============================================================================

class AFX_NOVTABLE CCmdTarget : public CObject {
    DECLARE_DYNAMIC(CCmdTarget)
public:
    CCmdTarget() {
        auto* module = impl__AfxGetModuleState__YAPEAVAFX_MODULE_STATE__XZ();
        m_pModuleState = module;
        m_dwRef = 1;
        m_pOuterUnknown = nullptr;
        m_xInnerUnknown = 0;
        m_xDispatch = 0;
        m_xConnPtContainer = 0;
        m_bResultExpected = TRUE;
    }
    virtual ~CCmdTarget();

    // Retail x64 prefix: CObject occupies slots 0..4, followed by these
    // methods in slots 5..21. DECLARE_MESSAGE_MAP must appear at slot 12.
    virtual int OnCmdMsg(unsigned int nID, int nCode, void* pExtra, AFX_CMDHANDLERINFO* pHandlerInfo);
    virtual void OnFinalRelease();
    virtual BOOL IsInvokeAllowed(DISPID dispid);
    virtual BOOL GetDispatchIID(IID* iid);
    virtual UINT GetTypeInfoCount();
    virtual CTypeLibCache* GetTypeLibCache();
    virtual HRESULT GetTypeLib(LCID lcid, ITypeLib** library);
    DECLARE_MESSAGE_MAP()
public:
    virtual const AFX_OLECMDMAP* GetCommandMap() const;
    virtual const AFX_DISPMAP* GetDispatchMap() const;
    virtual const AFX_CONNECTIONMAP* GetConnectionMap() const;
    virtual const AFX_INTERFACEMAP* GetInterfaceMap() const;
    virtual const AFX_EVENTSINKMAP* GetEventSinkMap() const;
    virtual BOOL OnCreateAggregates();
    virtual IUnknown* GetInterfaceHook(const void* iid);
    virtual BOOL GetExtraConnectionPoints(CPtrArray* points);
    virtual IConnectionPoint* GetConnectionHook(const IID& iid);
    IUnknown* GetInterface(const void* iid);
    BOOL DoOleVerb(LONG verb,MSG* message,HWND parent,const RECT* rectangle);
    BOOL EnumOleVerbs(IEnumOLEVERB** out);
protected:
    CFrameWnd* GetRoutingFrame();
    static CFrameWnd* GetRoutingFrame_();
    CView* GetRoutingView();
    static CView* GetRoutingView_();
public:

    static int PASCAL DispatchCmdMsg(CCmdTarget* pTarget, unsigned int nID, int nCode,
                                     AFX_PMSG pfn, void* pExtra, unsigned int nSig, void* pHandlerInfo);
public:
    long m_dwRef;                    // retail +0x08
    DWORD _cmd_alignment;
    IUnknown* m_pOuterUnknown;        // retail +0x10
    ULONG_PTR m_xInnerUnknown;        // retail +0x18
    ULONG_PTR m_xDispatch;           // retail +0x20
    BOOL m_bResultExpected;          // retail +0x28
    DWORD _result_alignment;
    ULONG_PTR m_xConnPtContainer;    // retail +0x30
    AFX_MODULE_STATE* m_pModuleState;// retail +0x38
};

// IMPLEMENT_DYNAMIC(CCmdTarget, CObject) moved to appcore.cpp

// CWinThread - thread management class
class CWinThread : public CCmdTarget {
    DECLARE_DYNAMIC(CWinThread)
public:
    CWinThread();
    CWinThread(unsigned int (AFXAPI*)(void*), void*);
    void CommonConstruct();
    virtual ~CWinThread();
    
    // Native thread virtual slots 22..32.
    virtual BOOL InitInstance();
    virtual int Run();
    virtual BOOL PreTranslateMessage(MSG*);
    virtual BOOL PumpMessage();
    virtual BOOL OnIdle(LONG);
    virtual BOOL IsIdleMessage(MSG*);
    virtual int ExitInstance();
    virtual LRESULT ProcessWndProcException(CException*,const MSG*);
    virtual BOOL ProcessMessageFilter(int,MSG*);
    virtual CWnd* GetMainWnd();
    virtual void Delete();

    // Thread control
    BOOL CreateThread(DWORD dwCreateFlags = 0, UINT nStackSize = 0,
                      LPSECURITY_ATTRIBUTES lpSecurityAttrs = nullptr);
    void SuspendThread();
    DWORD ResumeThread();
    BOOL SetThreadPriority(int nPriority);
    int GetThreadPriority() const;
    DWORD GetThreadId() const;
    
    // Thread state
    BOOL IsThreadRunning() const;
    BOOL IsThreadSuspended() const;
    
    // Message pump
    BOOL PrePumpMessage();
    BOOL PostPumpMessage();
    
    // Static thread management
    static CWinThread* GetCurrentThread();
    static CWinThread* FromHandle(HANDLE hThread);
    static void DeleteCurrentThread();
    
    // Auto-delete control
    void SetAutoDelete(BOOL bAutoDelete) { m_bAutoDelete = bAutoDelete; }
    BOOL GetAutoDelete() const { return m_bAutoDelete; }

    // Public members for compatibility
    CWnd* m_pMainWnd;
    CWnd* m_pActiveWnd;
    BOOL m_bAutoDelete;
    HANDLE m_hThread;
    DWORD m_nThreadID;
    void* m_pThreadParams;                         // +0x68
    unsigned int (AFXAPI* m_pfnThreadProc)(void*); // +0x70
    void (AFXAPI* m_lpfnOleTermOrFreeLib)(BOOL,BOOL); // +0x78
    void* m_pMessageFilter;                       // +0x80

protected:
    static UINT AFXAPI _ThreadEntry(LPVOID pParam);

private:
    // Disable copy constructor and assignment
    CWinThread(const CWinThread&);
    CWinThread& operator=(const CWinThread&);
};

//=============================================================================
// CWnd - window wrapper class
// sizeof(CWnd) = 232
// m_hWnd at offset 64
//=============================================================================

class CWnd : public CCmdTarget {
    DECLARE_DYNAMIC(CWnd)
private:
    explicit CWnd(HWND);
    friend struct OpenMfcCWndConstruction;
public:

    int ModifyStyle(DWORD a, DWORD b, UINT flags = 0) { return ModifyStyle(m_hWnd, a, b, flags); }
    int ModifyStyleEx(DWORD a, DWORD b, UINT flags = 0) { return ModifyStyleEx(m_hWnd, a, b, flags); }
    static CWnd* GetActiveWindow() { return FromHandle(::GetActiveWindow()); }
    static CWnd* GetCapture() { return FromHandle(::GetCapture()); }
    CWnd* SetCapture() { return FromHandle(::SetCapture(m_hWnd)); }
    void SetRedraw(BOOL draw = TRUE) { ::SendMessageW(m_hWnd, WM_SETREDRAW, draw, 0); }
    void DrawMenuBar() { ::DrawMenuBar(m_hWnd); }
    HICON SetIcon(HICON icon, BOOL big) { return (HICON)::SendMessageW(m_hWnd, WM_SETICON, big, (LPARAM)icon); }
    void ScreenToClient(POINT* pt) const { ::ScreenToClient(m_hWnd, pt); }
    CFont* GetFont() const;
    void SetFont(CFont*, BOOL = TRUE);
    void OnKeyDown(UINT, UINT, UINT);
    UINT OnGetDlgCode();
    void OnSize(UINT, int, int);
    void OnActivate(UINT, CWnd*, BOOL);
    void OnInitMenu(CMenu*);
    void OnTimer(UINT_PTR);
    LRESULT OnNcHitTest(CPoint);

    CWnd();
    virtual ~CWnd();
    
    // Native x64 CWnd slots 22..90, in SDK declaration order.
    virtual void PreSubclassWindow();
    virtual BOOL Create(const wchar_t*,const wchar_t*,DWORD,const RECT&,CWnd*,UINT,CCreateContext* =nullptr);
    virtual BOOL CreateEx(DWORD,const wchar_t*,const wchar_t*,DWORD,int,int,int,int,HWND,HMENU,void* =nullptr);
    virtual BOOL CreateEx(DWORD,const wchar_t*,const wchar_t*,DWORD,const RECT&,CWnd*,UINT,void* =nullptr);
    virtual BOOL DestroyWindow();
    virtual BOOL PreCreateWindow(CREATESTRUCTW&);
    virtual void CalcWindowRect(RECT*,UINT =0);
    virtual CMenu* GetMenu() const;
    virtual BOOL SetMenu(CMenu*);
    virtual INT_PTR OnToolHitTest(CPoint,TOOLINFOW*) const;
    virtual CScrollBar* GetScrollBarCtrl(int) const;
    virtual void WinHelpW(ULONG_PTR,UINT);
    virtual void HtmlHelpW(ULONG_PTR,UINT);
    virtual void WinHelpInternal(ULONG_PTR,UINT);
    virtual BOOL ContinueModal();
    virtual void EndModalLoop(int);
    virtual void OnDrawIconicThumbnailOrLivePreview(CDC&,CRect,CSize,BOOL,BOOL&);
    virtual HRESULT EnsureStdObj();
    virtual HRESULT get_accParent(IDispatch**);
    virtual HRESULT get_accChildCount(LONG*);
    virtual HRESULT get_accChild(VARIANT,IDispatch**);
    virtual HRESULT get_accName(VARIANT,BSTR*);
    virtual HRESULT get_accValue(VARIANT,BSTR*);
    virtual HRESULT get_accDescription(VARIANT,BSTR*);
    virtual HRESULT get_accRole(VARIANT,VARIANT*);
    virtual HRESULT get_accState(VARIANT,VARIANT*);
    virtual HRESULT get_accHelp(VARIANT,BSTR*);
    virtual HRESULT get_accHelpTopic(BSTR*,VARIANT,LONG*);
    virtual HRESULT get_accKeyboardShortcut(VARIANT,BSTR*);
    virtual HRESULT get_accFocus(VARIANT*);
    virtual HRESULT get_accSelection(VARIANT*);
    virtual HRESULT get_accDefaultAction(VARIANT,BSTR*);
    virtual HRESULT accSelect(LONG,VARIANT);
    virtual HRESULT accLocation(LONG*,LONG*,LONG*,LONG*,VARIANT);
    virtual HRESULT accNavigate(LONG,VARIANT,VARIANT*);
    virtual HRESULT accHitTest(LONG,LONG,VARIANT*);
    virtual HRESULT accDoDefaultAction(VARIANT);
    virtual HRESULT put_accName(VARIANT,BSTR);
    virtual HRESULT put_accValue(VARIANT,BSTR);
    virtual HRESULT SetProxy(IAccessibleProxy*);
    virtual HRESULT CreateAccessibleProxy(WPARAM,LPARAM,LRESULT*);
    virtual BOOL OnCommand(WPARAM,LPARAM);
    virtual BOOL OnNotify(WPARAM,LPARAM,LRESULT*);
    virtual WNDPROC* GetSuperWndProcAddr();
    virtual void DoDataExchange(CDataExchange*);
    virtual void BeginModalState();
    virtual void EndModalState();
    virtual BOOL PreTranslateMessage(MSG*);
    virtual BOOL OnAmbientProperty(COleControlSite*,DISPID,VARIANT*);
    virtual LRESULT WindowProc(UINT,WPARAM,LPARAM);
    virtual BOOL OnWndMsg(UINT,WPARAM,LPARAM,LRESULT*);
    virtual LRESULT DefWindowProcW(UINT,WPARAM,LPARAM);
    virtual void PostNcDestroy();
    virtual BOOL OnChildNotify(UINT,WPARAM,LPARAM,LRESULT*);
    virtual BOOL OnTouchInputs(UINT,TOUCHINPUT*);
    virtual BOOL OnTouchInput(CPoint,int,int,TOUCHINPUT*);
    virtual ULONG GetGestureStatus(CPoint);
    virtual BOOL OnGestureZoom(CPoint,LONG);
    virtual BOOL OnGesturePan(CPoint,CPoint);
    virtual BOOL OnGestureRotate(CPoint,double);
    virtual BOOL OnGestureTwoFingerTap(CPoint);
    virtual BOOL OnGesturePressAndTap(CPoint,LONG);
    virtual void ResizeDynamicLayout();
    virtual BOOL CheckAutoCenter();
    virtual BOOL IsFrameWnd() const;
    virtual BOOL CreateControlContainer(COleControlContainer**);
    virtual BOOL CreateControlSite(COleControlContainer*,COleControlSite**,UINT,const GUID&);
    virtual BOOL SetOccDialogInfo(_AFX_OCC_DIALOG_INFO*);
    virtual _AFX_OCC_DIALOG_INFO* GetOccDialogInfo();
    void OnFinalRelease() override;
    const AFX_MSGMAP* GetMessageMap() const override;

    //-------------------------------------------------------------------------
    // Window handle access
    //-------------------------------------------------------------------------
    HWND GetSafeHwnd() const { return this ? m_hWnd : nullptr; }
    operator HWND() const { return GetSafeHwnd(); }
    static CWnd* FromHandle(HWND hWnd);
    
    //-------------------------------------------------------------------------
    // Window creation/destruction
    //-------------------------------------------------------------------------
    


    
    //-------------------------------------------------------------------------
    // Window state
    //-------------------------------------------------------------------------
    int ShowWindow(int nCmdShow);
    int UpdateWindow();
    int IsWindowVisible() const;
    int IsWindowEnabled() const;
    int EnableWindow(int bEnable = 1);
    
    //-------------------------------------------------------------------------
    // Window size and position
    //-------------------------------------------------------------------------
    void GetWindowRect(struct tagRECT* lpRect) const;
    void GetClientRect(struct tagRECT* lpRect) const;
    void MoveWindow(int x, int y, int nWidth, int nHeight, int bRepaint = 1);
    void MoveWindow(const struct tagRECT* lpRect, int bRepaint = 1);
    int SetWindowPos(const CWnd* pWndInsertAfter, int x, int y, int cx, int cy, unsigned int nFlags);
    
    //-------------------------------------------------------------------------
    // Window text
    //-------------------------------------------------------------------------
    void SetWindowTextW(const wchar_t* lpszString);
    int GetWindowTextW(wchar_t* lpszStringBuf, int nMaxCount) const;
    int GetWindowTextLengthW() const;
    
    //-------------------------------------------------------------------------
    // Parent/child relationships
    //-------------------------------------------------------------------------
    CWnd* GetParent() const;
    CWnd* SetParent(CWnd* pWndNewParent);
    CWnd* GetDlgItem(int nID) const;
    
    //-------------------------------------------------------------------------
    // Painting
    //-------------------------------------------------------------------------
    void Invalidate(int bErase = 1);
    void InvalidateRect(const struct tagRECT* lpRect, int bErase = 1);
    int RedrawWindow(const struct tagRECT* lpRectUpdate = nullptr, void* prgnUpdate = nullptr, unsigned int flags = 0);
    
    //-------------------------------------------------------------------------
    // Message handling
    //-------------------------------------------------------------------------
    intptr_t SendMessageW(unsigned int message, uintptr_t wParam = 0, intptr_t lParam = 0);
    int PostMessageW(unsigned int message, uintptr_t wParam = 0, intptr_t lParam = 0);
    
    //-------------------------------------------------------------------------
    // Window procedure
    //-------------------------------------------------------------------------
    
    //-------------------------------------------------------------------------
    // Message handlers (overridable)
    //-------------------------------------------------------------------------
    
    // Timer
    uintptr_t SetTimer(uintptr_t nIDEvent, unsigned int nElapse, void* lpfnTimer);
    int KillTimer(uintptr_t nIDEvent);
    
public:
    // Window handle - at offset 64 from start of CWnd
    // The native 64-byte CCmdTarget base places m_hWnd at +0x40.
    HWND m_hWnd;
    
    // Retail x64 CWnd storage. Cached style occupies unused alignment bytes.
    bool m_bEnableActiveAccessibility; // +0x48
    unsigned char _accessibility_alignment[3];
    DWORD m_dwStyle;                  // +0x4C, internal cache
    IAccessible* m_pStdObject;         // +0x50
    IAccessibleProxy* m_pProxy;        // +0x58
    void* m_xAccessible;               // +0x60, embedded interface vfptr
    void* m_xAccessibleServer;         // +0x68, embedded interface vfptr
    union {
        // The byte view includes the inline CWnd::m_hWndOwner slot so legacy
        // padding-based layout probes cover +0xa0 without shifting any fields.
        unsigned char _cwnd_padding2[56];
        struct {
            BOOL m_bIsTouchWindowRegistered; // +0x70
            POINT m_ptGestureFrom;           // +0x74
            DWORD _gesture_alignment;
            ULONGLONG m_ulGestureArg;        // +0x80
            BOOL m_bGestureInited;           // +0x88
            DWORD _gesture_pointer_alignment;
            GESTUREINFO* m_pCurrentGestureInfo; // +0x90
            CMFCDynamicLayout* m_pDynamicLayout; // +0x98
            HWND m_hWndOwner;                // +0xa0
        };
    };
    DWORD m_nFlags;                    // +0xA8
    DWORD _cwnd_flags_alignment;
    WNDPROC m_pfnSuper;                // +0xB0
    int m_nModalResult;                // +0xB8
    DWORD _cwnd_modal_alignment;
    void* m_pDropTarget;               // +0xC0
    COleControlContainer* m_pCtrlCont; // +0xC8
    COleControlSite* m_pCtrlSite;      // +0xD0
    CMFCControlContainer* m_pMFCCtrlContainer; // +0xD8
    CRenderTarget* m_pRenderTarget;     // +0xE0

    // Generated CWnd methods
    // Static methods
    static void CancelToolTips(int p0);
    static CObject* CreateObject();
    static void DeleteTempMap();
    static void* FromHandlePermanent(HWND p0);
    static const MSG* GetCurrentMessage();
    static void* GetDescendantWindow(HWND p0, int p1, int p2);
    static void* GetSafeOwner(void* p0, HWND* p1);
    static HWND GetSafeOwner_(void* p0, void** p1);
    static const AFX_INTERFACEMAP* GetThisInterfaceMap();
    static const AFX_MSGMAP* GetThisMessageMap();
    static int GrayCtlColor(HDC p0, HWND p1, UINT p2, HBRUSH p3, DWORD p4);
    static int ModifyStyle(HWND p0, DWORD p1, DWORD p2, UINT p3);
    static int ModifyStyleEx(HWND p0, DWORD p1, DWORD p2, UINT p3);
    static int ReflectLastMsg(HWND p0, LONGLONG* p1);
    static void SendMessageToDescendants(HWND p0, UINT p1, ULONGLONG p2, LONGLONG p3, int p4, int p5);
    static int WalkPreTranslateTree(HWND p0, MSG* p1);

    // Instance methods
    void ActivateTopParent();
    int Attach(HWND p0);
    void AttachControlSite(CHandleMap* p0);
    void AttachControlSite(COleControlSite* p0, UINT p1);
    void BindDefaultProperty(long p0, WORD p1, const WCHAR* p2, void* p3);
    void BindProperty(long p0, void* p1);
    void CenterWindow(void* p0);
    void CheckDlgButton(int p0, UINT p1);
    void CheckRadioButton(int p0, int p1, int p2);
    void ClientToScreen(RECT* p0) const;
    int CreateControl(const GUID*& p0, const WCHAR* p1, DWORD p2, const RECT*& p3, void* p4, UINT p5, CFile* p6, int p7, WCHAR* p8);
    int CreateControl(const GUID*& p0, const WCHAR* p1, DWORD p2, const POINT* p3, const SIZE* p4, void* p5, UINT p6, CFile* p7, int p8, WCHAR* p9);
    int CreateControl(const CControlCreationInfo*& p0, DWORD p1, const POINT* p2, const SIZE* p3, void* p4, UINT p5);
    int CreateControl(const WCHAR* p0, const WCHAR* p1, DWORD p2, const RECT*& p3, void* p4, UINT p5, CFile* p6, int p7, WCHAR* p8);
    int CreateControlSite(COleControlContainer* p0, COleControlSite** p1, UINT p2, const GUID*& p3);
    int CreateDlg(const WCHAR* p0, void* p1);
    int CreateDlgIndirect(const DLGTEMPLATE* p0, void* p1, HINSTANCE p2);
    int CreateRunDlgIndirect(const DLGTEMPLATE* p0, void* p1, HINSTANCE p2);
    LONGLONG Default();
    HWND Detach();
    void InitializeAccessibility();
    void EnableActiveAccessibility() { m_bEnableActiveAccessibility = true; }
    void ReleaseAccessibility();
    int DoD2DPaint();
    void ResizeD2DRenderTarget(UINT width, UINT height);
    void EnableScrollBarCtrl(int p0, int p1);
    int EnableToolTips(int p0);
    int EnableTrackingToolTips(int p0);
    int ExecuteDlgInit(void* p0);
    int ExecuteDlgInit(const WCHAR* p0);
    void FilterToolTipMessage(MSG* p0);
    void* FindSiteOrWnd(const COleControlSiteOrWnd* p0) const;
    void* FindSiteOrWndWithFocus() const;
    long GetAccessibilityHitTest(long p0, long p1, VARIANT* p2);
    long GetAccessibilityLocation(VARIANT p0, long* p1, long* p2, long* p3, long* p4);
    long GetAccessibleChild(VARIANT p0, IDispatch** p1);
    long GetAccessibleChildCount();
    long GetAccessibleName(VARIANT p0, WCHAR** p1);
    int GetCheckedRadioButton(int p0, int p1) const;
    COleControlContainer* GetControlContainer();
    IUnknown* GetControlUnknown();
    int GetDlgCtrlID() const;
    UINT GetDlgItemInt(int p0, int* p1, int p2) const;
    int GetDlgItemTextW(int p0, void*& p1, void** p2, void* p3) const;
    int GetDlgItemTextW(int p0, WCHAR* p1, int p2) const;
    IUnknown* GetDSCCursor();
    DWORD GetExStyle() const;
    int GetGestureConfig(CGestureConfig* p0);
    GESTUREINFO* GetCurrentGestureInfo() const { return m_pCurrentGestureInfo; }
    const AFX_INTERFACEMAP* GetInterfaceMap() const;
    // GetMessageMap is declared via DECLARE_MESSAGE_MAP (protected)
    COleControlSiteOrWnd* GetNextDlgGroupItem(void* p0) const;
    COleControlSiteOrWnd* GetNextDlgTabItem(void* p0, int p1) const;
    COleControlSite* GetOleControlSite(UINT p0) const;
    CFrameWnd* GetParentFrame() const;
    CWnd* GetParentOwner() const;
    COleControlSiteOrWnd* GetPrevDlgGroupItem(void* p0) const;
    void GetProperty(long p0, WORD p1, void* p2) const;
    CHwndRenderTarget* GetRenderTarget();
    DWORD GetStyle() const;
    int GetScrollPos(int nBar) const;
    void GetScrollRange(int nBar, int* minimum, int* maximum) const;
    BOOL GetScrollInfo(int nBar, SCROLLINFO* info, UINT mask = SIF_ALL);
    int GetScrollLimit(int nBar);
    CFrameWnd* GetTopLevelFrame() const;
    CWnd* GetTopLevelOwner() const;
    CWnd* GetTopLevelParent() const;
    long GetWindowLessChildCount();
    int GetWindowPlacement(WINDOWPLACEMENT* p0) const;
    long GetWindowedChildCount();
    int HandleFloatingSysCommand(UINT p0, INT_PTR p1);
    int InitControlContainer(int p0);
    void InvokeHelper(long p0, WORD p1, void* p2, VARIANT* p3);
    UINT IsDlgButtonChecked(int p0) const;
    int IsTopParentActive() const;
    BOOL IsDialogMessageW(MSG*);
    int IsTouchWindow() const;
    int MessageBoxW(const WCHAR* p0, const WCHAR* p1 = nullptr, UINT p2 = MB_OK);
    LONGLONG OnActivateTopLevel(ULONGLONG p0, LONGLONG p1);
    int OnCharToItem(UINT p0, CListBox* p1, UINT p2);
    int OnCompareItem(int p0, COMPAREITEMSTRUCT* p1);
    HBRUSH OnCtlColor(CDC* p0, void* p1, UINT p2);
    int OnDeleteItem(int p0, DELETEITEMSTRUCT* p1);
    void OnDestroy();
    void OnDevModeChange(void* p0, const WCHAR* p1);
    void OnDisplayChange(UINT p0, int p1, int p2);
    LONGLONG OnDragList(ULONGLONG p0, LONGLONG p1);
    int OnDrawItem(int p0, DRAWITEMSTRUCT* p1);
    void OnEnterIdle(UINT p0, void* p1);
    LRESULT OnGesture(WPARAM wparam,LPARAM lparam);
    int OnGesturePan(void* p0, CPoint p1);
    int OnGesturePressAndTap(void* p0, CPoint p1, DWORD p2);
    int OnGestureRotate(void* p0, CPoint p1, DWORD p2);
    int OnGestureTwoFingerTap(void* p0, CPoint p1);
    int OnGestureZoom(void* p0, CPoint p1, DWORD p2);
    LONGLONG OnGetObject(ULONGLONG p0, LONGLONG p1);
    void OnHScroll(UINT p0, UINT p1, CScrollBar* p2);
    void OnHelp();
    void OnHelpFinder();
    void OnHelpIndex();
    BOOL OnHelpInfo(HELPINFO* p0);
    void OnHelpUsing();
    void OnMeasureItem(int p0, MEASUREITEMSTRUCT* p1);
    LONGLONG OnNTCtlColor(ULONGLONG p0, LONGLONG p1);
    void OnNcDestroy();
    void OnPaint();
    int OnParentNotify(UINT p0, LONGLONG p1);
    void OnSetFocus(void* p0);
    void OnSettingChange(UINT p0, const WCHAR* p1);
    void OnSysColorChange();
    LONGLONG OnTabletQuerySystemGestureStatus(ULONGLONG p0, LONGLONG p1);
    void OnTouchInput(ULONGLONG p0, ULONGLONG p1, TOUCHINPUT* p2, UINT p3);
    int OnTouchInputs(ULONGLONG p0, ULONGLONG p1, TOUCHINPUT* p2, UINT p3);
    LONGLONG OnTouchMessage(ULONGLONG p0, LONGLONG p1);
    int OnVKeyToItem(UINT p0, CListBox* p1, UINT p2);
    void OnVScroll(UINT p0, UINT p1, CScrollBar* p2);
    BOOL PaintWindowlessControls(CDC* p0);
    BOOL PreTranslateInput(MSG* p0);
    void PrepareForHelp();
    int ReflectChildNotify(UINT p0, ULONGLONG p1, LONGLONG p2, LONGLONG* p3);
    BOOL RegisterTouchWindow(BOOL registerWindow=TRUE,DWORD flags=0);
    void RemoveRadioCheckFromGroup(const CObject* p0);
    enum { reposDefault = 0, reposQuery = 1, reposExtra = 2, reposNoPosLeftOver = 0x8000 };
    void RepositionBars(UINT first, UINT last, UINT leftOver, UINT flags = reposDefault,
                        RECT* result = nullptr, const RECT* client = nullptr, BOOL stretch = TRUE);
    int RunModalLoop(DWORD flags = 0);
    void ScreenToClient(RECT* p0) const;
    void ScrollWindow(int p0, int p1, const RECT* p2, const RECT* p3);
    int ScrollWindowEx(int p0, int p1, const RECT* p2, const RECT* p3, CRgn* p4, RECT* p5, UINT p6);
    int SendChildNotifyLastMsg(LONGLONG* p0);
    LONGLONG SendDlgItemMessageW(int p0, UINT p1, ULONGLONG p2, LONGLONG p3);
    BOOL SetDlgCtrlID(int p0);
    void SetDlgItemInt(int p0, UINT p1, int p2);
    void SetDlgItemTextW(int p0, const WCHAR* p1);
    CWnd* SetFocus();
    int SetGestureConfig(CGestureConfig* p0);
    int SetProperty(long p0, WORD p1, void* p2);
    int SetScrollInfo(int p0, SCROLLINFO* p1, int p2);
    int SetScrollPos(int p0, int p1, int p2);
    void SetScrollRange(int p0, int p1, int p2, int p3);
    int SetWindowPlacement(const WINDOWPLACEMENT* p0);
    int SubclassDlgItem(UINT p0, void* p1);
    int SubclassWindow(HWND p0);
    HWND UnsubclassWindow();
    int UpdateData(int saveAndValidate = TRUE);
    void UpdateDialogControls(CCmdTarget* target, BOOL disableIfNoHandler);
    void EnableD2DSupport(int enable = TRUE, int useDCRenderTarget = FALSE);
    void EnableDynamicLayout(int enable = TRUE);
    BOOL IsDynamicLayoutEnabled() const { return m_pDynamicLayout != nullptr; }
    CMFCDynamicLayout* GetDynamicLayout() { return m_pDynamicLayout; }
    CDCRenderTarget* GetDCRenderTarget();
    void InitDynamicLayout();
    int LoadDynamicLayoutResource(const WCHAR* p0);
    int IsD2DSupportEnabled();
    void OnDrawIconicThumbnailOrLivePreview(CDC*& p0, CRect p1, CSize p2, int p3, int*& p4);
};

// Verify layout
static_assert(sizeof(CWnd) == 232, "CWnd must be 232 bytes");

// IMPLEMENT_DYNAMIC(CWnd, CCmdTarget) moved to appcore.cpp

//=============================================================================
// CFrameWnd - Main frame window
//=============================================================================

class CFrameWnd : public CWnd {
    DECLARE_DYNCREATE(CFrameWnd)
    friend struct OpenMfcCFrameWndAccess;
public:
    CFrameWnd();
    virtual ~CFrameWnd();
    static const AFX_MSGMAP* AFXAPI GetThisMessageMap();
protected:
    const AFX_MSGMAP* GetMessageMap() const override;

public:
    // Release x64 CFrameWnd virtual slots 91..113. Base overrides below keep
    // their CWnd slots; declarations here follow the native SDK order.
    virtual BOOL Create(const wchar_t* lpszClassName, const wchar_t* lpszWindowName,
                        DWORD dwStyle = 0, const RECT& rect = {},
                        CWnd* pParentWnd = nullptr, const wchar_t* lpszMenuName = nullptr,
                        DWORD dwExStyle = 0, CCreateContext* pContext = nullptr);
    virtual BOOL LoadFrame(UINT nIDResource, DWORD dwDefaultStyle = 0,
                           CWnd* pParentWnd = nullptr, CCreateContext* pContext = nullptr);
    virtual CDocument* GetActiveDocument();
    virtual CFrameWnd* GetActiveFrame();
    virtual void GetMessageString(UINT nID, CString& rMessage) const;
    virtual void RecalcLayout(BOOL bNotify = TRUE);
    virtual void ActivateFrame(int nCmdShow = -1);
    virtual UINT GetTrackingID() { return m_nIDTracking; }
    virtual void SetMenuBarVisibility(DWORD dwStyle);
    virtual DWORD GetMenuBarVisibility() const;
    virtual BOOL SetMenuBarState(DWORD dwState);
    virtual DWORD GetMenuBarState() const;
    virtual void OnSetPreviewMode(BOOL bPreview, CPrintPreviewState* pState);
    virtual CWnd* GetMessageBar();
    enum { borderGet = 1, borderRequest = 2, borderSet = 3 };
    virtual BOOL NegotiateBorderSpace(UINT nBorderCmd, RECT* lpRectBorder);
protected:
    virtual BOOL OnCreateClient(CREATESTRUCTW* lpcs, CCreateContext* pContext);
public:
    virtual void OnUpdateFrameTitle(BOOL bAddToTitle);
    virtual void OnUpdateFrameMenu(HMENU hMenuAlt);
    virtual HACCEL GetDefaultAccelerator();
    virtual void DelayUpdateFrameMenu(HMENU hMenuAlt);
    virtual void ExitHelpMode();
protected:
    virtual void OnShowMenuBar();
    virtual void OnHideMenuBar();
public:

    // Construction
    virtual int PreCreateWindow(CREATESTRUCTW& cs) override;

    // Operations
    void InitialUpdateFrame(CDocument* pDoc, int bMakeVisible);
    CWnd* CreateView(CCreateContext* pContext, unsigned int nID);

    // Frame window management
protected:
    void AddFrameWnd();
    void RemoveFrameWnd();
public:
    int CanEnterHelpMode();
    void OnContextHelp();
    void BringToTop(int nCmdShow);
    int IsTracking();

    // Docking support
    void EnableDocking(DWORD dwDockStyle);
    void DockControlBar(CControlBar* pBar, unsigned int nDockBarID, const RECT* lpRect);
    void DockControlBar(CControlBar* pBar, CDockBar* pDockBar, const RECT* lpRect);
    void FloatControlBar(CControlBar* pBar, CPoint pt, DWORD dwStyle);
    CMiniDockFrameWnd* CreateFloatingFrame(DWORD dwStyle);
    void ShowControlBar(CControlBar* pBar, int bShow, int bDelay);
    void RemoveControlBar(CControlBar* pBar);
    void ReDockControlBar(CControlBar* pBar, CDockBar* pDockBar, const RECT* lpRect);
    DWORD CanDock(CRect rect, DWORD dwDockStyle, CDockBar** ppDockBar);
    void DestroyDockBars();
    void GetDockState(CDockState& state) const;
    void SetDockState(const CDockState& state);

    // Menu and command handling
    CMenu* GetMenu() const override;
    BOOL SetMenu(CMenu* pMenu) override;
    void OnUpdateControlBarMenu(CCmdUI* pCmdUI);
    int GetMenuBarInfo(long id, long lParam, MENUBARINFO* pmbi) const;
    BOOL LoadAccelTable(const wchar_t* lpszAccelTable);

    // View management
    CView* GetActiveView() const;
    void SetActiveView(CView* pViewNew, int bNotify = 1);
    void SetActivePreviewView(CView* pViewNew);

    // Control bar
    CControlBar* GetControlBar(unsigned int nID);

    // Help
    int OnBarCheck(unsigned int nID);
    void OnHelp();
    HWND SetHelpCapture(POINT pt, int* pHit);
    int ProcessHelpMsg(MSG& msg, DWORD* pContext);

    // Progress bar (taskbar)
    void SetProgressBarPosition(int nPos);
    void SetProgressBarRange(int nLower, int nUpper);
    void SetProgressBarState(TBPFLAG tbpFlags);
    int SetTaskbarOverlayIcon(unsigned int nTaskbarButtonCreatedMsg, const wchar_t* lpszDescription);
    int SetTaskbarOverlayIcon(HICON hIcon, const wchar_t* lpszDescription);

    // Message text
    void SetMessageText(unsigned int nStringID);
    void SetMessageText(const wchar_t* lpszText);

    // State persistence
    void LoadBarState(const wchar_t* lpszProfileName);
    void SaveBarState(const wchar_t* lpszProfileName) const;

    // Modal state
    void BeginModalState() override;
    void EndModalState() override;

    // Window state
    void ShowOwnedWindows(int bShow);
    BOOL IsFrameWnd() const override;
    void NotifyFloatingWindows(DWORD dwFlags);

    // Message handlers
    void OnClose();
    void OnDestroy();
    int OnQueryEndSession();
    void OnEndSession(int bEnding);
    void OnActivate(unsigned int nState, CWnd* pWndOther, int bMinimized);
    __int64 OnActivateTopLevel(unsigned __int64 wParam, __int64 lParam);
    void OnEnable(int bEnable);
    void OnSetFocus(CWnd* pOldWnd);
    int OnSetCursor(CWnd* pWnd, unsigned int nHitTest, unsigned int message);
    int OnEraseBkgnd(CDC* pDC);
    void OnSize(unsigned int nType, int cx, int cy);
    int OnNcActivate(int bActive);
    int OnCommand(unsigned __int64 wParam, __int64 lParam);
    __int64 OnCommandHelp(unsigned __int64 wParam, __int64 lParam);
    void OnPaletteChanged(CWnd* pFocusWnd);
    int OnQueryNewPalette();
    void OnHScroll(unsigned int nSBCode, unsigned int nPos, CScrollBar* pScrollBar);
    void OnVScroll(unsigned int nSBCode, unsigned int nPos, CScrollBar* pScrollBar);
    void OnSysCommand(unsigned int nID, __int64 lParam);
    void OnDropFiles(HDROP hDropInfo);
    void OnInitMenu(CMenu* pMenu);
    void OnInitMenuPopup(CMenu* pPopupMenu, unsigned int nIndex, int bSysMenu);
    __int64 OnMenuChar(unsigned int nChar, unsigned int nFlags, CMenu* pMenu);
    void OnMenuSelect(unsigned int nItemID, unsigned int nFlags, HMENU hSysMenu);
    void OnEnterIdle(unsigned int nWhy, CWnd* pWho);
    void OnDDEExecute(CWnd* pWnd, void* pData);
    void OnDDEInitiate(CWnd* pWnd, unsigned int nAtomApp, unsigned int nAtomTopic);
    void OnDDETerminate(CWnd* pWnd);
    void OnIdleUpdateCmdUI();
    LRESULT OnIdleUpdateCmdUIMessage(WPARAM, LPARAM);
    __int64 OnHelpHitTest(unsigned __int64 wParam, __int64 lParam);
    __int64 OnHelpPromptAddr(unsigned __int64 wParam, __int64 lParam);
    __int64 OnPopMessageString(unsigned __int64 wParam, __int64 lParam);
    __int64 OnSetMessageString(unsigned __int64 wParam, __int64 lParam);
    void PostNcDestroy();
    BOOL OnChevronPushed(unsigned int nIndex, NMHDR* pNMHDR, __int64* lResult);
    BOOL OnToolTipText(unsigned int nID, NMHDR* pNMHDR, __int64* lResult);
    void OnUpdateContextHelp(CCmdUI* pCmdUI);
    void OnUpdateKeyIndicator(CCmdUI* pCmdUI);

    // PreTranslate
    BOOL PreTranslateMessage(MSG* pMsg) override;

    // Implementation helpers
protected:
    int OnCreate(CREATESTRUCTW* lpCreateStruct);
    int OnCreateHelper(CREATESTRUCTW* lpcs, CCreateContext* pContext);
public:
    const wchar_t* GetIconWndClass(DWORD dwDefaultStyle, unsigned int nIDResource);
    void UpdateFrameTitleForDocument(const wchar_t* lpszDocName);

    // Overrides from CCmdTarget
    int OnCmdMsg(unsigned int nID, int nCode, void* pExtra, AFX_CMDHANDLERINFO* pHandlerInfo) override;

public:
    static const CRect rectDefault;
    struct RetailPrefixStorage {
        BOOL m_bAutoMenuEnable;                // +0xe8
        int m_nWindow;                        // +0xec
        HMENU m_hMenuDefault;                  // retail +0xf0; GetHelpMenu RVA 0x255ea0 (mfc140u)
    };
    union {
        RetailPrefixStorage m_retailPrefix;
        char _frame_prefix[16];                // +0xe8..+0xf7
    };
    HACCEL m_hAccelTable;                      // +0xf8
#pragma pack(push, 4)
    struct RetailMiddleStorage {
        DWORD m_dwPromptContext;              // +0x100
        BOOL m_bHelpMode;                      // retail +0x104; ContextSensitiveHelp RVA 0x2494d0 (mfc140u)
        CFrameWnd* m_pNextFrameWnd;            // retail +0x108; per-module frame list
        RECT m_rectBorder;                     // retail +0x110; GetBorder RVA 0x2495c0 (mfc140u)
        BYTE m_pNotifyHook[sizeof(void*)];     // retail +0x120; COleFrameHook ctor RVA 0x247d90 (mfc140u)
        BYTE m_reserved_128[0x38];
        int m_nShowDelay;                      // retail +0x160; pending SW_ command
    };
#pragma pack(pop)
    union {
        RetailMiddleStorage m_retailMiddle;
        char _frame_middle[100];               // +0x100..+0x163
    };
    UINT m_nIDHelp;                            // +0x164
    UINT m_nIDTracking;                        // +0x168
    UINT m_nIDLastMessage;                     // +0x16c
    CWnd* m_pViewActive;                       // +0x170
    struct RetailTailStorage {
        void* m_lpfnCloseProc;                 // +0x178
        UINT m_cModalStack;                    // +0x180
        DWORD m_reserved_184;
        HWND* m_phWndDisable;                 // +0x188
        HMENU m_hMenuAlt;                      // +0x190
        alignas(CString) BYTE m_titleStorage[sizeof(CString)]; // +0x198
        BOOL m_bInRecalcLayout;                // +0x1a0
        DWORD m_reserved_1a4;
        CRuntimeClass* m_pFloatingFrameClass;   // +0x1a8
        DWORD m_dwMenuBarVisibility;           // +0x1b0
        DWORD m_dwMenuBarState;                // +0x1b4
        HMENU m_hMenu;                         // +0x1b8
        BOOL m_bTempShowMenu;                  // +0x1c0
        BOOL m_bMouseHitMenu;                  // +0x1c4
        int m_nProgressBarRangeMin;            // +0x1c8
        int m_nProgressBarRangeMax;            // +0x1cc
        DWORD m_dwBorderFlags;                 // retail +0x1d0; OnDocActivate RVA 0x247f70 (mfc140u)
        DWORD m_reserved_1d4;
    };
    union {
        RetailTailStorage m_retailTail;
        char _framewnd_padding[96];            // +0x178..+0x1d7
    };
};

//=============================================================================
// CMDIFrameWnd - MDI Frame Window
//=============================================================================

class CMDIFrameWnd : public CFrameWnd {
    DECLARE_DYNCREATE(CMDIFrameWnd)
public:
    CMDIFrameWnd();
    virtual ~CMDIFrameWnd() = default;

    virtual int CreateClient(void* lpCreateStruct, CMenu* pWindowMenu);
    virtual HWND GetWindowMenuPopup(HMENU hMenuBar);
    
    // MDI helpers
    void MDIActivate(CWnd* pWndActivate);
    CWnd* MDIGetActive(int* pbMaximized = nullptr) const;
    void MDIIconArrange();
    void MDIMaximize(CWnd* pWnd);
    void MDINext();
    void MDIRestore(CWnd* pWnd);
    void MDISetMenu(CMenu* pFrameMenu, CMenu* pWindowMenu);
    void MDITile(int nType);
    void MDICascade(int nType);
    
public:
    HWND m_hWndMDIClient; // Handle to MDI client window
    
protected:
};

//=============================================================================
// CMDIChildWnd - MDI Child Window
//=============================================================================

class CMDIChildWnd : public CFrameWnd {
    DECLARE_DYNCREATE(CMDIChildWnd)
public:
    CMDIChildWnd();
    virtual ~CMDIChildWnd() = default;

    virtual BOOL Create(const wchar_t* lpszClassName, const wchar_t* lpszWindowName,
                       DWORD dwStyle = 0, const struct tagRECT& rect = {},
                       CMDIFrameWnd* pParentWnd = nullptr, CCreateContext* pContext = nullptr);
                       
    virtual void ActivateFrame(int nCmdShow = -1);
    virtual int DestroyWindow();

    CMDIFrameWnd* GetMDIFrame();
    static const AFX_MSGMAP* AFXAPI GetThisMessageMap();

protected:
    int OnCreate(CREATESTRUCTW* create);
    const AFX_MSGMAP* GetMessageMap() const override;
    char _mdichild_padding[16];
};

//=============================================================================
// CDialog - Modal and Modeless Dialogs
//=============================================================================

class CDialog : public CWnd {
    DECLARE_DYNAMIC(CDialog)
public:
    CDialog();
    explicit CDialog(const wchar_t*,CWnd* = nullptr);
    explicit CDialog(UINT,CWnd* = nullptr);
    ~CDialog() override;
    void Initialize();
    virtual BOOL Create(const wchar_t*,CWnd* = nullptr);
    virtual BOOL Create(UINT,CWnd* = nullptr);
    virtual BOOL CreateIndirect(const DLGTEMPLATE*,CWnd* = nullptr,void* = nullptr);
    virtual BOOL CreateIndirect(HGLOBAL,CWnd* = nullptr);
    BOOL InitModalIndirect(const DLGTEMPLATE*,CWnd* = nullptr,void* = nullptr);
    BOOL InitModalIndirect(HGLOBAL,CWnd* = nullptr);
    virtual INT_PTR DoModal();
    virtual BOOL OnInitDialog();
    virtual void OnSetFont(CFont*);
    virtual void OnOK();
    virtual void OnCancel();
    void EndDialog(int);
    BOOL PreTranslateMessage(MSG*) override;
    BOOL OnCmdMsg(UINT,int,void*,AFX_CMDHANDLERINFO*) override;
    BOOL CheckAutoCenter() override;
    BOOL SetOccDialogInfo(_AFX_OCC_DIALOG_INFO*) override;
    _AFX_OCC_DIALOG_INFO* GetOccDialogInfo() override;
    virtual void PreInitDialog();
    static const AFX_MSGMAP* GetThisMessageMap();
    const AFX_MSGMAP* GetMessageMap() const override;
    UINT m_nIDHelp;
    const wchar_t* m_lpszTemplateName;
    HGLOBAL m_hDialogTemplate;
    const DLGTEMPLATE* m_lpDialogTemplate;
    void* m_lpDialogInit;
    CWnd* m_pParentWnd;
    HWND m_hWndTop;
    BOOL m_bClosedByEndDialog;
    _AFX_OCC_DIALOG_INFO* m_pOccDialogInfo;
};
static_assert(sizeof(CDialog)==304,"native dialog size");

//=============================================================================
// CDialogEx - Extended Dialog
//=============================================================================

class CDialogEx : public CDialog {
    DECLARE_DYNAMIC(CDialogEx)
public:
    CDialogEx();
    explicit CDialogEx(unsigned int nIDTemplate, CWnd* pParentWnd = nullptr);
    explicit CDialogEx(const wchar_t* lpszTemplateName, CWnd* pParentWnd = nullptr);
    virtual ~CDialogEx() = default;

    void SetBackgroundColor(unsigned long color, int bRepaint = 1);
    void SetBackgroundImage(void* hBitmap, int nStyle = 0, int bRepaint = 1);

protected:
    unsigned long m_clrBackground;
    void* m_hBackgroundImage;
    char _dialogex_padding[48];
};

//=============================================================================
// CPropertyPage - Property page for property sheets
//=============================================================================

class CPropertySheet; // Forward declaration

class CPropertyPage : public CDialog {
    DECLARE_DYNAMIC(CPropertyPage)
public:
    CPropertyPage();
    explicit CPropertyPage(unsigned int nIDTemplate, unsigned int nIDCaption = 0);
    explicit CPropertyPage(const wchar_t* lpszTemplateName, unsigned int nIDCaption = 0);
    CPropertyPage(unsigned int nIDTemplate, unsigned int nIDCaption, unsigned int, unsigned int, unsigned long)
        : CPropertyPage(nIDTemplate, nIDCaption) {}
    CPropertyPage(unsigned int nIDTemplate, unsigned int nIDCaption, unsigned long)
        : CPropertyPage(nIDTemplate, nIDCaption) {}
    CPropertyPage(const wchar_t* lpszTemplateName, unsigned int nIDCaption, unsigned int, unsigned int, unsigned long)
        : CPropertyPage(lpszTemplateName, nIDCaption) {}
    CPropertyPage(const wchar_t* lpszTemplateName, unsigned int nIDCaption, unsigned long)
        : CPropertyPage(lpszTemplateName, nIDCaption) {}
    virtual ~CPropertyPage() = default;

    // Overridables
    virtual int OnSetActive();
    virtual int OnKillActive();
    virtual void OnOK();
    virtual void OnCancel();
    virtual int OnApply();
    virtual void OnReset();
    virtual int OnQueryCancel();
    virtual int OnWizardBack();
    virtual int OnWizardNext();
    virtual int OnWizardFinish();

    // Operations
    void SetModified(int bChanged = 1);
    int QuerySiblings(uintptr_t wParam, intptr_t lParam);
    void CancelToClose();

    CPropertySheet* GetParentSheet();

public:
    unsigned int m_nIDCaption;
    int m_bModified;

protected:
    char _propertypage_padding[32];
};

//=============================================================================
// CPropertySheet - Property sheet (tabbed dialog)
//=============================================================================

class CPropertySheet : public CWnd {
    DECLARE_DYNAMIC(CPropertySheet)
public:
    CPropertySheet();
    explicit CPropertySheet(unsigned int nIDCaption, CWnd* pParentWnd = nullptr, unsigned int iSelectPage = 0);
    explicit CPropertySheet(const wchar_t* pszCaption, CWnd* pParentWnd = nullptr, unsigned int iSelectPage = 0);
    virtual ~CPropertySheet() = default;

    // Attributes
    int GetPageCount() const;
    CPropertyPage* GetActivePage() const;
    int GetActiveIndex() const;
    CPropertyPage* GetPage(int nPage) const;
    int GetPageIndex(CPropertyPage* pPage) const;

    // Operations
    int SetActivePage(int nPage);
    int SetActivePage(CPropertyPage* pPage);
    void SetTitle(const wchar_t* lpszText, unsigned int nStyle = 0);
    void SetWizardMode();
    void SetWizardButtons(unsigned long dwFlags);
    void SetFinishText(const wchar_t* lpszText);

    void AddPage(CPropertyPage* pPage);
    void RemovePage(CPropertyPage* pPage);
    void RemovePage(int nPage);

    void PressButton(int nButton);
    void EndDialog(int nEndID);

    // Modal/Modeless
    virtual intptr_t DoModal();
    virtual BOOL Create(CWnd* pParentWnd = nullptr, unsigned long dwStyle = 0xFFFFFFFF, unsigned long dwExStyle = 0);
    virtual int OnInitDialog();

protected:
    // Overridables
    virtual void OnPageChanged();

public:
    const wchar_t* m_pszCaption;
    CWnd* m_pParentWnd;
    unsigned int m_nActivePage;
    int m_bWizardMode;

    // Simple page storage (max 16 pages for simplicity)
    CPropertyPage* m_pages[16];
    int m_nPageCount;

protected:
    char _propertysheet_padding[8];
};

//=============================================================================
// Common Dialogs
//=============================================================================

// Forward declarations
class CFileDialog;
class CColorDialog;
class CFontDialog;
class CPrintDialog;
class CPageSetupDialog;
class CFindReplaceDialog;

// CFileDialog - File Open/Save dialog
struct tagOFNW;
class CFileDialog : public CDialog {
    DECLARE_DYNAMIC(CFileDialog)
public:
    // Constructor parameters based on MFC140u.dll symbols:
    // CFileDialog(int, wchar_t const *, wchar_t const *, unsigned long, wchar_t const *, class CWnd *, unsigned long, int)
    CFileDialog(int bOpenFileDialog, 
                const wchar_t* lpszDefExt = nullptr,
                const wchar_t* lpszFileName = nullptr,
                unsigned long dwFlags = 0,
                const wchar_t* lpszFilter = nullptr,
                CWnd* pParentWnd = nullptr,
                unsigned long dwSize = 0,
                int bVistaStyle = 1);
    
    virtual ~CFileDialog();
    
    // Operations
    virtual intptr_t DoModal();
    
    // File information
    CString GetPathName() const;
    CString GetFileName() const;
    CString GetFileExt() const;
    CString GetFileTitle() const;
    CString GetFolderPath() const;
    
    // Multiple file selection
    CString GetNextPathName(void*& pos) const;

    // Customization
    void SetDefExt(const wchar_t* lpszDefExt);
    static const AFX_INTERFACEMAP* GetThisInterfaceMap();
    const AFX_INTERFACEMAP* GetInterfaceMap() const override;
    
public:
    struct tagOFNW* m_pOFN;
protected:
    BOOL m_bVistaStyle;
    BOOL m_bPickFoldersMode;
    BOOL m_bPickNonFileSysFoldersMode;
    DWORD m_dwCookie;
    void* m_pIFileDialog;
    void* m_pIFileDialogCustomize;
    BOOL m_bOpenFileDialog;
    CString m_strFilter;
    wchar_t m_szFileTitle[256];
    wchar_t m_szFileName[260];
    struct tagOFNW* m_pofnTemp;
    BOOL m_bFileTypesSet;
    void* m_xFileDialogEvents;
    void* m_xFileDialogControlEvents;
};

class CCommonDialog : public CDialog {
public:
    explicit CCommonDialog(CWnd* parent = nullptr) : CDialog() { m_pParentWnd = parent; }
};
static_assert(sizeof(CCommonDialog) == 0x130, "retail common dialog size");

// CColorDialog - Color selection dialog
class CColorDialog : public CCommonDialog {
    DECLARE_DYNAMIC(CColorDialog)
public:
    CColorDialog(unsigned long clrInit = 0, unsigned long dwFlags = 0, CWnd* pParentWnd = nullptr);
    virtual ~CColorDialog() = default;
    
    virtual intptr_t DoModal();
    
    unsigned long GetColor() const;
    void SetCurrentColor(unsigned long clr);
    
    // Color customization
    static unsigned long* GetSavedCustomColors();
    
public:
    CHOOSECOLORW m_cc;
};
static_assert(sizeof(CColorDialog) == 0x178 && offsetof(CColorDialog,m_cc) == 0x130, "retail CColorDialog layout");


// CFontDialog - Font selection dialog
class CFontDialog : public CDialog {
    DECLARE_DYNAMIC(CFontDialog)
public:
    CFontDialog(LOGFONTW* lpLogFont = nullptr, unsigned long dwFlags = 0,
                CDC* pdcPrinter = nullptr, CWnd* pParentWnd = nullptr);
    CFontDialog(const CHARFORMATW& charformat, unsigned long dwFlags = 0,
                CDC* pdcPrinter = nullptr, CWnd* pParentWnd = nullptr);
    virtual ~CFontDialog() = default;

    virtual intptr_t DoModal();

    // Font information
    void GetCurrentFont(LOGFONTW* lpLogFont);
    CString GetFaceName() const;
    CString GetStyleName() const;
    int GetSize() const;
    unsigned long GetColor() const;
    int GetWeight() const;
    int IsStrikeOut() const;
    int IsUnderline() const;
    int IsBold() const;
    int IsItalic() const;

protected:
    unsigned char m_lf[96];  // LOGFONTW storage (92 bytes + padding)
    void* m_lpLogFont;       // Points to m_lf or user-provided buffer
    unsigned long m_dwFlags;
    unsigned long m_clrResult;
    int m_nPointSize;

    char _fontdialog_padding[208];
};

// CPrintDialog - Print dialog
class CPrintDialog : public CDialog {
    DECLARE_DYNAMIC(CPrintDialog)
public:
    CPrintDialog(int bPrintSetupOnly = 0, unsigned long dwFlags = 0, CWnd* pParentWnd = nullptr);
    virtual ~CPrintDialog();

    virtual intptr_t DoModal();

    // Printer information
    CString GetDeviceName() const;
    CString GetDriverName() const;
    CString GetPortName() const;

    // Print settings
    int GetCopies() const;
    int GetFromPage() const;
    int GetToPage() const;
    int GetPortrait() const;

    // DC access
    void* GetPrinterDC() const;
    void* GetDevMode() const;

protected:
    int m_bPrintSetupOnly;
    unsigned long m_dwFlags;
    void* m_hDevMode;   // HGLOBAL
    void* m_hDevNames;  // HGLOBAL
    void* m_hDC;        // HDC
    int m_nCopies;
    int m_nFromPage;
    int m_nToPage;

    char _printdialog_padding[80];
};

//=============================================================================
// CPrintDialogEx - Extended Print dialog (PrintDlgEx)
//=============================================================================
class CPrintDialogEx : public CDialog {
    DECLARE_DYNAMIC(CPrintDialogEx)
public:
    CPrintDialogEx(DWORD dwFlags = PD_ALLPAGES, CWnd* pParentWnd = nullptr);
    virtual ~CPrintDialogEx();

    virtual intptr_t DoModal() override;

    int GetCopies() const;
    int GetFromPage() const;
    int GetToPage() const;
    CString GetDeviceName() const;
    CString GetDriverName() const;
    CString GetPortName() const;
    HDC GetPrinterDC() const;
    HDC CreatePrinterDC();
    int GetPortrait() const;
    LPDEVMODEW GetDevMode() const;
    void SetPageRange(int nMinPage, int nMaxPage, BOOL bPageRange = TRUE);

public:
    PRINTDLGEXW m_pdex;

protected:
    char _printdialogex_padding[24];
};

// CPageSetupDialog - Page setup dialog
class CPageSetupDialog : public CCommonDialog {
    DECLARE_DYNAMIC(CPageSetupDialog)
public:
    CPageSetupDialog(unsigned long dwFlags = 0, CWnd* pParentWnd = nullptr);
    virtual ~CPageSetupDialog();

    virtual intptr_t DoModal();

    // Printer information
    CString GetDeviceName() const;
    CString GetDriverName() const;
    CString GetPortName() const;

    // Page setup - returns RECT with margins in 1/1000 inch or 1/100 mm
    void GetMarginRect(RECT* pRect) const;
    void GetPaperSize(SIZE* pSize) const;

    // DC and DevMode access
    void* GetDevMode() const;

public:
    PAGESETUPDLGW m_psd;
};
static_assert(sizeof(CPageSetupDialog) == 0x1b0 && offsetof(CPageSetupDialog,m_psd) == 0x130, "retail CPageSetupDialog layout");


// CFindReplaceDialog - Find/Replace dialog (modeless)
class CFindReplaceDialog : public CCommonDialog {
    DECLARE_DYNAMIC(CFindReplaceDialog)
public:
    CFindReplaceDialog();
    virtual ~CFindReplaceDialog();

    // Modeless creation
    virtual BOOL Create(int bFindDialogOnly,
                      const wchar_t* lpszFindWhat = nullptr,
                      const wchar_t* lpszReplaceWith = nullptr,
                      unsigned long dwFlags = 0,
                      CWnd* pParentWnd = nullptr);

    // Find/Replace information - reads from FINDREPLACE structure
    CString GetFindString() const;
    CString GetReplaceString() const;
    int SearchDown() const;
    int FindNext() const;
    int MatchCase() const;
    int MatchWholeWord() const;
    int ReplaceCurrent() const;
    int ReplaceAll() const;
    int IsTerminating() const;

    // Static helper to get dialog from notification
    static CFindReplaceDialog* GetNotifier(LPARAM lParam);

    // Get the registered message for find/replace notifications
    static unsigned int GetFindReplaceMessage();

public:
    FINDREPLACEW m_fr;
    wchar_t m_szFindWhat[128];
    wchar_t m_szReplaceWith[128];
};
static_assert(sizeof(CFindReplaceDialog) == 0x380 && offsetof(CFindReplaceDialog,m_fr) == 0x130, "retail CFindReplaceDialog layout");


//=============================================================================
// CWinThread and CWinApp
//=============================================================================

// CWinThread is defined in afx.h
// This is just a forward declaration to avoid circular dependencies

class CWinApp : public CWinThread {
    DECLARE_DYNAMIC(CWinApp)
public:
    HICON LoadIconW(UINT id) const;

    CWinApp(const wchar_t* lpszAppName = nullptr);
    virtual ~CWinApp();
    
    virtual int InitApplication();
    virtual BOOL InitInstance() override;
    virtual int ExitInstance() override;
    virtual int Run() override;
    
    // Native release x64 application data follows the 136-byte thread.
    HINSTANCE m_hInstance;                 // +0x88
    wchar_t* m_lpCmdLine;                  // +0x90
    int m_nCmdShow;                        // +0x98
    const wchar_t* m_pszAppName;           // +0xa0
    const wchar_t* m_pszAppID;             // +0xa8
    const wchar_t* m_pszRegistryKey;       // +0xb0
    void* m_pDocManager;                  // +0xb8
    BOOL m_bHelpMode;                      // +0xc0
    const wchar_t* m_pszExeName;           // +0xc8
    const wchar_t* m_pszHelpFilePath;      // +0xd0
    const wchar_t* m_pszProfileName;       // +0xd8
    int m_eHelpType;                       // +0xe0
protected:
    unsigned char _winapp_padding[0x178-0xe4];

};

// IMPLEMENT_DYNAMIC(CWinApp, CWinThread) moved to appcore.cpp

// CWinApp constructor is in appcore.cpp

#if !defined(OPENMFC_APPCORE_IMPL) && !defined(_AFXDLL)
inline int CWinApp::InitApplication() { return 1; }
inline BOOL CWinApp::InitInstance() { return TRUE; }
inline int CWinApp::ExitInstance() { return CWinThread::ExitInstance(); }
inline int CWinApp::Run() {
    return CWinThread::Run();
}
#endif

// Helper functions - these are DLL exports in real MFC
class AFX_MODULE_STATE;
class _AFX_THREAD_STATE;

// Symbol: ?AfxGetThread@@YAPEAVCWinThread@@XZ
extern CWinThread* AFXAPI AfxGetThread();
extern AFX_MODULE_STATE* AFXAPI AfxGetAppModuleState();
extern _AFX_THREAD_STATE* AFXAPI AfxGetThreadState();
extern HINSTANCE AFXAPI AfxGetInstanceHandleHelper();

// Application registration belongs to the current module, independently of
// the current worker thread. AFX_MODULE_STATE is opaque in this public header.
inline CWinApp* AFXAPI AfxGetApp() {
    return *reinterpret_cast<CWinApp**>(reinterpret_cast<BYTE*>(impl__AfxGetModuleState__YAPEAVAFX_MODULE_STATE__XZ())+8);
}

// These functions are not all exported MFC symbols in the ordinal mapping.
// Consumers keep lightweight inline helpers while the DLL implementation uses
// source-backed state internally.
#ifndef OPENMFC_APPCORE_IMPL
inline HINSTANCE AFXAPI AfxGetInstanceHandle() {
    return *reinterpret_cast<HINSTANCE*>(reinterpret_cast<BYTE*>(impl__AfxGetModuleState__YAPEAVAFX_MODULE_STATE__XZ())+0x10);
}
inline HINSTANCE AFXAPI AfxGetResourceHandle() {
    return *reinterpret_cast<HINSTANCE*>(reinterpret_cast<BYTE*>(impl__AfxGetModuleState__YAPEAVAFX_MODULE_STATE__XZ())+0x18);
}
inline void AFXAPI AfxSetResourceHandle(HINSTANCE resource) {
    *reinterpret_cast<HINSTANCE*>(reinterpret_cast<BYTE*>(impl__AfxGetModuleState__YAPEAVAFX_MODULE_STATE__XZ())+0x18)=resource;
}
inline CWnd* AFXAPI AfxGetMainWnd() {
    auto* thread=AfxGetThread();
    return thread ? thread->GetMainWnd() : nullptr;
}
inline int AFXAPI AfxWinInit(HINSTANCE hInstance, HINSTANCE, LPWSTR lpCmdLine, int nCmdShow) {
    auto* module=reinterpret_cast<BYTE*>(impl__AfxGetModuleState__YAPEAVAFX_MODULE_STATE__XZ());
    *reinterpret_cast<HINSTANCE*>(module+0x10)=hInstance;
    *reinterpret_cast<HINSTANCE*>(module+0x18)=hInstance;
    CWinApp* pApp = AfxGetApp();
    if (pApp != nullptr) {
        pApp->m_hInstance = hInstance;
        pApp->m_lpCmdLine = lpCmdLine;
        pApp->m_nCmdShow = nCmdShow;
    }
    return TRUE;
}
#else
extern HINSTANCE AFXAPI AfxGetInstanceHandle();
extern HINSTANCE AFXAPI AfxGetResourceHandle();
extern void AFXAPI AfxSetResourceHandle(HINSTANCE);
extern CWnd* AFXAPI AfxGetMainWnd();
extern BOOL AFXAPI AfxWinInit(HINSTANCE, HINSTANCE, LPWSTR, int);
#endif

// Exception helpers
extern void AFXAPI AfxThrowMemoryException();
extern void AFXAPI AfxThrowFileException(int cause, long lOsError = -1, const wchar_t* lpszFileName = nullptr);
extern void AFXAPI AfxThrowInvalidArgException();
extern void AFXAPI AfxThrowNotSupportedException();
extern void AFXAPI AfxThrowResourceException();
extern void AFXAPI AfxThrowUserException();
extern void AFXAPI AfxAbort();

//=============================================================================
// GDI & Graphics Classes
//=============================================================================

// Simple geometry classes (no inheritance needed)
class CPoint {
public:
    int x, y;
    
    CPoint() : x(0), y(0) {}
    CPoint(int initX, int initY) : x(initX), y(initY) {}
    CPoint(const POINT& initPt) : x(initPt.x), y(initPt.y) {}
    
    void SetPoint(int X, int Y) { x = X; y = Y; }
    
    operator POINT() const {
        POINT pt;
        pt.x = x;
        pt.y = y;
        return pt;
    }
    
    CPoint& operator+=(const CPoint& point) {
        x += point.x;
        y += point.y;
        return *this;
    }
    
    CPoint& operator-=(const CPoint& point) {
        x -= point.x;
        y -= point.y;
        return *this;
    }
};

class CSize {
public:
    int cx, cy;
    
    CSize() : cx(0), cy(0) {}
    CSize(int initCX, int initCY) : cx(initCX), cy(initCY) {}
    CSize(const SIZE& initSz) : cx(initSz.cx), cy(initSz.cy) {}
    
    void SetSize(int CX, int CY) { cx = CX; cy = CY; }
    
    operator SIZE() const {
        SIZE sz;
        sz.cx = cx;
        sz.cy = cy;
        return sz;
    }
    
    CSize& operator+=(const CSize& size) {
        cx += size.cx;
        cy += size.cy;
        return *this;
    }
    
    CSize& operator-=(const CSize& size) {
        cx -= size.cx;
        cy -= size.cy;
        return *this;
    }
};

class CRect {
public:
    operator RECT() const { return {left,top,right,bottom}; }
    int left, top, right, bottom;
    
    CRect() : left(0), top(0), right(0), bottom(0) {}
    CRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
    CRect(const RECT& srcRect) : left(srcRect.left), top(srcRect.top), right(srcRect.right), bottom(srcRect.bottom) {}
    CRect(const CPoint& topLeft, const CPoint& bottomRight) : left(topLeft.x), top(topLeft.y), right(bottomRight.x), bottom(bottomRight.y) {}
    CRect(const CPoint& point, const CSize& size) : left(point.x), top(point.y), right(point.x + size.cx), bottom(point.y + size.cy) {}
    
    int Width() const { return right - left; }
    int Height() const { return bottom - top; }
    CSize Size() const { return CSize(Width(), Height()); }
    
    CPoint TopLeft() const { return CPoint(left, top); }
    CPoint BottomRight() const { return CPoint(right, bottom); }
    CPoint CenterPoint() const { return CPoint((left + right) / 2, (top + bottom) / 2); }
    
    void SetRect(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }
    void SetRectEmpty() { left = top = right = bottom = 0; }
    int IsRectEmpty() const { return (left >= right) || (top >= bottom); }
    int IsRectNull() const { return (left == 0) && (top == 0) && (right == 0) && (bottom == 0); }
    
    void InflateRect(int x, int y) { left -= x; top -= y; right += x; bottom += y; }
    void InflateRect(const CSize& size) { InflateRect(size.cx, size.cy); }
    void InflateRect(const CRect& rect) { left -= rect.left; top -= rect.top; right += rect.right; bottom += rect.bottom; }
    
    void DeflateRect(int x, int y) { left += x; top += y; right -= x; bottom -= y; }
    void DeflateRect(const CSize& size) { DeflateRect(size.cx, size.cy); }
    void DeflateRect(const CRect& rect) { left += rect.left; top += rect.top; right -= rect.right; bottom -= rect.bottom; }
    
    void NormalizeRect() {
        if (left > right) { int temp = left; left = right; right = temp; }
        if (top > bottom) { int temp = top; top = bottom; bottom = temp; }
    }
    
    void OffsetRect(int x, int y) { left += x; top += y; right += x; bottom += y; }
    void OffsetRect(const CPoint& point) { OffsetRect(point.x, point.y); }
    void OffsetRect(const CSize& size) { OffsetRect(size.cx, size.cy); }
    
    operator RECT*() { return (RECT*)this; }
    operator const RECT*() const { return (const RECT*)this; }
    
    int PtInRect(const CPoint& point) const {
        return (point.x >= left && point.x < right && point.y >= top && point.y < bottom);
    }
    
    int IntersectRect(const CRect& rect1, const CRect& rect2) {
        left = (rect1.left > rect2.left) ? rect1.left : rect2.left;
        top = (rect1.top > rect2.top) ? rect1.top : rect2.top;
        right = (rect1.right < rect2.right) ? rect1.right : rect2.right;
        bottom = (rect1.bottom < rect2.bottom) ? rect1.bottom : rect2.bottom;
        return !IsRectEmpty();
    }
    
    int UnionRect(const CRect& rect1, const CRect& rect2) {
        left = (rect1.left < rect2.left) ? rect1.left : rect2.left;
        top = (rect1.top < rect2.top) ? rect1.top : rect2.top;
        right = (rect1.right > rect2.right) ? rect1.right : rect2.right;
        bottom = (rect1.bottom > rect2.bottom) ? rect1.bottom : rect2.bottom;
        return !IsRectEmpty();
    }
};

// CGdiObject - base class for GDI objects
class CGdiObject : public CObject {
    DECLARE_DYNAMIC(CGdiObject)
public:
    CGdiObject() : m_hObject(nullptr) {}
    virtual ~CGdiObject() { DeleteObject(); }
    
    // Object operations
    int DeleteObject();
    int GetObject(int nCount, void* lpObject) const;
    int CreateStockObject(int nIndex);
    int UnrealizeObject();
    
    // Handle operations
    HGDIOBJ GetSafeHandle() const { return m_hObject; }
    operator HGDIOBJ() const { return m_hObject; }
    static CGdiObject* FromHandle(HGDIOBJ hObject);
    static void DeleteTempMap();
    static int DeleteTempMap(int bAutoDeleteOnly);
    
    // Attributes
    int Attach(HGDIOBJ hObject);
    HGDIOBJ Detach();

public:
    HGDIOBJ m_hObject;

    // Padding for ABI compatibility
};

// CPen - Pen GDI object
class CPen : public CGdiObject {
    DECLARE_DYNAMIC(CPen)
public:
    // Defined inline: CMFCToolBar embeds a CPen (m_penDrag) by value.
    CPen() {}
    CPen(int nPenStyle, int nWidth, unsigned long crColor);
    CPen(int nPenStyle, int nWidth, const void* pLogBrush, int nStyleCount = 0, const unsigned long* lpStyle = nullptr);
    
    int CreatePen(int nPenStyle, int nWidth, unsigned long crColor);
    int CreatePenIndirect(const void* lpLogPen);
    int CreatePen(int nPenStyle, int nWidth, const void* pLogBrush, int nStyleCount = 0, const unsigned long* lpStyle = nullptr);
    
    int GetLogPen(void* pLogPen) const;
    int GetExtLogPen(void* pLogPen) const;
    
protected:
};

// CBrush - Brush GDI object
class CBrush : public CGdiObject {
    DECLARE_DYNAMIC(CBrush)
public:
    CBrush();
    CBrush(unsigned long crColor);
    CBrush(int nIndex, unsigned long crColor);
    CBrush(const void* pBitmap);
    
    int CreateSolidBrush(unsigned long crColor);
    int CreateHatchBrush(int nIndex, unsigned long crColor);
    int CreateBrushIndirect(const void* lpLogBrush);
    int CreatePatternBrush(const void* pBitmap);
    int CreateDIBPatternBrush(const void* lpPackedDIB, unsigned int nUsage);
    int CreateSysColorBrush(int nIndex);
    
    int GetLogBrush(void* pLogBrush) const;
    
protected:
};

// CFont - Font GDI object
class CFont : public CGdiObject {
    DECLARE_DYNAMIC(CFont)
public:
    CFont();
    
    int CreateFontIndirect(const void* lpLogFont);
    int CreateFont(int nHeight, int nWidth, int nEscapement, int nOrientation, int nWeight,
                   unsigned char bItalic, unsigned char bUnderline, unsigned char cStrikeOut,
                   unsigned char nCharSet, unsigned char nOutPrecision, unsigned char nClipPrecision,
                   unsigned char nQuality, unsigned char nPitchAndFamily, const wchar_t* lpszFacename);
    int CreatePointFont(int nPointSize, const wchar_t* lpszFaceName, CDC* pDC = nullptr);
    int CreatePointFontIndirect(const void* lpLogFont, CDC* pDC = nullptr);
    
    int GetLogFont(void* pLogFont) const;
    
protected:
};

// CBitmap - Bitmap GDI object
class CBitmap : public CGdiObject {
    DECLARE_DYNAMIC(CBitmap)
public:
    // Defined inline: CMFCToolBarImages embeds a CBitmap by value, so the
    // default ctor needs a definition, not just an exported thunk.
    CBitmap() {}
    
    int LoadBitmap(const wchar_t* lpszResourceName);
    int LoadBitmap(unsigned int nIDResource);
    int LoadOEMBitmap(unsigned int nIDBitmap);
    int LoadMappedBitmap(unsigned int nIDBitmap, unsigned int nFlags = 0, void* lpColorMap = nullptr, int nMapSize = 0);
    
    int CreateBitmap(int nWidth, int nHeight, unsigned int nPlanes, unsigned int nBitcount, const void* lpBits);
    int CreateBitmapIndirect(const void* lpBitmap);
    int CreateCompatibleBitmap(void* pDC, int nWidth, int nHeight);
    int CreateDiscardableBitmap(void* pDC, int nWidth, int nHeight);
    
    int GetBitmap(void* pBitMap) const;
    int GetBitmapBits(unsigned long dwCount, void* lpBits) const;
    int SetBitmapBits(unsigned long dwCount, const void* lpBits);
    int GetBitmapDimension(CSize* pSize) const;
    int SetBitmapDimension(int nWidth, int nHeight, CSize* pSize = nullptr);
    
protected:
};

// CPalette - Palette GDI object
class CPalette : public CGdiObject {
    DECLARE_DYNAMIC(CPalette)
public:
    CPalette();
    virtual ~CPalette();

    int CreatePalette(const LOGPALETTE* lpLogPalette);
    int CreateHalftonePalette(CDC* pDC);

    int GetEntryCount() const;
    unsigned int GetPaletteEntries(unsigned int nStartIndex, unsigned int nNumEntries, PALETTEENTRY* lpPaletteColors) const;
    unsigned int SetPaletteEntries(unsigned int nStartIndex, unsigned int nNumEntries, PALETTEENTRY* lpPaletteColors);

    void AnimatePalette(unsigned int nStartIndex, unsigned int nNumEntries, PALETTEENTRY* lpPaletteColors);
    unsigned int GetNearestPaletteIndex(unsigned long crColor) const;
    int ResizePalette(unsigned int nNumEntries);

protected:
};

// CRgn - Region GDI object
class CRgn : public CGdiObject {
    DECLARE_DYNAMIC(CRgn)
public:
    CRgn();
    virtual ~CRgn();

    // Creation methods
    int CreateRectRgn(int x1, int y1, int x2, int y2);
    int CreateRectRgnIndirect(const RECT* lpRect);
    int CreateEllipticRgn(int x1, int y1, int x2, int y2);
    int CreateEllipticRgnIndirect(const RECT* lpRect);
    int CreatePolygonRgn(const POINT* lpPoints, int nCount, int nMode);
    int CreatePolyPolygonRgn(const POINT* lpPoints, const int* lpPolyCounts, int nCount, int nMode);
    int CreateRoundRectRgn(int x1, int y1, int x2, int y2, int x3, int y3);
    int CreateFromPath(CDC* pDC);
    int CreateFromData(const void* lpXForm, const void* lpRgnData, int nCount);

    // Operations
    int CombineRgn(CRgn* pRgn1, CRgn* pRgn2, int nCombineMode);
    int CopyRgn(CRgn* pRgnSrc);
    int EqualRgn(CRgn* pRgn) const;

    // Region info
    int GetRgnBox(RECT* pRect) const;
    int OffsetRgn(int x, int y);
    int OffsetRgn(POINT point);
    int PtInRegion(int x, int y) const;
    int PtInRegion(POINT point) const;
    int RectInRegion(const RECT* pRect) const;

    void SetRectRgn(int x1, int y1, int x2, int y2);
    void SetRectRgn(const RECT* lpRect);

    int GetRegionData(RGNDATA* lpRgnData, int nCount) const;

protected:
};

// CDC - Device Context base class
class CDC : public CObject {
    DECLARE_DYNAMIC(CDC)
public:
    CDC();
    virtual ~CDC();

    // Native slots 5..31 follow CObject's five slots.
    virtual void SetAttribDC(HDC);
    virtual void SetOutputDC(HDC);
    virtual void ReleaseAttribDC();
    virtual void ReleaseOutputDC();
    virtual int SaveDC();
    virtual BOOL RestoreDC(int);
    virtual CGdiObject* SelectStockObject(int);
    virtual CFont* SelectObject(CFont*);
    virtual COLORREF SetBkColor(COLORREF);
    virtual COLORREF SetTextColor(COLORREF);
    virtual int SetMapMode(int);
    virtual CPoint SetViewportOrg(int,int);
    virtual CPoint OffsetViewportOrg(int,int);
    virtual CSize SetViewportExt(int,int);
    virtual CSize ScaleViewportExt(int,int,int,int);
    virtual CSize SetWindowExt(int,int);
    virtual CSize ScaleWindowExt(int,int,int,int);
    virtual int GetClipBox(LPRECT) const;
    virtual BOOL PtVisible(int,int) const;
    virtual BOOL RectVisible(LPCRECT) const;
    virtual BOOL TextOut(int,int,const wchar_t*,int = -1);
    virtual BOOL ExtTextOut(int,int,UINT,LPCRECT,const wchar_t*,UINT,const int*);
    virtual CSize TabbedTextOut(int,int,const wchar_t*,int,int,int*,int);
    virtual int DrawText(const wchar_t*,int,LPRECT,UINT);
    virtual int DrawTextEx(wchar_t*,int,LPRECT,UINT,LPDRAWTEXTPARAMS);
    virtual BOOL GrayString(CBrush*,GRAYSTRINGPROC,LPARAM,int,int,int,int,int);
    virtual int Escape(int,int,const char*,void*);

    
    // Creation/destruction
    int CreateDC(const wchar_t* lpszDriverName, const wchar_t* lpszDeviceName,
                 const wchar_t* lpszOutput, const void* lpInitData);
    int CreateIC(const wchar_t* lpszDriverName, const wchar_t* lpszDeviceName,
                 const wchar_t* lpszOutput, const void* lpInitData);
    int CreateCompatibleDC(CDC* pDC);
    int DeleteDC();
    BOOL Attach(HDC);
    HDC Detach();
    
    // Handle operations
    HDC GetSafeHdc() const { return m_hDC; }
    operator HDC() const { return m_hDC; }
    static CDC* FromHandle(HDC hDC);
    static void DeleteTempMap();
    static int DeleteTempMap(int bAutoDeleteOnly);
    
    // Device context state


    int ResetDC(const void* lpDevMode);
    
    // Drawing tool selection
    CGdiObject* SelectObject(CGdiObject* pObject);
    CPen* SelectObject(CPen* pPen);
    CBrush* SelectObject(CBrush* pBrush);

    CBitmap* SelectObject(CBitmap* pBitmap);
    int SelectObject(CRgn* pRgn);

    
    // Drawing attributes
    unsigned long GetBkColor() const;

    int GetBkMode() const;
    int SetBkMode(int nBkMode);
    int GetPolyFillMode() const;
    int SetPolyFillMode(int nPolyFillMode);
    int GetROP2() const;
    int SetROP2(int nDrawMode);
    int GetStretchBltMode() const;
    int SetStretchBltMode(int nStretchMode);
    int GetTextColor() const;

    int GetMapMode() const;

    
    // Coordinate transformation
    int GetViewportOrg(CPoint* pPoint) const;
    CPoint GetViewportOrg() const;

    CPoint SetViewportOrg(const CPoint& point);

    
    int GetWindowOrg(CPoint* pPoint) const;
    CPoint GetWindowOrg() const;
    CPoint SetWindowOrg(int x, int y);
    CPoint SetWindowOrg(const CPoint& point);
    CPoint OffsetWindowOrg(int nWidth, int nHeight);
    
    int GetViewportExt(CSize* pSize) const;
    CSize GetViewportExt() const;

    CSize SetViewportExt(const CSize& size);

    
    int GetWindowExt(CSize* pSize) const;
    CSize GetWindowExt() const;

    CSize SetWindowExt(const CSize& size);

    
    // Drawing operations
    int Rectangle(int x1, int y1, int x2, int y2);
    int Rectangle(const RECT* lpRect);
    int FillRect(const RECT* lpRect, CBrush* pBrush);
    int FrameRect(const RECT* lpRect, CBrush* pBrush);
    int InvertRect(const RECT* lpRect);
    int DrawIcon(int x, int y, void* hIcon);
    int DrawIcon(const POINT& point, void* hIcon);
    
    // Text operations

    int TextOut(const CPoint& point, const wchar_t* lpszString, int nCount = -1);




    
    // Bitmap operations
    int BitBlt(int x, int y, int nWidth, int nHeight, CDC* pSrcDC,
               int xSrc, int ySrc, unsigned long dwRop);
    int StretchBlt(int x, int y, int nWidth, int nHeight, CDC* pSrcDC,
                   int xSrc, int ySrc, int nSrcWidth, int nSrcHeight, unsigned long dwRop);
    int PatBlt(int x, int y, int nWidth, int nHeight, unsigned long dwRop);
    
    // Clipping operations
    int SelectClipRgn(CRgn* pRgn);
    int SelectClipRgn(CRgn* pRgn, int nMode);
    int ExcludeClipRect(int x1, int y1, int x2, int y2);
    int ExcludeClipRect(const RECT* lpRect);
    int ExcludeUpdateRgn(CWnd* pWnd);
    int IntersectClipRect(int x1, int y1, int x2, int y2);
    int IntersectClipRect(const RECT* lpRect);
    int OffsetClipRgn(int x, int y);
    int OffsetClipRgn(const CSize& size);
    
    // Line and curve drawing
    int MoveTo(int x, int y);
    int MoveTo(const CPoint& point);
    int LineTo(int x, int y);
    int LineTo(const CPoint& point);
    int Arc(int x1, int y1, int x2, int y2, int x3, int y3, int x4, int y4);
    int Arc(const RECT* lpRect, const CPoint& ptStart, const CPoint& ptEnd);
    int Polyline(const POINT* lpPoints, int nCount);
    int Polygon(const POINT* lpPoints, int nCount);
    int PolyPolygon(const POINT* lpPoints, const int* lpPolyCounts, int nCount);
    
    // Ellipse and chord
    int Ellipse(int x1, int y1, int x2, int y2);
    int Ellipse(const RECT* lpRect);
    int Chord(int x1, int y1, int x2, int y2, int x3, int y3, int x4, int y4);
    int Chord(const RECT* lpRect, const CPoint& ptStart, const CPoint& ptEnd);
    int Pie(int x1, int y1, int x2, int y2, int x3, int y3, int x4, int y4);
    int Pie(const RECT* lpRect, const CPoint& ptStart, const CPoint& ptEnd);
    
    // Round rectangle
    int RoundRect(int x1, int y1, int x2, int y2, int x3, int y3);
    int RoundRect(const RECT* lpRect, const CPoint& point);
    
    // Path operations
    int BeginPath();
    int EndPath();
    int CloseFigure();
    int StrokePath();
    int FillPath();
    int StrokeAndFillPath();
    
    // Miscellaneous
    int GetCurrentPosition(CPoint* pPoint) const;
    CPoint GetCurrentPosition() const;
    int DPtoLP(LPPOINT lpPoints, int nCount = 1) const;
    int DPtoLP(LPRECT lpRect) const;
    int DPtoLP(LPSIZE lpSize) const;
    int LPtoDP(LPPOINT lpPoints, int nCount = 1) const;
    int LPtoDP(LPRECT lpRect) const;
    int LPtoDP(LPSIZE lpSize) const;
    
    // Printer escape

    
public:
    HDC m_hDC;
    HDC m_hAttribDC;
    
protected:
    // Padding for ABI compatibility
public:
    BOOL m_bPrinting;
    DWORD _cdc_alignment;
};

// CClientDC - Client area device context
class CClientDC : public CDC {
    DECLARE_DYNAMIC(CClientDC)
public:
    CClientDC(CWnd* pWnd);
    virtual ~CClientDC();

public:
    HWND m_hWnd;

private:
    struct AcquisitionState {void* vtable;HDC output;};
    CClientDC(CWnd*,AcquisitionState);
};
static_assert(sizeof(CClientDC)==40 && offsetof(CClientDC,m_hWnd)==32,"native borrowed DC layout");

// CPaintDC - Painting device context
class CPaintDC : public CDC {
    DECLARE_DYNAMIC(CPaintDC)
public:
    CPaintDC(CWnd* pWnd);
    virtual ~CPaintDC();
    HWND m_hWnd;
    PAINTSTRUCT m_ps;
};
static_assert(offsetof(CPaintDC,m_hWnd)==0x20,"native paint window handle");
static_assert(offsetof(CPaintDC,m_ps)==0x28,"native paint structure");
static_assert(sizeof(CPaintDC)==0x70,"native paint DC size");

// CWindowDC - Whole window device context
class CWindowDC : public CDC {
    DECLARE_DYNAMIC(CWindowDC)
public:
    CWindowDC(CWnd* pWnd);
    virtual ~CWindowDC();

public:
    HWND m_hWnd;

private:
    struct AcquisitionState {void* vtable;HDC output;};
    CWindowDC(CWnd*,AcquisitionState);
};
static_assert(sizeof(CWindowDC)==40 && offsetof(CWindowDC,m_hWnd)==32,"native borrowed DC layout");

// CMetaFileDC - Metafile device context
class CMetaFileDC : public CDC {
    DECLARE_DYNAMIC(CMetaFileDC)
public:
    CMetaFileDC();
    virtual ~CMetaFileDC();
    
    int Create(const wchar_t* lpszFilename = nullptr);
    int CreateEnhanced(void* pDC, const wchar_t* lpszFilename, const RECT* lpBounds, const wchar_t* lpszDescription);
    
    void* Close();
    void* CloseEnhanced();
    
protected:
};

//=============================================================================
// CMenu - Menu wrapper class
//=============================================================================

class CMenu : public CObject {
    DECLARE_DYNAMIC(CMenu)
public:
    CMenu() : m_hMenu(nullptr) {}
    virtual ~CMenu();

    // Initialization
    int CreateMenu();
    int CreatePopupMenu();
    int LoadMenu(UINT nIDResource);
    int LoadMenu(const wchar_t* lpszResourceName);
    int DestroyMenu();

    // Handle operations
    HMENU GetSafeHmenu() const { return m_hMenu; }
    operator HMENU() const { return m_hMenu; }
    static CMenu* FromHandle(HMENU hMenu);
    static CMenu* FromHandlePermanent(HMENU hMenu);
    static void DeleteTempMap();
    int Attach(HMENU hMenu);
    HMENU Detach();

    // Menu item operations
    int AppendMenu(UINT nFlags, UINT_PTR nIDNewItem = 0, const wchar_t* lpszNewItem = nullptr);
    int AppendMenu(UINT nFlags, UINT_PTR nIDNewItem, CBitmap* pBmp);
    int InsertMenu(UINT nPosition, UINT nFlags, UINT_PTR nIDNewItem = 0, const wchar_t* lpszNewItem = nullptr);
    int ModifyMenu(UINT nPosition, UINT nFlags, UINT_PTR nIDNewItem = 0, const wchar_t* lpszNewItem = nullptr);
    int DeleteMenu(UINT nPosition, UINT nFlags);
    int RemoveMenu(UINT nPosition, UINT nFlags);

    // Menu item state
    UINT EnableMenuItem(UINT nIDEnableItem, UINT nEnable);
    UINT CheckMenuItem(UINT nIDCheckItem, UINT nCheck);
    int CheckMenuRadioItem(UINT nIDFirst, UINT nIDLast, UINT nIDItem, UINT nFlags);
    int SetMenuItemBitmaps(UINT nPosition, UINT nFlags, HBITMAP hBmpUnchecked, HBITMAP hBmpChecked);

    // Menu info
    int GetMenuItemCount() const;
    UINT GetMenuItemID(int nPos) const;
    CMenu* GetSubMenu(int nPos) const;
    int GetMenuString(UINT nIDItem, wchar_t* lpString, int nMaxCount, UINT nFlags) const;
    int GetMenuString(UINT nIDItem, CString& rString, UINT nFlags) const;
    UINT GetMenuState(UINT nID, UINT nFlags) const;

    // Default item
    int SetDefaultItem(UINT uItem, UINT fByPos = FALSE);
    UINT GetDefaultItem(UINT gmdiFlags, UINT fByPos = TRUE) const;

    // Popup menu
    int TrackPopupMenu(UINT nFlags, int x, int y, CWnd* pWnd, const RECT* lpRect = nullptr);
    int TrackPopupMenuEx(UINT nFlags, int x, int y, CWnd* pWnd, LPTPMPARAMS lpParams);

    // Drawing (for owner-draw)
    virtual void DrawItem(void* lpDrawItemStruct);
    virtual void MeasureItem(void* lpMeasureItemStruct);

public:
    HMENU m_hMenu;

protected:
};

// IMPLEMENT_DYNAMIC(CMenu, CObject) in menucore.cpp

//=============================================================================
// CImageList - Image list wrapper
//=============================================================================

class CImageList : public CObject {
    DECLARE_DYNCREATE(CImageList)
public:
    CImageList();
    virtual ~CImageList();

    // Creation
    int Create(int cx, int cy, UINT nFlags, int nInitial, int nGrow);
    int Create(UINT nBitmapID, int cx, int nGrow, COLORREF crMask);
    int Create(const wchar_t* lpszBitmapID, int cx, int nGrow, COLORREF crMask);
    int Create(CImageList* pImageList);

    // Handle operations
    HIMAGELIST GetSafeHandle() const { return m_hImageList; }
    operator HIMAGELIST() const { return m_hImageList; }
    int Attach(HIMAGELIST hImageList);
    HIMAGELIST Detach();
    int DeleteImageList();

    static CImageList* FromHandle(HIMAGELIST hImageList);
    static CImageList* FromHandlePermanent(HIMAGELIST hImageList);
    static void DeleteTempMap();

    // Image management
    int GetImageCount() const;
    int Add(HBITMAP hbmImage, HBITMAP hbmMask);
    int Add(HBITMAP hbmImage, COLORREF crMask);
    int Add(HICON hIcon);
    int Replace(int nImage, HBITMAP hbmImage, HBITMAP hbmMask);
    int Replace(int nImage, HICON hIcon);
    int Remove(int nImage);
    int RemoveAll();
    HICON ExtractIcon(int nImage);
    int GetImageInfo(int nImage, IMAGEINFO* pImageInfo) const;

    // Drawing
    int Draw(CDC* pDC, int nImage, POINT pt, UINT nStyle);
    int DrawEx(CDC* pDC, int nImage, POINT pt, SIZE sz,
               COLORREF clrBk, COLORREF clrFg, UINT nStyle);
    int DrawIndirect(IMAGELISTDRAWPARAMS* pimldp);
    int DrawIndirect(CDC* pDC, int nImage, POINT pt, SIZE sz,
                     POINT ptOrigin, UINT fStyle, COLORREF rgbFg,
                     COLORREF rgbBk, COLORREF rgbBlend1, COLORREF rgbBlend2,
                     DWORD fState, DWORD Frame, COLORREF crEffect);

    // Background color
    COLORREF GetBkColor() const;
    COLORREF SetBkColor(COLORREF cr);

    // Drag & drop
    int BeginDrag(int nImage, CPoint ptHotSpot);
    static void EndDrag();
    static int DragMove(CPoint pt);
    static int DragShowNolock(int bShow);
    static CImageList* GetDragImage(LPPOINT lpPoint, LPPOINT lpPointHotSpot);
    static int DragEnter(CWnd* pWndLock, CPoint point);
    static int DragLeave(CWnd* pWndLock);

    // Serialization
    int Read(CArchive* pArchive);
    int Write(CArchive* pArchive);

public:
    HIMAGELIST m_hImageList;

protected:
};

// IMPLEMENT_DYNCREATE(CImageList, CObject) in gdicore.cpp

//=============================================================================
// CWnd implementation (inline for header-only)
//=============================================================================

extern "C" void AFXAPI OpenMfcDestroyCWndMembers(CWnd*);
extern "C" BOOL AFXAPI impl__DestroyWindow_CWnd__UEAAHXZ(CWnd*);
inline CWnd::CWnd() : CWnd(nullptr) {}
inline CWnd::CWnd(HWND handle)
    : m_hWnd(handle), m_bEnableActiveAccessibility(false), m_pStdObject(nullptr), m_pProxy(nullptr),
      m_hWndOwner(nullptr), m_nFlags(0), m_pfnSuper(nullptr), m_nModalResult(0),
      m_pDropTarget(nullptr), m_pCtrlCont(nullptr), m_pCtrlSite(nullptr),
      m_pMFCCtrlContainer(nullptr), m_pRenderTarget(nullptr) {
    m_bIsTouchWindowRegistered=FALSE;
    m_ptGestureFrom={-1,-1};m_ulGestureArg=0;m_bGestureInited=FALSE;
    m_pCurrentGestureInfo=nullptr;m_pDynamicLayout=nullptr;
    InitializeAccessibility();
}
inline CWnd::~CWnd() { OpenMfcDestroyCWndMembers(this); }
inline BOOL CWnd::DestroyWindow() { return impl__DestroyWindow_CWnd__UEAAHXZ(this); }

inline int CWnd::ShowWindow(int nCmdShow) {
    if (m_pCtrlSite) {
        using Show = int (AFXAPI*)(void*, int);
        return reinterpret_cast<Show>((*reinterpret_cast<void***>(m_pCtrlSite))[42])(m_pCtrlSite, nCmdShow);
    }
    return ::ShowWindow(m_hWnd, nCmdShow);
}

inline int CWnd::UpdateWindow() {
    return m_hWnd ? ::UpdateWindow(m_hWnd) : 0;
}

inline int CWnd::IsWindowVisible() const {
    return m_hWnd ? ::IsWindowVisible(m_hWnd) : 0;
}

inline void CWnd::GetWindowRect(struct tagRECT* lpRect) const {
    if (lpRect) {
        if (m_hWnd) {
            ::GetWindowRect(m_hWnd, lpRect);
        } else {
            lpRect->left = lpRect->top = lpRect->right = lpRect->bottom = 0;
        }
    }
}

inline void CWnd::GetClientRect(struct tagRECT* lpRect) const {
    if (lpRect) {
        if (m_hWnd) {
            ::GetClientRect(m_hWnd, lpRect);
        } else {
            lpRect->left = lpRect->top = lpRect->right = lpRect->bottom = 0;
        }
    }
}

inline void CWnd::MoveWindow(int x, int y, int nWidth, int nHeight, int bRepaint) {
    if (m_hWnd) {
        ::MoveWindow(m_hWnd, x, y, nWidth, nHeight, bRepaint ? TRUE : FALSE);
    }
}

inline void CWnd::MoveWindow(const struct tagRECT* lpRect, int bRepaint) {
    if (lpRect) {
        MoveWindow(lpRect->left, lpRect->top, 
                  lpRect->right - lpRect->left, lpRect->bottom - lpRect->top, bRepaint);
    }
}

inline void CWnd::SetWindowTextW(const wchar_t* lpszString) {
    if (m_hWnd) {
        ::SetWindowTextW(m_hWnd, lpszString ? lpszString : L"");
    }
}

inline int CWnd::GetWindowTextW(wchar_t* lpszStringBuf, int nMaxCount) const {
    if (lpszStringBuf && nMaxCount > 0) {
        lpszStringBuf[0] = L'\0';
        if (m_hWnd) {
            return ::GetWindowTextW(m_hWnd, lpszStringBuf, nMaxCount);
        }
    }
    return 0;
}

inline int CWnd::GetWindowTextLengthW() const {
    return m_hWnd ? ::GetWindowTextLengthW(m_hWnd) : 0;
}

inline CWnd* CWnd::GetParent() const {
    return m_hWnd ? CWnd::FromHandle(::GetParent(m_hWnd)) : nullptr;
}

inline CWnd* CWnd::SetParent(CWnd* pWndNewParent) {
    if (!m_hWnd) {
        return nullptr;
    }
    HWND newParent = pWndNewParent ? pWndNewParent->m_hWnd : nullptr;
    HWND old = ::SetParent(m_hWnd, newParent);
    if (old == nullptr) {
        return nullptr;
    }
    return CWnd::FromHandle(old);
}

inline void CWnd::Invalidate(int bErase) {
    if (m_hWnd) {
        ::InvalidateRect(m_hWnd, nullptr, bErase ? TRUE : FALSE);
    }
}

inline void CWnd::InvalidateRect(const struct tagRECT* lpRect, int bErase) {
    if (m_hWnd) {
        ::InvalidateRect(m_hWnd, lpRect, bErase ? TRUE : FALSE);
    }
}

inline int CWnd::RedrawWindow(const struct tagRECT* lpRectUpdate, void* prgnUpdate, unsigned int flags) {
    return (m_hWnd && ::RedrawWindow(m_hWnd, lpRectUpdate, static_cast<HRGN>(prgnUpdate), flags)) ? 1 : 0;
}

inline intptr_t CWnd::SendMessageW(unsigned int message, uintptr_t wParam, intptr_t lParam) {
    return m_hWnd ? ::SendMessageW(m_hWnd, message, static_cast<WPARAM>(wParam), static_cast<LPARAM>(lParam)) : 0;
}

inline int CWnd::PostMessageW(unsigned int message, uintptr_t wParam, intptr_t lParam) {
    return m_hWnd ? ::PostMessageW(m_hWnd, message, static_cast<WPARAM>(wParam), static_cast<LPARAM>(lParam)) : 0;
}

inline intptr_t CWnd::WindowProc(unsigned int message, uintptr_t wParam, intptr_t lParam) {
    LRESULT result=0;
    return OnWndMsg(message,wParam,lParam,&result) ? result : DefWindowProcW(message,wParam,lParam);
}

inline int CWnd::OnCommand(uintptr_t wParam, intptr_t lParam) {
    unsigned int nID = static_cast<unsigned int>(LOWORD(static_cast<uintptr_t>(wParam)));
    int nCode = static_cast<int>(HIWORD(static_cast<uintptr_t>(wParam)));
    void* pExtra = reinterpret_cast<void*>(lParam);
    if (OnCmdMsg(nID, nCode, pExtra, nullptr)) {
        return TRUE;
    }
    if (lParam) {
#if defined(OPENMFC_APPCORE_IMPL)
        CWnd* pSender = nullptr;
#else
        CWnd* pSender = CWnd::FromHandle(reinterpret_cast<HWND>(lParam));
#endif
        if (pSender && pSender != this && pSender->OnCmdMsg(nID, nCode, pExtra, nullptr)) {
            return TRUE;
        }
    }
    return FALSE;
}

inline int CWnd::OnNotify(uintptr_t wParam, intptr_t lParam, intptr_t* pResult) {
    if (pResult) {
        *pResult = 0;
    }
    const NMHDR* pNotify = reinterpret_cast<const NMHDR*>(lParam);
    if (!pNotify || !pNotify->hwndFrom) {
        return FALSE;
    }

    int nID = static_cast<int>(wParam);
    int nCode = static_cast<int>(pNotify->code);
    if (OnCmdMsg(nID, nCode, reinterpret_cast<void*>(lParam), nullptr)) {
        return TRUE;
    }

#if defined(OPENMFC_APPCORE_IMPL)
    CWnd* pSender = nullptr;
#else
    CWnd* pSender = CWnd::FromHandle(pNotify->hwndFrom);
#endif
    if (pSender && pSender != this &&
        pSender->OnCmdMsg(nID, nCode, reinterpret_cast<void*>(lParam), nullptr)) {
        return TRUE;
    }
    return FALSE;
}

extern "C" int AFXAPI impl__OnWndMsg_CWnd__MEAAHI_K_JPEA_J_Z(CWnd*,UINT,WPARAM,LPARAM,LRESULT*);
inline int CWnd::OnWndMsg(unsigned int message,uintptr_t wParam,intptr_t lParam,intptr_t* result) {
    return impl__OnWndMsg_CWnd__MEAAHI_K_JPEA_J_Z(this,message,wParam,lParam,result);
}

inline void CWnd::OnFinalRelease() {
    // Override in derived classes
}

inline uintptr_t CWnd::SetTimer(uintptr_t nIDEvent, unsigned int nElapse, void* lpfnTimer) {
    if (!m_hWnd) return 0;
    return static_cast<uintptr_t>(::SetTimer(m_hWnd, nIDEvent, nElapse, reinterpret_cast<TIMERPROC>(lpfnTimer)));
}

inline int CWnd::KillTimer(uintptr_t nIDEvent) {
    return m_hWnd ? (::KillTimer(m_hWnd, nIDEvent) ? 1 : 0) : 0;
}

//=============================================================================
// Common Controls
//=============================================================================

// CButton - Button control wrapper
class CButton : public CWnd {
    DECLARE_DYNAMIC(CButton)
public:
    CButton() = default;
    virtual ~CButton() = default;

    int Create(const wchar_t* lpszCaption, DWORD dwStyle, const struct tagRECT& rect, CWnd* pParentWnd, unsigned int nID) {
        return CWnd::Create(L"BUTTON", lpszCaption, dwStyle, rect, pParentWnd, nID);
    }

    unsigned int GetState() const {
        return m_hWnd ? (unsigned int)::SendMessageW(m_hWnd, BM_GETSTATE, 0, 0) : 0;
    }
    void SetState(int bHighlight) {
        if (m_hWnd) ::SendMessageW(m_hWnd, BM_SETSTATE, bHighlight ? TRUE : FALSE, 0);
    }
    int GetCheck() const {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, BM_GETCHECK, 0, 0) : 0;
    }
    void SetCheck(int nCheck) {
        if (m_hWnd) ::SendMessageW(m_hWnd, BM_SETCHECK, nCheck, 0);
    }
    unsigned int GetButtonStyle() const {
        return m_hWnd ? (unsigned int)(::GetWindowLongW(m_hWnd, GWL_STYLE) & 0xFFFF) : 0;
    }
    void SetButtonStyle(unsigned int nStyle, int bRedraw = 1) {
        if (m_hWnd) ::SendMessageW(m_hWnd, BM_SETSTYLE, nStyle, MAKELPARAM(bRedraw, 0));
    }
    void* GetBitmap() const {
        return m_hWnd ? (void*)::SendMessageW(m_hWnd, BM_GETIMAGE, IMAGE_BITMAP, 0) : nullptr;
    }
    void* SetBitmap(void* hBitmap) {
        return m_hWnd ? (void*)::SendMessageW(m_hWnd, BM_SETIMAGE, IMAGE_BITMAP, (LPARAM)hBitmap) : nullptr;
    }
    void* GetIcon() const {
        return m_hWnd ? (void*)::SendMessageW(m_hWnd, BM_GETIMAGE, IMAGE_ICON, 0) : nullptr;
    }
    void* SetIcon(void* hIcon) {
        return m_hWnd ? (void*)::SendMessageW(m_hWnd, BM_SETIMAGE, IMAGE_ICON, (LPARAM)hIcon) : nullptr;
    }
};

// CEdit - Edit control wrapper
class CEdit : public CWnd {
    DECLARE_DYNAMIC(CEdit)
public:

    void GetRect(RECT*) const;
    void SetRectNP(const RECT*);
    int LineIndex(int = -1) const;
    int LineLength(int = -1) const;

    CEdit() = default;
    virtual ~CEdit() = default;

    int Create(DWORD dwStyle, const struct tagRECT& rect, CWnd* pParentWnd, unsigned int nID) {
        return CWnd::Create(L"EDIT", L"", dwStyle, rect, pParentWnd, nID);
    }

    int GetLineCount() const {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, EM_GETLINECOUNT, 0, 0) : 1;
    }
    int GetLine(int nIndex, wchar_t* lpszBuffer, int nMaxLength) const {
        if (!m_hWnd || !lpszBuffer || nMaxLength <= 0) return 0;
        *(WORD*)lpszBuffer = (WORD)nMaxLength;
        return (int)::SendMessageW(m_hWnd, EM_GETLINE, nIndex, (LPARAM)lpszBuffer);
    }
    void GetSel(int& nStartChar, int& nEndChar) const {
        DWORD dwStart = 0, dwEnd = 0;
        if (m_hWnd) ::SendMessageW(m_hWnd, EM_GETSEL, (WPARAM)&dwStart, (LPARAM)&dwEnd);
        nStartChar = (int)dwStart; nEndChar = (int)dwEnd;
    }
    void SetSel(int nStartChar, int nEndChar, int bNoScroll = 0) {
        if (m_hWnd) {
            ::SendMessageW(m_hWnd, EM_SETSEL, nStartChar, nEndChar);
            if (!bNoScroll) ::SendMessageW(m_hWnd, EM_SCROLLCARET, 0, 0);
        }
    }
    void ReplaceSel(const wchar_t* lpszNewText, int bCanUndo = 0) {
        if (m_hWnd) ::SendMessageW(m_hWnd, EM_REPLACESEL, bCanUndo ? TRUE : FALSE, (LPARAM)lpszNewText);
    }
    void Clear() { if (m_hWnd) ::SendMessageW(m_hWnd, WM_CLEAR, 0, 0); }
    void Copy() { if (m_hWnd) ::SendMessageW(m_hWnd, WM_COPY, 0, 0); }
    void Cut() { if (m_hWnd) ::SendMessageW(m_hWnd, WM_CUT, 0, 0); }
    void Paste() { if (m_hWnd) ::SendMessageW(m_hWnd, WM_PASTE, 0, 0); }
    int Undo() { return m_hWnd ? (int)::SendMessageW(m_hWnd, EM_UNDO, 0, 0) : 0; }
    void SetReadOnly(int bReadOnly = 1) {
        if (m_hWnd) ::SendMessageW(m_hWnd, EM_SETREADONLY, bReadOnly ? TRUE : FALSE, 0);
    }
    int GetModify() const {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, EM_GETMODIFY, 0, 0) : 0;
    }
    void SetModify(int bModified = 1) {
        if (m_hWnd) ::SendMessageW(m_hWnd, EM_SETMODIFY, bModified ? TRUE : FALSE, 0);
    }
    void LimitText(int nChars = 0) {
        if (m_hWnd) ::SendMessageW(m_hWnd, EM_LIMITTEXT, nChars, 0);
    }
    int GetLimitText() const {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, EM_GETLIMITTEXT, 0, 0) : 0;
    }
    void SetPasswordChar(wchar_t ch) {
        if (m_hWnd) ::SendMessageW(m_hWnd, EM_SETPASSWORDCHAR, ch, 0);
    }
};

// CStatic - Static control wrapper
class CStatic : public CWnd {
    DECLARE_DYNAMIC(CStatic)
public:
    CStatic() = default;
    virtual ~CStatic() = default;

    int Create(const wchar_t* lpszText, DWORD dwStyle, const struct tagRECT& rect, CWnd* pParentWnd, unsigned int nID = 0xFFFF) {
        return CWnd::Create(L"STATIC", lpszText, dwStyle, rect, pParentWnd, nID);
    }

    void* GetBitmap() const {
        return m_hWnd ? (void*)::SendMessageW(m_hWnd, STM_GETIMAGE, IMAGE_BITMAP, 0) : nullptr;
    }
    void* SetBitmap(void* hBitmap) {
        return m_hWnd ? (void*)::SendMessageW(m_hWnd, STM_SETIMAGE, IMAGE_BITMAP, (LPARAM)hBitmap) : nullptr;
    }
    void* GetIcon() const {
        return m_hWnd ? (void*)::SendMessageW(m_hWnd, STM_GETICON, 0, 0) : nullptr;
    }
    void* SetIcon(void* hIcon) {
        return m_hWnd ? (void*)::SendMessageW(m_hWnd, STM_SETICON, (WPARAM)hIcon, 0) : nullptr;
    }
    void* GetEnhMetaFile() const {
        return m_hWnd ? (void*)::SendMessageW(m_hWnd, STM_GETIMAGE, IMAGE_ENHMETAFILE, 0) : nullptr;
    }
    void* SetEnhMetaFile(void* hMetaFile) {
        return m_hWnd ? (void*)::SendMessageW(m_hWnd, STM_SETIMAGE, IMAGE_ENHMETAFILE, (LPARAM)hMetaFile) : nullptr;
    }
};

// CListBox - List box control wrapper
class CListBox : public CWnd {
    DECLARE_DYNAMIC(CListBox)
public:
    CListBox() = default;
    virtual ~CListBox() = default;

    int Create(DWORD dwStyle, const struct tagRECT& rect, CWnd* pParentWnd, unsigned int nID) {
        return CWnd::Create(L"LISTBOX", L"", dwStyle, rect, pParentWnd, nID);
    }

    int GetCount() const {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, LB_GETCOUNT, 0, 0) : 0;
    }
    int GetCurSel() const {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, LB_GETCURSEL, 0, 0) : LB_ERR;
    }
    int SetCurSel(int nSelect) {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, LB_SETCURSEL, nSelect, 0) : LB_ERR;
    }
    int GetText(int nIndex, wchar_t* lpszBuffer) const {
        return (m_hWnd && lpszBuffer) ? (int)::SendMessageW(m_hWnd, LB_GETTEXT, nIndex, (LPARAM)lpszBuffer) : LB_ERR;
    }
    int GetTextLen(int nIndex) const {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, LB_GETTEXTLEN, nIndex, 0) : LB_ERR;
    }
    int AddString(const wchar_t* lpszItem) {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, LB_ADDSTRING, 0, (LPARAM)lpszItem) : LB_ERR;
    }
    int InsertString(int nIndex, const wchar_t* lpszItem) {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, LB_INSERTSTRING, nIndex, (LPARAM)lpszItem) : LB_ERR;
    }
    int DeleteString(unsigned int nIndex) {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, LB_DELETESTRING, nIndex, 0) : LB_ERR;
    }
    void ResetContent() {
        if (m_hWnd) ::SendMessageW(m_hWnd, LB_RESETCONTENT, 0, 0);
    }
    int FindString(int nStartAfter, const wchar_t* lpszItem) const {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, LB_FINDSTRING, nStartAfter, (LPARAM)lpszItem) : LB_ERR;
    }
    int SelectString(int nStartAfter, const wchar_t* lpszItem) {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, LB_SELECTSTRING, nStartAfter, (LPARAM)lpszItem) : LB_ERR;
    }
    uintptr_t GetItemData(int nIndex) const {
        return m_hWnd ? (uintptr_t)::SendMessageW(m_hWnd, LB_GETITEMDATA, nIndex, 0) : 0;
    }
    int SetItemData(int nIndex, uintptr_t dwItemData) {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, LB_SETITEMDATA, nIndex, (LPARAM)dwItemData) : LB_ERR;
    }
    void* GetItemDataPtr(int nIndex) const {
        return m_hWnd ? (void*)::SendMessageW(m_hWnd, LB_GETITEMDATA, nIndex, 0) : nullptr;
    }
    int SetItemDataPtr(int nIndex, void* pData) {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, LB_SETITEMDATA, nIndex, (LPARAM)pData) : LB_ERR;
    }
};

// CComboBox - Combo box control wrapper
class CComboBox : public CWnd {
    DECLARE_DYNAMIC(CComboBox)
public:
    CComboBox() = default;
    virtual ~CComboBox() = default;

    virtual int Create(DWORD dwStyle, const struct tagRECT& rect, CWnd* pParentWnd, unsigned int nID) {
        return CWnd::Create(L"COMBOBOX", L"", dwStyle, rect, pParentWnd, nID);
    }

    virtual void DrawItem(DRAWITEMSTRUCT*);
    virtual void MeasureItem(MEASUREITEMSTRUCT*);
    virtual int CompareItem(COMPAREITEMSTRUCT*);
    virtual void DeleteItem(DELETEITEMSTRUCT*);
    BOOL OnChildNotify(UINT,WPARAM,LPARAM,LRESULT*) override;

    int GetCount() const {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, CB_GETCOUNT, 0, 0) : 0;
    }
    int GetCurSel() const {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, CB_GETCURSEL, 0, 0) : CB_ERR;
    }
    int SetCurSel(int nSelect) {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, CB_SETCURSEL, nSelect, 0) : CB_ERR;
    }
    int GetLBText(int nIndex, wchar_t* lpszText) const {
        return (m_hWnd && lpszText) ? (int)::SendMessageW(m_hWnd, CB_GETLBTEXT, nIndex, (LPARAM)lpszText) : CB_ERR;
    }
    void GetLBText(int nIndex, CString& rString) const;
    int GetLBTextLen(int nIndex) const {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, CB_GETLBTEXTLEN, nIndex, 0) : CB_ERR;
    }
    int AddString(const wchar_t* lpszString) {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, CB_ADDSTRING, 0, (LPARAM)lpszString) : CB_ERR;
    }
    int InsertString(int nIndex, const wchar_t* lpszString) {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, CB_INSERTSTRING, nIndex, (LPARAM)lpszString) : CB_ERR;
    }
    int DeleteString(unsigned int nIndex) {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, CB_DELETESTRING, nIndex, 0) : CB_ERR;
    }
    void ResetContent() {
        if (m_hWnd) ::SendMessageW(m_hWnd, CB_RESETCONTENT, 0, 0);
    }
    int FindString(int nStartAfter, const wchar_t* lpszString) const {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, CB_FINDSTRING, nStartAfter, (LPARAM)lpszString) : CB_ERR;
    }
    int SelectString(int nStartAfter, const wchar_t* lpszString) {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, CB_SELECTSTRING, nStartAfter, (LPARAM)lpszString) : CB_ERR;
    }
    uintptr_t GetItemData(int nIndex) const {
        return m_hWnd ? (uintptr_t)::SendMessageW(m_hWnd, CB_GETITEMDATA, nIndex, 0) : 0;
    }
    int SetItemData(int nIndex, uintptr_t dwItemData) {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, CB_SETITEMDATA, nIndex, (LPARAM)dwItemData) : CB_ERR;
    }
    void ShowDropDown(int bShowIt = 1) {
        if (m_hWnd) ::SendMessageW(m_hWnd, CB_SHOWDROPDOWN, bShowIt ? TRUE : FALSE, 0);
    }
    int GetDroppedState() const {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, CB_GETDROPPEDSTATE, 0, 0) : FALSE;
    }
};

// CCheckListBox - checkable list box wrapper
class CCheckListBox : public CListBox {
    DECLARE_DYNAMIC(CCheckListBox)
public:
    CCheckListBox();
    virtual ~CCheckListBox();

    int Create(DWORD dwStyle, const struct tagRECT& rect, CWnd* pParentWnd, unsigned int nID);
    void SetCheck(int nIndex, int nCheck);
    int GetCheck(int nIndex);
    void Enable(int nIndex, int bEnabled = 1);
    int IsEnabled(int nIndex);
public: // Retail data layout (layout.py, MSVC x64).
    int m_cyText; // 0xe8
    UINT m_nStyle; // 0xec
};
static_assert(sizeof(CCheckListBox) == 0xf0);
static_assert(offsetof(CCheckListBox, m_cyText) == 0xe8);
static_assert(offsetof(CCheckListBox, m_nStyle) == 0xec);


// CDragListBox - drag-enabled list box wrapper
class CDragListBox : public CListBox {
    DECLARE_DYNAMIC(CDragListBox)
public:
    CDragListBox();
    virtual ~CDragListBox();

    virtual int BeginDrag(CPoint pt);
    virtual void CancelDrag(CPoint pt);
    virtual unsigned int Dragging(CPoint pt);
    virtual void Dropped(int nSrcIndex, CPoint pt);
    virtual void DrawInsert(int nItem);
    void DrawSingle(int nItem);
public: // Retail data layout (layout.py, MSVC x64).
    int m_nLast; // 0xe8
};
static_assert(sizeof(CDragListBox) == 0xf0);
static_assert(offsetof(CDragListBox, m_nLast) == 0xe8);


// CSplitButton - split drop-down button wrapper
class CSplitButton : public CButton {
    DECLARE_DYNAMIC(CSplitButton)
public:
    CSplitButton();
    virtual ~CSplitButton();

    int Create(const wchar_t* lpszCaption, DWORD dwStyle, const struct tagRECT& rect, CWnd* pParentWnd, unsigned int nID);
    void SetDropDownMenu(unsigned int nMenuId, unsigned int nSubMenu = 0);
    void SetDropDownMenu(CMenu* pMenu);
public: // Retail data layout (layout.py, MSVC x64).
    CMenu * m_pMenu; // 0xe8
    UINT m_nMenuId; // 0xf0
    UINT m_nSubMenuId; // 0xf4
};
static_assert(sizeof(CSplitButton) == 0xf8);
static_assert(offsetof(CSplitButton, m_pMenu) == 0xe8);
static_assert(offsetof(CSplitButton, m_nMenuId) == 0xf0);
static_assert(offsetof(CSplitButton, m_nSubMenuId) == 0xf4);


// CScrollBar - Scroll bar control wrapper
class CScrollBar : public CWnd {
    DECLARE_DYNAMIC(CScrollBar)
public:
    CScrollBar() = default;
    virtual ~CScrollBar() = default;

    int Create(DWORD dwStyle, const struct tagRECT& rect, CWnd* pParentWnd, unsigned int nID) {
        return CWnd::Create(L"SCROLLBAR", L"", dwStyle, rect, pParentWnd, nID);
    }

    int GetScrollPos() const {
        return m_hWnd ? ::GetScrollPos(m_hWnd, SB_CTL) : 0;
    }
    int SetScrollPos(int nPos, int bRedraw = 1) {
        return m_hWnd ? ::SetScrollPos(m_hWnd, SB_CTL, nPos, bRedraw ? TRUE : FALSE) : 0;
    }
    void GetScrollRange(int* lpMinPos, int* lpMaxPos) const {
        if (m_hWnd) {
            ::GetScrollRange(m_hWnd, SB_CTL, lpMinPos, lpMaxPos);
        } else {
            if (lpMinPos) *lpMinPos = 0;
            if (lpMaxPos) *lpMaxPos = 0;
        }
    }
    void SetScrollRange(int nMinPos, int nMaxPos, int bRedraw = 1) {
        if (m_hWnd) ::SetScrollRange(m_hWnd, SB_CTL, nMinPos, nMaxPos, bRedraw ? TRUE : FALSE);
    }
    int EnableScrollBar(unsigned int nArrowFlags = ESB_ENABLE_BOTH) {
        return m_hWnd ? ::EnableScrollBar(m_hWnd, SB_CTL, nArrowFlags) : FALSE;
    }
};

// CSliderCtrl - Slider/Trackbar control wrapper
class CSliderCtrl : public CWnd {
    DECLARE_DYNAMIC(CSliderCtrl)
public:
    CSliderCtrl() = default;
    virtual ~CSliderCtrl() = default;

    int Create(DWORD dwStyle, const struct tagRECT& rect, CWnd* pParentWnd, unsigned int nID) {
        return CWnd::CreateEx(0, L"msctls_trackbar32", L"", dwStyle, rect.left, rect.top,
            rect.right - rect.left, rect.bottom - rect.top,
            pParentWnd ? pParentWnd->GetSafeHwnd() : nullptr, (HMENU)(uintptr_t)nID, nullptr);
    }

    int GetPos() const {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, TBM_GETPOS, 0, 0) : 0;
    }
    void SetPos(int nPos) {
        if (m_hWnd) ::SendMessageW(m_hWnd, TBM_SETPOS, TRUE, nPos);
    }
    void SetRange(int nMin, int nMax, int bRedraw = 0) {
        if (m_hWnd) ::SendMessageW(m_hWnd, TBM_SETRANGE, bRedraw ? TRUE : FALSE, MAKELPARAM(nMin, nMax));
    }
    void SetRangeMin(int nMin, int bRedraw = 0) {
        if (m_hWnd) ::SendMessageW(m_hWnd, TBM_SETRANGEMIN, bRedraw ? TRUE : FALSE, nMin);
    }
    void SetRangeMax(int nMax, int bRedraw = 0) {
        if (m_hWnd) ::SendMessageW(m_hWnd, TBM_SETRANGEMAX, bRedraw ? TRUE : FALSE, nMax);
    }
    int GetRangeMin() const {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, TBM_GETRANGEMIN, 0, 0) : 0;
    }
    int GetRangeMax() const {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, TBM_GETRANGEMAX, 0, 0) : 100;
    }
    void SetTicFreq(int nFreq) {
        if (m_hWnd) ::SendMessageW(m_hWnd, TBM_SETTICFREQ, nFreq, 0);
    }
    void SetPageSize(int nSize) {
        if (m_hWnd) ::SendMessageW(m_hWnd, TBM_SETPAGESIZE, 0, nSize);
    }
    int GetPageSize() const {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, TBM_GETPAGESIZE, 0, 0) : 1;
    }
    void SetLineSize(int nSize) {
        if (m_hWnd) ::SendMessageW(m_hWnd, TBM_SETLINESIZE, 0, nSize);
    }
    int GetLineSize() const {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, TBM_GETLINESIZE, 0, 0) : 1;
    }
};

// CProgressCtrl - Progress bar control wrapper
class CProgressCtrl : public CWnd {
    DECLARE_DYNAMIC(CProgressCtrl)
public:
    CProgressCtrl() = default;
    virtual ~CProgressCtrl() = default;

    int Create(DWORD dwStyle, const struct tagRECT& rect, CWnd* pParentWnd, unsigned int nID) {
        return CWnd::CreateEx(0, L"msctls_progress32", L"", dwStyle, rect.left, rect.top,
            rect.right - rect.left, rect.bottom - rect.top,
            pParentWnd ? pParentWnd->GetSafeHwnd() : nullptr, (HMENU)(uintptr_t)nID, nullptr);
    }

    int GetPos() const {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, PBM_GETPOS, 0, 0) : 0;
    }
    int SetPos(int nPos) {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, PBM_SETPOS, nPos, 0) : 0;
    }
    void SetRange(short nLower, short nUpper) {
        if (m_hWnd) ::SendMessageW(m_hWnd, PBM_SETRANGE, 0, MAKELPARAM(nLower, nUpper));
    }
    void SetRange32(int nLower, int nUpper) {
        if (m_hWnd) ::SendMessageW(m_hWnd, PBM_SETRANGE32, nLower, nUpper);
    }
    int OffsetPos(int nPos) {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, PBM_DELTAPOS, nPos, 0) : 0;
    }
    int SetStep(int nStep) {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, PBM_SETSTEP, nStep, 0) : 1;
    }
    int StepIt() {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, PBM_STEPIT, 0, 0) : 0;
    }
    void SetMarquee(int fMarqueeMode, int nInterval) {
        if (m_hWnd) ::SendMessageW(m_hWnd, PBM_SETMARQUEE, fMarqueeMode ? TRUE : FALSE, nInterval);
    }
    void GetRange(int& lower, int& upper) const {
        if (m_hWnd) {
            PBRANGE range = {};
            ::SendMessageW(m_hWnd, PBM_GETRANGE, TRUE, (LPARAM)&range);
            lower = range.iLow; upper = range.iHigh;
        } else { lower = 0; upper = 0; }
    }
};

// CSpinButtonCtrl - Spin button (up-down) control wrapper
class CSpinButtonCtrl : public CWnd {
    DECLARE_DYNAMIC(CSpinButtonCtrl)
public:
    CSpinButtonCtrl() = default;
    virtual ~CSpinButtonCtrl() = default;

    int Create(DWORD dwStyle, const struct tagRECT& rect, CWnd* pParentWnd, unsigned int nID) {
        return CWnd::CreateEx(0, L"msctls_updown32", L"", dwStyle, rect.left, rect.top,
            rect.right - rect.left, rect.bottom - rect.top,
            pParentWnd ? pParentWnd->GetSafeHwnd() : nullptr, (HMENU)(uintptr_t)nID, nullptr);
    }

    int GetPos() const {
        return m_hWnd ? (int)LOWORD(::SendMessageW(m_hWnd, UDM_GETPOS, 0, 0)) : 0;
    }
    int SetPos(int nPos) {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, UDM_SETPOS, 0, MAKELPARAM(nPos, 0)) : 0;
    }
    void SetRange(short nLower, short nUpper) {
        if (m_hWnd) ::SendMessageW(m_hWnd, UDM_SETRANGE, 0, MAKELPARAM(nUpper, nLower));
    }
    void SetRange32(int nLower, int nUpper) {
        if (m_hWnd) ::SendMessageW(m_hWnd, UDM_SETRANGE32, nLower, nUpper);
    }
    void GetRange(int& lower, int& upper) const {
        if (m_hWnd) {
            DWORD dwRange = (DWORD)::SendMessageW(m_hWnd, UDM_GETRANGE, 0, 0);
            lower = (short)HIWORD(dwRange);
            upper = (short)LOWORD(dwRange);
        } else {
            lower = 0; upper = 100;
        }
    }
    void GetRange32(int& lower, int& upper) const {
        if (m_hWnd) {
            ::SendMessageW(m_hWnd, UDM_GETRANGE32, (WPARAM)&lower, (LPARAM)&upper);
        } else {
            lower = 0; upper = 100;
        }
    }
    CWnd* SetBuddy(CWnd* pWndBuddy) {
        // Returns previous buddy - we don't track it
        if (m_hWnd) ::SendMessageW(m_hWnd, UDM_SETBUDDY, (WPARAM)(pWndBuddy ? pWndBuddy->GetSafeHwnd() : nullptr), 0);
        return nullptr;
    }
    CWnd* GetBuddy() const {
        // Would need to wrap the HWND - return nullptr for now
        return nullptr;
    }
    unsigned int SetBase(int nBase) {
        return m_hWnd ? (unsigned int)::SendMessageW(m_hWnd, UDM_SETBASE, nBase, 0) : 10;
    }
    unsigned int GetBase() const {
        return m_hWnd ? (unsigned int)::SendMessageW(m_hWnd, UDM_GETBASE, 0, 0) : 10;
    }
};

// CStatusBarCtrl - Status bar common control wrapper
class CStatusBarCtrl : public CWnd {
public:
    CStatusBarCtrl() = default;
    virtual ~CStatusBarCtrl();

    int Create(DWORD dwStyle, const struct tagRECT& rect, CWnd* pParentWnd, unsigned int nID);
    int CreateEx(DWORD dwExStyle, DWORD dwStyle, const struct tagRECT& rect, CWnd* pParentWnd, unsigned int nID);
    int GetBorders(int& nHorz, int& nVert, int& nSpacing) const;
    int GetText(wchar_t* lpszText, int nPane, int* pType) const;
    CString GetText(int nPane, int* pType) const;
    int GetTextLength(int nPane, int* pType) const;
    CString GetTipText(int nPane) const;

    // Overridables (declared public for thunk compatibility, matching CWnd::OnChildNotify)
    virtual void DrawItem(void* lpDrawItemStruct);
    virtual BOOL OnChildNotify(UINT message, WPARAM wParam, LPARAM lParam, LRESULT* pResult);
};

// CListCtrl - List view control wrapper
class CHeaderCtrl : public CWnd {
  public:
    BOOL GetItem(int, HDITEMW *) const;
    BOOL SetItem(int, HDITEMW *);
    int GetItemCount() const;
};
class CListCtrl : public CWnd {
    DECLARE_DYNAMIC(CListCtrl)
public:

    CHeaderCtrl* GetHeaderCtrl() const;
    BOOL SetColumnOrderArray(int, int*);
    BOOL GetColumnOrderArray(int*, int) const;
    DWORD SetExtendedStyle(DWORD);
    void OnDrawItem(int, LPDRAWITEMSTRUCT);
    BOOL SetItemState(int, UINT, UINT);
    BOOL SetColumnWidth(int, int);
    int GetColumnWidth(int) const;
    BOOL EnsureVisible(int, BOOL);
    BOOL GetItemPosition(int, POINT*) const;
    UINT GetItemState(int, UINT) const;
    BOOL GetItemRect(int, RECT*, UINT) const;
    void* GetFirstSelectedItemPosition() const;
    int GetNextSelectedItem(void*&) const;
    CImageList* SetImageList(CImageList*, int);
    BOOL SetItem(const LVITEMW*);
    BOOL SetItemCount(int);
    BOOL SortItems(PFNLVCOMPARE, DWORD_PTR);
    DWORD GetExtendedStyle() const;
    CString GetItemText(int, int) const;

    CListCtrl() = default;
    virtual ~CListCtrl() = default;

    int Create(DWORD dwStyle, const struct tagRECT& rect, CWnd* pParentWnd, unsigned int nID) {
        return CWnd::CreateEx(0, L"SysListView32", L"", dwStyle, rect.left, rect.top,
            rect.right - rect.left, rect.bottom - rect.top,
            pParentWnd ? pParentWnd->GetSafeHwnd() : nullptr, (HMENU)(uintptr_t)nID, nullptr);
    }

    int GetItemCount() const {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, LVM_GETITEMCOUNT, 0, 0) : 0;
    }
    int InsertItem(int nItem, const wchar_t* lpszItem) {
        if (!m_hWnd) return -1;
        LVITEMW lvi = {};
        lvi.mask = LVIF_TEXT;
        lvi.iItem = nItem;
        lvi.pszText = const_cast<wchar_t*>(lpszItem);
        return (int)::SendMessageW(m_hWnd, LVM_INSERTITEMW, 0, (LPARAM)&lvi);
    }
    int DeleteItem(int nItem) {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, LVM_DELETEITEM, nItem, 0) : 0;
    }
    int DeleteAllItems() {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, LVM_DELETEALLITEMS, 0, 0) : 0;
    }
    int GetItemText(int nItem, int nSubItem, wchar_t* lpszText, int nLen) const {
        if (!m_hWnd || !lpszText) return 0;
        LVITEMW lvi = {};
        lvi.iSubItem = nSubItem;
        lvi.cchTextMax = nLen;
        lvi.pszText = lpszText;
        return (int)::SendMessageW(m_hWnd, LVM_GETITEMTEXTW, nItem, (LPARAM)&lvi);
    }
    int SetItemText(int nItem, int nSubItem, const wchar_t* lpszText) {
        if (!m_hWnd) return 0;
        LVITEMW lvi = {};
        lvi.iSubItem = nSubItem;
        lvi.pszText = const_cast<wchar_t*>(lpszText);
        return (int)::SendMessageW(m_hWnd, LVM_SETITEMTEXTW, nItem, (LPARAM)&lvi);
    }
    uintptr_t GetItemData(int nItem) const {
        if (!m_hWnd) return 0;
        LVITEMW lvi = {};
        lvi.mask = LVIF_PARAM;
        lvi.iItem = nItem;
        ::SendMessageW(m_hWnd, LVM_GETITEMW, 0, (LPARAM)&lvi);
        return (uintptr_t)lvi.lParam;
    }
    int SetItemData(int nItem, uintptr_t dwData) {
        if (!m_hWnd) return 0;
        LVITEMW lvi = {};
        lvi.mask = LVIF_PARAM;
        lvi.iItem = nItem;
        lvi.lParam = (LPARAM)dwData;
        return (int)::SendMessageW(m_hWnd, LVM_SETITEMW, 0, (LPARAM)&lvi);
    }
    int GetSelectedCount() const {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, LVM_GETSELECTEDCOUNT, 0, 0) : 0;
    }
    int GetNextItem(int nItem, int nFlags) const {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, LVM_GETNEXTITEM, nItem, MAKELPARAM(nFlags, 0)) : -1;
    }
    int GetSelectionMark() const {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, LVM_GETSELECTIONMARK, 0, 0) : -1;
    }
    int SetSelectionMark(int iIndex) {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, LVM_SETSELECTIONMARK, 0, iIndex) : -1;
    }
    int InsertColumn(int nCol, const wchar_t* lpszColumnHeading, int nFormat = 0, int nWidth = -1, int nSubItem = -1) {
        if (!m_hWnd) return -1;
        LVCOLUMNW lvc = {};
        lvc.mask = LVCF_TEXT | LVCF_FMT;
        lvc.pszText = const_cast<wchar_t*>(lpszColumnHeading);
        lvc.fmt = nFormat;
        if (nWidth >= 0) { lvc.mask |= LVCF_WIDTH; lvc.cx = nWidth; }
        if (nSubItem >= 0) { lvc.mask |= LVCF_SUBITEM; lvc.iSubItem = nSubItem; }
        return (int)::SendMessageW(m_hWnd, LVM_INSERTCOLUMNW, nCol, (LPARAM)&lvc);
    }
    int DeleteColumn(int nCol) {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, LVM_DELETECOLUMN, nCol, 0) : 0;
    }
};

// CTreeCtrl - Tree view control wrapper
class CTreeCtrl : public CWnd {
    DECLARE_DYNAMIC(CTreeCtrl)
public:

    CEdit* GetEditControl() const;
    CImageList* SetImageList(CImageList*, int);
    BOOL SortChildren(HTREEITEM);
    UINT GetItemState(HTREEITEM, UINT) const;
    BOOL SetItemState(HTREEITEM, UINT, UINT);
    HTREEITEM GetNextItem(HTREEITEM, UINT) const;
    BOOL Select(HTREEITEM, UINT);
    BOOL GetItemRect(HTREEITEM, RECT*, BOOL) const;
    HTREEITEM HitTest(POINT, UINT*) const;
    CString GetItemText(HTREEITEM) const;

    CTreeCtrl() = default;
    virtual ~CTreeCtrl() = default;

    int Create(DWORD dwStyle, const struct tagRECT& rect, CWnd* pParentWnd, unsigned int nID) {
        return CWnd::CreateEx(0, L"SysTreeView32", L"", dwStyle, rect.left, rect.top,
            rect.right - rect.left, rect.bottom - rect.top,
            pParentWnd ? pParentWnd->GetSafeHwnd() : nullptr, (HMENU)(uintptr_t)nID, nullptr);
    }

    HTREEITEM InsertItem(const wchar_t* lpszItem, void* hParent = TVI_ROOT, void* hInsertAfter = TVI_LAST) {
        if (!m_hWnd) return nullptr;
        TVINSERTSTRUCTW tvis = {};
        tvis.hParent = (HTREEITEM)hParent;
        tvis.hInsertAfter = (HTREEITEM)hInsertAfter;
        tvis.item.mask = TVIF_TEXT;
        tvis.item.pszText = const_cast<wchar_t*>(lpszItem);
        return (HTREEITEM)::SendMessageW(m_hWnd, TVM_INSERTITEMW, 0, (LPARAM)&tvis);
    }
    int DeleteItem(void* hItem) {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, TVM_DELETEITEM, 0, (LPARAM)hItem) : 0;
    }
    int DeleteAllItems() {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, TVM_DELETEITEM, 0, (LPARAM)TVI_ROOT) : 0;
    }
    int GetItemText(void* hItem, wchar_t* lpszText, int nLen) const {
        if (!m_hWnd || !lpszText) return 0;
        TVITEMW tvi = {};
        tvi.mask = TVIF_TEXT;
        tvi.hItem = (HTREEITEM)hItem;
        tvi.pszText = lpszText;
        tvi.cchTextMax = nLen;
        return ::SendMessageW(m_hWnd, TVM_GETITEMW, 0, (LPARAM)&tvi) ? (int)wcslen(lpszText) : 0;
    }
    int SetItemText(void* hItem, const wchar_t* lpszText) {
        if (!m_hWnd) return 0;
        TVITEMW tvi = {};
        tvi.mask = TVIF_TEXT;
        tvi.hItem = (HTREEITEM)hItem;
        tvi.pszText = const_cast<wchar_t*>(lpszText);
        return (int)::SendMessageW(m_hWnd, TVM_SETITEMW, 0, (LPARAM)&tvi);
    }
    HTREEITEM GetSelectedItem() const {
        return m_hWnd ? (HTREEITEM)::SendMessageW(m_hWnd, TVM_GETNEXTITEM, TVGN_CARET, 0) : nullptr;
    }
    int SelectItem(void* hItem) {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, TVM_SELECTITEM, TVGN_CARET, (LPARAM)hItem) : 0;
    }
    int Expand(void* hItem, unsigned int nCode) {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, TVM_EXPAND, nCode, (LPARAM)hItem) : 0;
    }
    HTREEITEM GetRootItem() const {
        return m_hWnd ? (HTREEITEM)::SendMessageW(m_hWnd, TVM_GETNEXTITEM, TVGN_ROOT, 0) : nullptr;
    }
    HTREEITEM GetChildItem(void* hItem) const {
        return m_hWnd ? (HTREEITEM)::SendMessageW(m_hWnd, TVM_GETNEXTITEM, TVGN_CHILD, (LPARAM)hItem) : nullptr;
    }
    HTREEITEM GetNextSiblingItem(void* hItem) const {
        return m_hWnd ? (HTREEITEM)::SendMessageW(m_hWnd, TVM_GETNEXTITEM, TVGN_NEXT, (LPARAM)hItem) : nullptr;
    }
    HTREEITEM GetParentItem(void* hItem) const {
        return m_hWnd ? (HTREEITEM)::SendMessageW(m_hWnd, TVM_GETNEXTITEM, TVGN_PARENT, (LPARAM)hItem) : nullptr;
    }
    uintptr_t GetItemData(void* hItem) const {
        if (!m_hWnd) return 0;
        TVITEMW tvi = {};
        tvi.mask = TVIF_PARAM;
        tvi.hItem = (HTREEITEM)hItem;
        ::SendMessageW(m_hWnd, TVM_GETITEMW, 0, (LPARAM)&tvi);
        return (uintptr_t)tvi.lParam;
    }
    int SetItemData(void* hItem, uintptr_t dwData) {
        if (!m_hWnd) return 0;
        TVITEMW tvi = {};
        tvi.mask = TVIF_PARAM;
        tvi.hItem = (HTREEITEM)hItem;
        tvi.lParam = (LPARAM)dwData;
        return (int)::SendMessageW(m_hWnd, TVM_SETITEMW, 0, (LPARAM)&tvi);
    }
};

// CTabCtrl - Tab control wrapper
class CTabCtrl : public CWnd {
    DECLARE_DYNAMIC(CTabCtrl)
public:
    CTabCtrl() = default;
    virtual ~CTabCtrl() = default;

    int Create(DWORD dwStyle, const struct tagRECT& rect, CWnd* pParentWnd, unsigned int nID) {
        return CWnd::CreateEx(0, L"SysTabControl32", L"", dwStyle, rect.left, rect.top,
            rect.right - rect.left, rect.bottom - rect.top,
            pParentWnd ? pParentWnd->GetSafeHwnd() : nullptr, (HMENU)(uintptr_t)nID, nullptr);
    }

    int GetItemCount() const {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, TCM_GETITEMCOUNT, 0, 0) : 0;
    }
    int GetCurSel() const {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, TCM_GETCURSEL, 0, 0) : -1;
    }
    int SetCurSel(int nItem) {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, TCM_SETCURSEL, nItem, 0) : -1;
    }
    long InsertItem(int nItem, const wchar_t* lpszItem) {
        if (!m_hWnd) return -1;
        TCITEMW tci = {};
        tci.mask = TCIF_TEXT;
        tci.pszText = const_cast<wchar_t*>(lpszItem);
        return (long)::SendMessageW(m_hWnd, TCM_INSERTITEMW, nItem, (LPARAM)&tci);
    }
    int DeleteItem(int nItem) {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, TCM_DELETEITEM, nItem, 0) : 0;
    }
    int DeleteAllItems() {
        return m_hWnd ? (int)::SendMessageW(m_hWnd, TCM_DELETEALLITEMS, 0, 0) : 0;
    }
    void AdjustRect(int bLarger, struct tagRECT* lpRect) {
        if (m_hWnd && lpRect) ::SendMessageW(m_hWnd, TCM_ADJUSTRECT, bLarger ? TRUE : FALSE, (LPARAM)lpRect);
    }
};

//=============================================================================
// Document-View Architecture Classes
//=============================================================================

// Forward declarations
class CDocument;
class CView;
class CArchive;
extern "C" void __cdecl impl___0CDocument__QEAA_XZ(CDocument*);

// CDocument - Document base class
class CDocument : public CCmdTarget {
    DECLARE_DYNCREATE(CDocument)
public:
    CDocument();
    virtual ~CDocument();
    CDocTemplate* GetDocTemplate() const { return m_pDocTemplate; }

    // Document operations
    virtual int OnNewDocument();
    virtual int OnOpenDocument(const wchar_t* lpszPathName);
    virtual int OnSaveDocument(const wchar_t* lpszPathName);
    virtual void OnCloseDocument();
    virtual void DeleteContents();
    
    virtual void SetModifiedFlag(int bModified = 1);
    virtual int IsModified() const;
    
    virtual void SetTitle(const wchar_t* lpszTitle);
    virtual const wchar_t* GetTitle() const;
    
    virtual void SetPathName(const wchar_t* lpszPathName, int bAddToMRU = 1);
    virtual const wchar_t* GetPathName() const;
    
    // View management
    virtual void AddView(CView* pView);
    virtual void RemoveView(CView* pView);
    virtual void* GetFirstViewPosition() const;
    virtual CView* GetNextView(void*& pos) const;
    virtual void UpdateAllViews(CView* pSender = nullptr, unsigned long lHint = 0, CObject* pHint = nullptr);
    
    // File operations
    virtual int SaveModified();
    virtual int DoSave(const wchar_t* lpszPathName = nullptr, int bReplace = 1);
    virtual int DoFileSave();
    
    // Serialization
    virtual void Serialize(CArchive& ar) override;
    
public:
    CString m_strTitle;
    CString m_strPathName;
    CDocTemplate* m_pDocTemplate = nullptr;
    CPtrList m_viewList;
    BOOL m_bModified;
    BOOL m_bFinalRelease;
    BOOL m_bOLELocked;
    HWND m_hWndHost;
    CRect m_rectHost;
    IStream* m_pStream;
    DWORD m_grfMode;
    CFrameWnd* m_pPreviewFrame;
    IUnknown* m_spUnkSite;
    CPtrList m_lstChunks;
    void* m_posReadChunk;
    void* m_pDocumentAdapter;
    BOOL m_bAutoDelete;
    BOOL m_bEmbedded;
    BOOL m_bGetThumbnailMode;
    BOOL m_bPreviewHandlerMode;
    BOOL m_bSearchMode;
    COLORREF m_clrRichPreviewBackColor;
    COLORREF m_clrRichPreviewTextColor;
    CFont m_lfRichPreviewFont;
    void* m_xInitializeWithStreamVftable;
    void* m_xPreviewHandlerVftable;
    void* m_xPreviewHandlerVisualsVftable;
    void* m_xObjectWithSiteVftable;
    void* m_xOleWindowVftable;
    IUnknown* m_pPreviewHandlerSite;
    CDocument*& LegacyNextDocument(); // Link used by the unmodelled CDocTemplate list.

};
static_assert(sizeof(CDocument)==0x180 && offsetof(CDocument,m_pDocTemplate)==0x50 &&
              offsetof(CDocument,m_viewList)==0x58 && offsetof(CDocument,m_bModified)==0x90 &&
              offsetof(CDocument,m_lstChunks)==0xd8 && offsetof(CDocument,m_bAutoDelete)==0x120 &&
              offsetof(CDocument,m_bEmbedded)==0x124 && offsetof(CDocument,m_lfRichPreviewFont)==0x140 &&
              offsetof(CDocument,m_pPreviewHandlerSite)==0x178,"retail document members");


class CPreviewView;
class CSplitterWnd;

// View virtuals follow the release MSVC SDK slots 91..110. Helpers such as
// GetDocument and GetParentFrame are nonvirtual in MFC.
class CView : public CWnd {
    DECLARE_DYNAMIC(CView)
public:
    CView();
    virtual ~CView();
    const AFX_MSGMAP* GetMessageMap() const override;
    static const AFX_MSGMAP* GetThisMessageMap();
    int OnCmdMsg(UINT,int,void*,AFX_CMDHANDLERINFO*) override;
    CDocument* GetDocument() const;
    static CSplitterWnd* GetParentSplitter(const CWnd*,BOOL = FALSE);
    CScrollBar* GetScrollBarCtrl(int) const override;
    virtual BOOL IsSelected(const CObject*) const;
    virtual BOOL OnScroll(UINT,UINT,BOOL = TRUE);
    virtual BOOL OnScrollBy(CSize,BOOL = TRUE);
    virtual DWORD OnDragEnter(COleDataObject*,DWORD,CPoint);
    virtual DWORD OnDragOver(COleDataObject*,DWORD,CPoint);
    virtual void OnDragLeave();
    virtual BOOL OnDrop(COleDataObject*,DWORD,CPoint);
    virtual DWORD OnDropEx(COleDataObject*,DWORD,DWORD,CPoint);
    virtual DWORD OnDragScroll(DWORD,CPoint);
    virtual void OnPrepareDC(CDC*,void* = nullptr);
    virtual void OnInitialUpdate();
    virtual void OnActivateView(BOOL,CView*,CView*);
    virtual void OnActivateFrame(UINT,CFrameWnd*);
    virtual void OnUpdate(CView*,LPARAM = 0,CObject* = nullptr);
    virtual void OnDraw(void*) = 0;
    virtual BOOL OnPreparePrinting(void*);
    virtual void OnBeginPrinting(void*,void*);
    virtual void OnPrint(CDC*,void*);
    virtual void OnEndPrinting(void*,void*);
    virtual void OnEndPrintPreview(CDC*,void*,POINT,CPreviewView*);
    CFrameWnd* GetParentFrame() const;
    CDocument* m_pDocument;
    BOOL m_bInitialRedraw;
    BOOL m_bFrameOwnsView;
protected:
    void PostNcDestroy() override;
};
static_assert(sizeof(CView)==248,"native CView layout");

class CScrollView : public CView {
    DECLARE_DYNCREATE(CScrollView)
public:
    CScrollView();
    virtual ~CScrollView();
    const AFX_MSGMAP* GetMessageMap() const override;
    static const AFX_MSGMAP* GetThisMessageMap();
    void SetScrollSizes(int,SIZE,const SIZE& = {0,0},const SIZE& = {0,0});
    void GetScrollBarSizes(SIZE&);
    BOOL GetTrueClientSize(SIZE&,SIZE&);
    void GetDeviceScrollSizes(int&,SIZE&,SIZE&,SIZE&) const;
    void GetScrollBarState(CSize,CSize&,CSize&,CPoint&,BOOL);
    void ScrollToDevicePosition(POINT);
    void UpdateBars();
    void SetScaleToFitSize(SIZE);
    void OnSize(UINT,int,int);
    void CalcWindowRect(RECT*,UINT = 0) override;
    void ScrollToPosition(POINT);
    CPoint GetScrollPosition() const;
    CPoint GetDeviceScrollPosition() const;
    void CheckScrollBars(BOOL&,BOOL&) const;
    void OnHScroll(UINT,UINT,CScrollBar*);
    void OnVScroll(UINT,UINT,CScrollBar*);
    BOOL DoMouseWheel(UINT,short,CPoint);
    BOOL OnMouseWheel(UINT,short,CPoint);
    void FillOutsideRect(CDC*,CBrush*);
    void CenterOnPoint(CPoint);
    void ResizeParentToFit(BOOL = TRUE);
    LRESULT OnPrintClient(CDC*,UINT);
    void OnDraw(void*) override;
    // These convenience overrides do not add slots to the native table.
    void OnInitialUpdate() override;
    void OnUpdate(CView*,LPARAM = 0,CObject* = nullptr) override;
    void OnPrepareDC(CDC*,void* = nullptr) override;
    virtual CSize GetWheelScrollDistance(CSize,BOOL,BOOL);
    BOOL OnScroll(UINT,UINT,BOOL = TRUE) override;
    BOOL OnScrollBy(CSize,BOOL = TRUE) override;
    void* m_pAnchorWindow;
    int m_nMapMode;
    SIZE m_totalLog,m_totalDev,m_pageDev,m_lineDev;
    BOOL m_bCenter,m_bInsideUpdate;
};
static_assert(sizeof(CScrollView)==304,"native CScrollView layout");

class CFormView : public CScrollView {
    DECLARE_DYNCREATE(CFormView)
public:
    CFormView() : CFormView(static_cast<const wchar_t*>(nullptr)) {}
    CFormView(const wchar_t* name) : CScrollView(),m_lpszTemplateName(name),
        m_pCreateContext(nullptr),m_hWndFocus(nullptr),m_bInitDlgCompleted(FALSE),
        m_pOccDialogInfo(nullptr),m_pCreatedOccDialogInfo(nullptr) { m_bEnableActiveAccessibility=true; }
    CFormView(UINT id) : CFormView(MAKEINTRESOURCEW(static_cast<WORD>(id))) {}
    virtual ~CFormView();
    const AFX_MSGMAP* GetMessageMap() const override;
    static const AFX_MSGMAP* GetThisMessageMap();
    BOOL Create(const wchar_t*,const wchar_t*,DWORD,const RECT&,CWnd*,UINT,CCreateContext* = nullptr) override;
    using CWnd::DoDataExchange;
    void DoDataExchange(void*);
    void OnInitialUpdate() override;
    void OnDraw(void*) override;
    BOOL PreTranslateMessage(MSG*) override;
    void OnActivateView(BOOL,CView*,CView*) override;
    void OnActivateFrame(UINT,CFrameWnd*) override;
    BOOL SetOccDialogInfo(_AFX_OCC_DIALOG_INFO*) override;
    _AFX_OCC_DIALOG_INFO* GetOccDialogInfo() override;
    BOOL SaveFocusControl();
    void OnSetFocus(CWnd*);
    LRESULT HandleInitDialog(WPARAM,LPARAM);
    int OnCreate(CREATESTRUCTW*);
    LRESULT OnPrintClient(CDC*,UINT);
    BOOL IsInitDlgCompleted() const { return m_bInitDlgCompleted; }
    const wchar_t* m_lpszTemplateName;
    CCreateContext* m_pCreateContext;
    HWND m_hWndFocus;
    BOOL m_bInitDlgCompleted;
    _AFX_OCC_DIALOG_INFO* m_pOccDialogInfo;
    _AFX_OCC_DIALOG_INFO* m_pCreatedOccDialogInfo;
};
static_assert(sizeof(CFormView)==352,"native CFormView layout");

// CEditView - Edit control-based view
class CEditView : public CView {
    DECLARE_DYNCREATE(CEditView)
public:
    CEditView();
    virtual ~CEditView();

    // Text operations
    virtual void GetSelectedText(CString& strResult) const;
    virtual int FindText(const wchar_t* lpszFind, int bNext = 1, int bCase = 1);
    virtual int PrintInsideRect(void* pDC, struct tagRECT& rectLayout, 
                                struct tagRECT& rectPage, int bPrintOnly = 0); // CDC* pDC
    
    // Overrides
    virtual void OnDraw(void* pDC) override;
    virtual void Serialize(CArchive& ar) override;
    
    // Edit control access
    CEdit* GetEditCtrl() const;

public:
    CEdit* m_pEditCtrl;           // Embedded edit control

protected:
    // Padding for ABI compatibility
    char _editview_padding[88];
};

// CListView - List control-based view
class CListView : public CView {
    DECLARE_DYNCREATE(CListView)
public:
    CListView();
    virtual ~CListView();

    // List control access
    CListCtrl* GetListCtrl() const;

    // Overrides
    virtual void OnDraw(void* pDC) override;
    virtual void OnInitialUpdate() override;

public:
    CListCtrl* m_pListCtrl;       // Embedded list control

protected:
    // Padding for ABI compatibility
    char _listview_padding[8];
};

// CTreeView - Tree control-based view
class CTreeView : public CView {
    DECLARE_DYNCREATE(CTreeView)
public:
    CTreeView();
    virtual ~CTreeView();

    // Tree control access
    CTreeCtrl* GetTreeCtrl() const;

    // Overrides
    virtual void OnDraw(void* pDC) override;
    virtual void OnInitialUpdate() override;

public:
    CTreeCtrl* m_pTreeCtrl;       // Embedded tree control

protected:
    // Padding for ABI compatibility
    char _treeview_padding[8];
};

//=============================================================================
// CRichEditCtrl - Rich Edit 2.0 Control
//=============================================================================
#ifndef AFX_IDW_PANE_FIRST
#define AFX_IDW_PANE_FIRST 0xE900
#endif

class CRichEditCtrl : public CWnd {
    DECLARE_DYNAMIC(CRichEditCtrl)
public:

    BOOL GetModify() const;
    void HideSelection(BOOL, BOOL);
    COLORREF SetBackgroundColor(BOOL, COLORREF);

    CRichEditCtrl();
    virtual ~CRichEditCtrl();

    BOOL Create(DWORD dwStyle, const RECT& rect, CWnd* pParentWnd, UINT nID);
    BOOL CreateEx(DWORD dwExStyle, DWORD dwStyle, const RECT& rect, CWnd* pParentWnd, UINT nID);

    // Character/paragraph formatting
    DWORD GetDefaultCharFormat(CHARFORMAT2W& cf) const;
    BOOL SetDefaultCharFormat(const CHARFORMAT2W& cf);
    DWORD GetSelectionCharFormat(CHARFORMAT2W& cf) const;
    BOOL SetSelectionCharFormat(const CHARFORMAT2W& cf);
    DWORD GetParaFormat(PARAFORMAT2& pf) const;
    BOOL SetParaFormat(const PARAFORMAT2& pf);

    // Text operations
    BOOL SetSel(int nStartChar, int nEndChar);
    void GetSel(int& nStartChar, int& nEndChar) const;
    int GetTextLength() const;
    void ReplaceSel(const wchar_t* lpszNewText, BOOL bCanUndo = FALSE);
    int GetLine(int nIndex, wchar_t* lpszBuffer, int nMaxLength) const;
    int LineIndex(int nLine = -1) const;
    int LineFromChar(int nIndex = -1) const;
    int LineLength(int nLine = -1) const;
    int GetLineCount() const;

    // Undo/redo
    BOOL CanUndo() const;
    BOOL CanRedo() const;
    BOOL Undo();
    BOOL Redo();
    void EmptyUndoBuffer();

    // Clipboard
    int CanPaste(UINT nFormat = 0) const;
    void Cut();
    void Copy();
    void Paste();
    void PasteSpecial(UINT nClipFormat, DWORD dwAspect = 0, HMETAFILE hMF = nullptr);
    void Clear();

    // Streaming (RTF)
    LONG StreamIn(int nFormat, EDITSTREAM& es);
    LONG StreamOut(int nFormat, EDITSTREAM& es);
    IRichEditOle* GetIRichEditOle() const;

    // Find
    LONG FindText(DWORD dwFlags, FINDTEXTEXW& ft) const;
    CString GetSelText() const;
    LONG GetTextLengthEx(DWORD dwFlags, UINT uCodePage = 1200) const;
    int GetTextRange(int nFirst, int nLast, CString& refString) const;
    void LineScroll(int nLines, int nChars = 0);

    // Read-only
    BOOL SetReadOnly(BOOL bReadOnly = TRUE);
    BOOL IsModify() const;
    void SetModify(BOOL bModified = TRUE);

    // Events mask
    DWORD SetEventMask(DWORD dwEventMask);
    DWORD GetEventMask() const;

    // Margins
    void SetMargins(UINT nLeft, UINT nRight);
    int SetWordCharFormat(CHARFORMAT2W& cf);
    int SetWordCharFormat(CHARFORMATW& cf);

    CRichEditCtrl& GetRichEditCtrl() { return *this; }

protected:
};

//=============================================================================
// CRichEditView - Rich Edit View
//=============================================================================
class CRichEditView : public CView {
    DECLARE_DYNCREATE(CRichEditView)
public:
    CRichEditView();
    virtual ~CRichEditView();

    // Creation
    virtual BOOL Create(const wchar_t* lpszClassName, const wchar_t* lpszWindowName,
                       DWORD dwStyle, const struct tagRECT& rect, CWnd* pParentWnd,
                       UINT nID, CCreateContext* pContext = nullptr);

    // Rich edit control access
    CRichEditCtrl& GetRichEditCtrl() const;

    // Character formatting
    void SetCharFormat(const CHARFORMAT2W& cf);
    void GetCharFormat(CHARFORMAT2W& cf) const;

    // Paragraph formatting
    BOOL SetParaFormat(const PARAFORMAT2& pf);
    void GetParaFormat(PARAFORMAT2& pf) const;

    // Printing
    LONG PrintInsideRect(CDC* pDC, RECT& rectLayout, LONG nIndexStart,
                         LONG nIndexEnd, BOOL bOutput);
    LONG PrintPage(CDC* pDC, LONG nIndexStart, LONG nIndexEnd);
    void PrintReplaceSel(const wchar_t* lpszNewText, BOOL bCanUndo = FALSE);

    // Text operations
    BOOL FindText(const wchar_t* lpszFind, BOOL bNext = TRUE, BOOL bCase = TRUE);
    BOOL FindTextSimple(const wchar_t* lpszFind, BOOL bNext = TRUE, BOOL bCase = TRUE);
    int FindTextW(const wchar_t* lpszFind, int bNext = TRUE, int bCase = TRUE, int bWholeWord = FALSE);
    LONG GetFindString(const wchar_t* lpszFind, FINDTEXTEXW& ft) const;
    int CanPaste() const;
    CHARFORMAT2W& GetCharFormatSelection();
    PARAFORMAT2& GetParaFormatSelection();
    void Stream(CArchive& ar, int bSelection);
    void TextNotFound(const wchar_t* lpszFind);
    virtual void OnTextNotFound(const wchar_t* lpszFind);
    void OnInitialUpdate() override;
    void OnDraw(void* pDC) override;

    // Stream in/out (RTF support)
    void Serialize(CArchive& ar) override;

    // Wrap/word break
    void WrapChanged();
    WORD GetWordWrapMode() const;
    void SetWordWrapMode(WORD nWordWrap);

    // Margins
    void SetPaperSize(CSize sizePaper);
    CSize GetPaperSize() const;
    void SetMargins(const CRect& rectMargins);
    CRect GetMargins() const;
    CRect GetPrintRect() const;
    CRect GetPageRect() const;

    // Command UI update handlers
    void OnUpdateBullet(CCmdUI* pCmdUI);
    void OnUpdateCharBold(CCmdUI* pCmdUI);
    void OnUpdateCharEffect(CCmdUI* pCmdUI, unsigned long dwMask, unsigned long dwEffects);
    void OnUpdateCharItalic(CCmdUI* pCmdUI);
    void OnUpdateCharUnderline(CCmdUI* pCmdUI);
    void OnUpdateEditPasteSpecial(CCmdUI* pCmdUI);
    void OnUpdateEditProperties(CCmdUI* pCmdUI);
    void OnUpdateEditRedo(CCmdUI* pCmdUI);
    void OnUpdateEditUndo(CCmdUI* pCmdUI);
    void OnUpdateNeedClip(CCmdUI* pCmdUI);
    void OnUpdateNeedFind(CCmdUI* pCmdUI);
    void OnUpdateNeedSel(CCmdUI* pCmdUI);
    void OnUpdateNeedText(CCmdUI* pCmdUI);
    void OnUpdateParaAlign(CCmdUI* pCmdUI, unsigned short nAlign);
    void OnUpdateParaCenter(CCmdUI* pCmdUI);
    void OnUpdateParaLeft(CCmdUI* pCmdUI);
    void OnUpdateParaRight(CCmdUI* pCmdUI);

public:
    CRichEditCtrl m_richEdit;
    CRect m_rectMargins;
    CSize m_sizePaper;
    WORD m_nWordWrapMode;

protected:
    char _richeditview_padding[200];
};

//=============================================================================
// CHtmlView - WebBrowser-based HTML View
//=============================================================================
class CHtmlView : public CView {
    DECLARE_DYNCREATE(CHtmlView)
public:
    CHtmlView();
    virtual ~CHtmlView();

    // Creation
    virtual BOOL Create(const wchar_t* lpszClassName, const wchar_t* lpszWindowName,
                       DWORD dwStyle, const struct tagRECT& rect, CWnd* pParentWnd,
                       UINT nID, CCreateContext* pContext = nullptr);
    void OnDraw(void* pDC) override;

    // Navigation
    void Navigate(const wchar_t* lpszURL, DWORD dwFlags = 0,
                  const wchar_t* lpszTargetFrameName = nullptr,
                  const wchar_t* lpszHeaders = nullptr,
                  void* lpvPostData = nullptr, DWORD dwPostDataLen = 0);
    void Navigate2(LPITEMIDLIST pIDL, DWORD dwFlags = 0,
                   const wchar_t* lpszTargetFrameName = nullptr);
    void Navigate2(const wchar_t* lpszURL, DWORD dwFlags = 0,
                   const wchar_t* lpszTargetFrameName = nullptr,
                   const wchar_t* lpszHeaders = nullptr,
                   void* lpvPostData = nullptr, DWORD dwPostDataLen = 0);
    void GoBack();
    void GoForward();
    void GoHome();
    void GoSearch();
    void Stop();
    void Refresh();
    void Refresh2(int nLevel = 0);

    // Properties (browser window)
    BOOL GetBusy() const;
    READYSTATE GetReadyState() const;
    CString GetLocationName() const;
    CString GetLocationURL() const;
    CString GetFullName() const;
    CString GetType() const;
    LPDISPATCH GetHtmlDocument() const;
    LPDISPATCH GetApplication() const;
    LPDISPATCH GetContainer() const;
    LPDISPATCH GetParentBrowser() const;

    // Window dimension / visibility properties
    long GetLeft() const;
    long GetTop() const;
    long GetWidth() const;
    long GetHeight() const;
    BOOL GetVisible() const;
    BOOL GetFullScreen() const;
    BOOL GetMenuBar() const;
    BOOL GetAddressBar() const;
    BOOL GetStatusBar() const;
    BOOL GetToolBar() const;
    BOOL GetOffline() const;
    BOOL GetSilent() const;
    BOOL GetTheaterMode() const;
    BOOL GetRegisterAsBrowser() const;
    BOOL GetRegisterAsDropTarget() const;
    BOOL GetTopLevelContainer() const;

    // Property bag helpers
    BOOL GetProperty(const wchar_t* lpszProperty, CString& strValue);
    void PutProperty(const wchar_t* lpszProperty, const VARIANT& vtValue);

    // Commands
    void ExecWB(OLECMDID cmdID, OLECMDEXECOPT cmdexecopt,
                VARIANT* pvaIn = nullptr, VARIANT* pvaOut = nullptr);
    BOOL LoadFromResource(const wchar_t* lpszResource);
    BOOL LoadFromResource(UINT nRes);
    virtual BOOL GetSource(CString& strRef);
    virtual HRESULT OnGetOptionKeyPath(wchar_t** ppszKey, DWORD dwReserved);

    // Printing
    void Print();
    void PrintPreview();

    // Control access
    IWebBrowser2* GetWebBrowser() const { return m_pBrowser; }
    CWnd* GetControlWindow() const { return m_pControlWnd; }

    // Events (virtual overrides)
    virtual void OnBeforeNavigate2(const wchar_t* lpszURL, DWORD nFlags,
                                   const wchar_t* lpszTargetFrameName,
                                   CByteArray& baPostData,
                                   const wchar_t* lpszHeaders, BOOL* pbCancel);
    virtual void OnNavigateComplete2(const wchar_t* lpszURL);
    virtual void OnDocumentComplete(const wchar_t* lpszURL);
    virtual void OnProgressChange(long Progress, long ProgressMax);
    virtual void OnTitleChange(const wchar_t* lpszText);
    virtual void OnStatusTextChange(const wchar_t* lpszText);
    virtual void OnCommandStateChange(long lCommand, BOOL bEnable);
    virtual void OnDownloadBegin();
    virtual void OnDownloadComplete();
    virtual void OnFullScreen(BOOL bFullScreen);
    virtual void OnMenuBar(BOOL bMenuBar);
    virtual void OnNavigateError(const wchar_t* lpszURL, const wchar_t* lpszFrame,
                                 DWORD dwError, BOOL* pbCancel);
    virtual void OnNewWindow2(LPDISPATCH* ppDisp, BOOL* bCancel);
    virtual void OnPropertyChange(const wchar_t* lpszProperty);
    virtual void OnQuit();
    virtual void OnStatusBar(BOOL bStatusBar);
    virtual void OnTheaterMode(BOOL bTheaterMode);
    virtual void OnToolBar(BOOL bToolBar);
    virtual void OnVisible(BOOL bVisible);
    virtual HRESULT OnTranslateUrl(DWORD dwTranslate, wchar_t* pchURLIn, wchar_t** ppchURLOut);

    // Command UI update handlers
    void OnUpdateEditCopy(CCmdUI* pCmdUI);
    void OnUpdateEditCut(CCmdUI* pCmdUI);
    void OnUpdateEditPaste(CCmdUI* pCmdUI);

public:
    IWebBrowser2* m_pBrowser;
    CWnd* m_pControlWnd;
    BOOL m_bCreated;

protected:
    char _htmlview_padding[320];
};

//=============================================================================
// CDHtmlDialog - DHTML-based Dialog
//=============================================================================
#include <mshtml.h>
#include <mshtmhst.h>
#ifndef __IHTMLElement_FWD_DEFINED
#define __IHTMLElement_FWD_DEFINED
struct IHTMLElement;
#endif
class CDHtmlDialog : public CDialog {
public:
    CDHtmlDialog();
    CDHtmlDialog(UINT nIDTemplate, UINT nHtmlResID = 0, CWnd* pParentWnd = nullptr);
    CDHtmlDialog(const wchar_t* lpszTemplateName, const wchar_t* lpszHtmlResID = nullptr,
                 CWnd* pParentWnd = nullptr);
    virtual ~CDHtmlDialog();

    // Dialog initialization
    virtual BOOL Create(const wchar_t* lpszTemplateName, CWnd* pParentWnd = nullptr) override;
    virtual BOOL OnInitDialog() override;

    // HTML loading
    BOOL LoadFromResource(UINT nHtmlResID);
    BOOL LoadFromResource(const wchar_t* lpszHtmlResID);
    void Navigate(const wchar_t* lpszURL, DWORD dwFlags = 0,
                  const wchar_t* lpszTargetFrameName = nullptr,
                  const wchar_t* lpszHeaders = nullptr,
                  void* lpvPostData = nullptr, DWORD dwPostDataLen = 0);
    void GetCurrentUrl(CString& strUrl);

    // DHTML element access
    long GetElement(const wchar_t* lpszElementId, IDispatch** ppDisp, int* pfCollection = nullptr);
    long GetElement(const wchar_t* lpszElementId, IHTMLElement** ppElement);
    long GetElementInterface(const wchar_t* lpszElementId, REFIID riid, void** ppUnk);
    VARIANT GetElementProperty(const wchar_t* lpszElementId, long lCookie);
    HRESULT GetElementProperty(const wchar_t* lpszElementId, DISPID dispId, VARIANT* pVar);
    HRESULT SetElementProperty(const wchar_t* lpszElementId, DISPID dispId,
                               VARIANT* pVar);
    wchar_t* GetElementText(const wchar_t* lpszElementId);
    void SetElementText(const wchar_t* lpszElementId, wchar_t* lpszText);
    wchar_t* GetElementHtml(const wchar_t* lpszElementId);
    void SetElementHtml(const wchar_t* lpszElementId, wchar_t* lpszHtml);
    void SetElementHtml(IUnknown* punkElem, wchar_t* lpszHtml);
    void SetElementText(IUnknown* punkElem, wchar_t* lpszText);

    // Control (ActiveX) property helpers
    long GetControlDispatch(const wchar_t* lpszId, IDispatch** ppDisp);
    VARIANT GetControlProperty(const wchar_t* lpszId, const wchar_t* lpszPropName);
    VARIANT GetControlProperty(const wchar_t* lpszId, DISPID dispId);
    void SetControlProperty(const wchar_t* lpszId, const wchar_t* lpszPropName, VARIANT* pVar);
    void SetControlProperty(const wchar_t* lpszId, DISPID dispId, VARIANT* pVar);
    void SetControlProperty(IDispatch* pDisp, DISPID dispId, VARIANT* pVar);

    // Event / document access
    long GetEvent(IHTMLEventObj** ppEventObj);
    HRESULT GetDHtmlDocument(IHTMLDocument2** ppDocument);

    // IOleDocumentSite / IDocHostUIHandler stubs
    virtual HRESULT GetHostInfo(DOCHOSTUIINFO* pInfo);
    virtual HRESULT GetOptionKeyPath(wchar_t** ppszKey, DWORD dwReserved);
    virtual HRESULT TranslateUrl(DWORD dwTranslate, wchar_t* pchURLIn, wchar_t** ppchURLOut);
    virtual HRESULT ShowContextMenu(DWORD dwID, POINT* ppt, IUnknown* pcmdtReserved,
                                    IDispatch* pdispReserved);
    virtual HRESULT ShowUI(DWORD dwID, IOleInPlaceActiveObject* pActiveObject,
                           IOleCommandTarget* pCommandTarget,
                           IOleInPlaceFrame* pFrame, IOleInPlaceUIWindow* pDoc);
    virtual HRESULT HideUI();
    virtual HRESULT UpdateUI();
    virtual HRESULT EnableModeless(BOOL fEnable);
    virtual HRESULT OnDocWindowActivate(BOOL fActivate);
    virtual HRESULT OnFrameWindowActivate(BOOL fActivate);
    virtual HRESULT ResizeBorder(LPCRECT prcBorder, IOleInPlaceUIWindow* pUIWindow,
                                  BOOL fRameWindow);
    virtual HRESULT TranslateAcceleratorW(LPMSG lpMsg, const GUID* pguidCmdGroup, DWORD nCmdID);
    virtual HRESULT GetDropTarget(IDropTarget* pDropTarget, IDropTarget** ppDropTarget);
    virtual HRESULT GetExternal(IDispatch** ppDispatch);
    virtual HRESULT FilterDataObject(IDataObject* pDO, IDataObject** ppDORet);
    virtual HRESULT IsExternalDispatchSafe();
    virtual HRESULT CanAccessExternal();
    virtual BOOL CreateControlSite(COleControlContainer* pContainer,
                                       COleControlSite** ppSite, UINT nID, REFCLSID clsid);

    // Navigation events (virtual - override in derived class)
    virtual void OnBeforeNavigate(IDispatch* pDisp, const wchar_t* lpszURL);
    virtual void OnNavigateComplete(IDispatch* pDisp, const wchar_t* lpszURL);
    virtual void OnDocumentComplete(IDispatch* pDisp, const wchar_t* lpszURL);

    // DHTML events
    virtual HRESULT OnDDXError(const wchar_t* lpszId, const wchar_t* lpszError);

    void SetExternalDispatch(IDispatch* pDisp);
    void SetHostFlags(DWORD dwFlags);

    // Control access
    IWebBrowser2* GetBrowser() const { return m_pBrowserApp; }
    CWnd* GetControlWindow() const { return const_cast<CWnd*>(&m_wndBrowser); }

protected:
    // CDialog DDX and destroy handlers exported through MSVC ABI wrappers.
    void OnDDXError(const wchar_t* lpszId, UINT nErrorID, int bSaveAndValidate);
    void OnDestroy();
    int FindSinkForObject(const wchar_t* lpszId);
    void SetFocusToElement(const wchar_t* lpszId);
    long Select_FindString(IHTMLSelectElement* pSelect, wchar_t* lpszFind, int bExact);

public:
    // CDHtmlEventSink has two empty handler bases following its vfptr.
    struct DHtmlEventSinkStorage { void* const* table; BYTE handlerBases[8]; } m_dhtmlEventSink;
    CString m_strCurrentUrl;
    wchar_t* m_szHtmlResID;
    UINT m_nHtmlResID;
    IWebBrowser2* m_pBrowserApp;
    IHTMLDocument2* m_spHtmlDoc;
    BOOL m_bUseHtmlTitle;
    BOOL m_bAttachedControl;
    CString m_strDlgCaption;
    CWnd m_wndBrowser;
    DWORD m_dwDHtmlEventSinkCookie;
    struct DHtmlSinkArray { void** data; int size; int capacity; };
    DHtmlSinkArray m_ControlSinks;
    DHtmlSinkArray m_SinkedElements;
    DWORD m_dwHostFlags;
    IDispatch* m_spExternalDisp;
};
static_assert(sizeof(CDHtmlDialog)==0x298, "retail DHTML dialog size");
static_assert(offsetof(CDHtmlDialog,m_dhtmlEventSink)==0x130 && offsetof(CDHtmlDialog,m_strCurrentUrl)==0x140 &&
              offsetof(CDHtmlDialog,m_pBrowserApp)==0x158 && offsetof(CDHtmlDialog,m_spHtmlDoc)==0x160 &&
              offsetof(CDHtmlDialog,m_wndBrowser)==0x178 && offsetof(CDHtmlDialog,m_ControlSinks)==0x268 &&
              offsetof(CDHtmlDialog,m_spExternalDisp)==0x290, "retail DHTML members");


// CDocTemplate - Document template base class
class CDocTemplate : public CCmdTarget {
    DECLARE_DYNAMIC(CDocTemplate)
public:
    CDocTemplate(unsigned int nIDResource, CRuntimeClass* pDocClass,
                 CRuntimeClass* pFrameClass, CRuntimeClass* pViewClass);
    virtual ~CDocTemplate();
    void SetContainerInfo(UINT inPlaceId);
    void SetServerInfo(UINT embeddingId, UINT inPlaceId = 0,
                       CRuntimeClass* frameClass = nullptr, CRuntimeClass* viewClass = nullptr);
    CFrameWnd* CreateOleFrame(CWnd* parent, CDocument* document, BOOL createView);

    // Document creation
    virtual CDocument* CreateNewDocument();

protected:
    CDocTemplate();  // Default constructor for derived classes

public:
    virtual CFrameWnd* CreateNewFrame(CDocument* pDoc = nullptr, CFrameWnd* pOther = nullptr);
    virtual int CreateAndReplaceFrame(CFrameWnd* pTargetFrame, CDocument* pDoc);
    
    // Document management
    virtual CDocument* OpenDocumentFile(const wchar_t* lpszPathName = nullptr, int bMakeVisible = 1);
    virtual void InitialUpdateFrame(CFrameWnd* pFrame, CDocument* pDoc, int bMakeVisible = 1);
    virtual void SetDefaultTitle(CDocument* pDocument);
    
    // String resources
    virtual int GetDocString(CString& rString, int nID) const;
    
    // Matching
    virtual int MatchDocType(const wchar_t* lpszPathName, CDocument*& rpDocMatch);
    
    // Document list
    virtual void AddDocument(CDocument* pDoc);
    virtual void RemoveDocument(CDocument* pDoc);
    virtual void* GetFirstDocPosition() const;
    virtual CDocument* GetNextDoc(void*& rPos) const;
    
public:
    CRuntimeClass* m_pDocClass;   // Document class
    CRuntimeClass* m_pFrameClass; // Frame class
    CRuntimeClass* m_pViewClass;  // View class
    
    unsigned int m_nIDResource;   // Resource ID for menu/icon/etc.
    
    // Document list (simplified)
    CDocument* m_pFirstDoc;       // First document in list
    CDocument* m_pLastDoc;        // Last document in list
    
protected:
    // Padding for ABI compatibility
    char _doctemplate_padding[128];
};

// CSingleDocTemplate - Single document interface template
class CSingleDocTemplate : public CDocTemplate {
    DECLARE_DYNCREATE(CSingleDocTemplate)
public:
    CSingleDocTemplate();
    CSingleDocTemplate(unsigned int nIDResource, CRuntimeClass* pDocClass,
                       CRuntimeClass* pFrameClass, CRuntimeClass* pViewClass);
    virtual ~CSingleDocTemplate();

    // Overrides
    virtual CDocument* OpenDocumentFile(const wchar_t* lpszPathName = nullptr, int bMakeVisible = 1) override;
    virtual void AddDocument(CDocument* pDoc) override;
    virtual void RemoveDocument(CDocument* pDoc) override;
    virtual void* GetFirstDocPosition() const override;
    virtual CDocument* GetNextDoc(void*& rPos) const override;
    virtual void SetDefaultTitle(CDocument* pDocument) override;
    
public:
    CDocument* m_pOnlyDoc;        // Single document
    
protected:
    // Padding for ABI compatibility
};

// CMultiDocTemplate - Multiple document interface template
class CMultiDocTemplate : public CDocTemplate {
    DECLARE_DYNCREATE(CMultiDocTemplate)
public:
    CMultiDocTemplate();
    CMultiDocTemplate(unsigned int nIDResource, CRuntimeClass* pDocClass,
                      CRuntimeClass* pFrameClass, CRuntimeClass* pViewClass);
    virtual ~CMultiDocTemplate();

    // Overrides
    virtual CDocument* OpenDocumentFile(const wchar_t* lpszPathName = nullptr, int bMakeVisible = 1) override;
    virtual void AddDocument(CDocument* pDoc) override;
    virtual void RemoveDocument(CDocument* pDoc) override;
    virtual void* GetFirstDocPosition() const override;
    virtual CDocument* GetNextDoc(void*& rPos) const override;
    virtual void SetDefaultTitle(CDocument* pDocument) override;
    
protected:
    // Padding for ABI compatibility
    char _multidoctemplate_padding[80];
};

//=============================================================================
// Inline stub implementations for header-only use
// These provide minimal implementations to satisfy linking requirements
// when not linking with the full implementation files.
//=============================================================================

// CCmdTarget and CWinThread implementations
// Guard against redefinition when linking with appcore.cpp
#ifndef OPENMFC_APPCORE_IMPL
inline CCmdTarget::~CCmdTarget() {}
inline int CCmdTarget::OnCmdMsg(unsigned int, int, void*, AFX_CMDHANDLERINFO*) { return 0; }
inline const AFX_MSGMAP* CCmdTarget::GetMessageMap() const { return nullptr; }

#endif // OPENMFC_APPCORE_IMPL

//=============================================================================
// Synchronization Classes (afxmt.h functionality)
//=============================================================================

// Forward declarations
class CSyncObject;
class CSingleLock;
class CMultiLock;

// CSyncObject - base class for synchronization objects
class CSyncObject : public CObject {
    DECLARE_DYNAMIC(CSyncObject)
public:
    CSyncObject(const wchar_t* pstrName = nullptr);
    virtual ~CSyncObject();

    // Operations
    virtual BOOL Lock(DWORD dwTimeout = INFINITE);
    virtual BOOL Unlock();
    virtual BOOL Unlock(LONG lCount, LPLONG lpPrevCount = nullptr);

    // Attributes
    operator HANDLE() const { return m_hObject; }
    HANDLE m_hObject;

};

// CCriticalSection - lightweight mutex for single process
class CCriticalSection : public CSyncObject {
    DECLARE_DYNAMIC(CCriticalSection)
public:
    CCriticalSection();
    virtual ~CCriticalSection();

    // Operations
    BOOL Lock();
    virtual BOOL Lock(DWORD dwTimeout);
    virtual BOOL Unlock();

    // Data
    CRITICAL_SECTION m_sect;
};

// CMutex - inter-process mutex
class CMutex : public CSyncObject {
    DECLARE_DYNAMIC(CMutex)
public:
    CMutex(BOOL bInitiallyOwn = FALSE, const wchar_t* lpszName = nullptr,
           LPSECURITY_ATTRIBUTES lpsaAttribute = nullptr);
    virtual ~CMutex();

    virtual BOOL Unlock();
};

// CSemaphore - counting semaphore
class CSemaphore : public CSyncObject {
    DECLARE_DYNAMIC(CSemaphore)
public:
    CSemaphore(LONG lInitialCount = 1, LONG lMaxCount = 1,
               const wchar_t* pstrName = nullptr,
               LPSECURITY_ATTRIBUTES lpsaAttributes = nullptr);
    virtual ~CSemaphore();

    virtual BOOL Unlock();
    virtual BOOL Unlock(LONG lCount, LPLONG lpPrevCount = nullptr);
};

// CEvent - event synchronization object
class CEvent : public CSyncObject {
    DECLARE_DYNAMIC(CEvent)
public:
    CEvent(BOOL bInitiallyOwn = FALSE, BOOL bManualReset = FALSE,
           const wchar_t* lpszName = nullptr,
           LPSECURITY_ATTRIBUTES lpsaAttribute = nullptr);
    virtual ~CEvent();

    // Operations
    BOOL SetEvent();
    BOOL PulseEvent();
    BOOL ResetEvent();
    virtual BOOL Unlock();
};

// CSingleLock - RAII lock for single sync object
class CSingleLock {
public:
    CSingleLock(CSyncObject* pObject, BOOL bInitialLock = FALSE);
    ~CSingleLock();

    BOOL Lock(DWORD dwTimeOut = INFINITE);
    BOOL Unlock();
    BOOL Unlock(LONG lCount, LPLONG lpPrevCount = nullptr);
    BOOL IsLocked() const { return m_bAcquired; }

protected:
    CSyncObject* m_pObject;
    HANDLE m_hObject;
    BOOL m_bAcquired;
};

// CMultiLock - RAII lock for multiple sync objects
class CMultiLock {
public:
    CMultiLock(CSyncObject* ppObjects[], DWORD dwCount,
               BOOL bInitialLock = FALSE);
    ~CMultiLock();

    DWORD Lock(DWORD dwTimeOut = INFINITE, BOOL bWaitForAll = TRUE,
               DWORD dwWakeMask = 0);
    BOOL Unlock();
    BOOL Unlock(LONG lCount, LPLONG lpPrevCount = nullptr);
    BOOL IsLocked(DWORD dwItem) const;

public:
    HANDLE m_hPreallocated[8];
    BOOL m_bPreallocated[8];
    CSyncObject* const* m_ppObjectArray;
    HANDLE* m_pHandleArray;
    BOOL* m_bLockedArray;
    DWORD m_dwCount;
};

static_assert(sizeof(CSyncObject)==0x10 && offsetof(CSyncObject,m_hObject)==8, "retail sync base");
static_assert(sizeof(CSemaphore)==0x10 && sizeof(CMutex)==0x10 && sizeof(CEvent)==0x10, "retail kernel sync objects");
static_assert(sizeof(CCriticalSection)==0x38 && offsetof(CCriticalSection,m_sect)==16, "retail critical section");
static_assert(sizeof(CMultiLock)==0x80 && offsetof(CMultiLock,m_hPreallocated)==0 && offsetof(CMultiLock,m_bPreallocated)==64 && offsetof(CMultiLock,m_ppObjectArray)==96 && offsetof(CMultiLock,m_pHandleArray)==104 && offsetof(CMultiLock,m_bLockedArray)==112 && offsetof(CMultiLock,m_dwCount)==120, "retail multi lock");

// Thread function pointer type
typedef UINT (AFXAPI *AFX_THREADPROC)(void* pParam);

// Thread creation functions
CWinThread* AfxBeginThread(AFX_THREADPROC pfnThreadProc, void* pParam,
                           int nPriority = 0, UINT nStackSize = 0,
                           DWORD dwCreateFlags = 0,
                           LPSECURITY_ATTRIBUTES lpSecurityAttrs = nullptr);

CWinThread* AfxBeginThread(CRuntimeClass* pThreadClass,
                           int nPriority = 0, UINT nStackSize = 0,
                           DWORD dwCreateFlags = 0,
                           LPSECURITY_ATTRIBUTES lpSecurityAttrs = nullptr);

void AfxEndThread(UINT nExitCode, BOOL bDelete = TRUE);

// Thread-local storage for current thread
CWinThread* AfxGetThread();

//=============================================================================
// End of inline implementations
//=============================================================================
