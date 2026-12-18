#include <afxcmn.h>
#include <cstddef>
#include <stdexcept>
#include <system_error>

IMPLEMENT_DYNAMIC(CCmdTarget, CObject)
IMPLEMENT_DYNAMIC(CWnd, CCmdTarget)
IMPLEMENT_DYNAMIC(CDialog, CWnd)
IMPLEMENT_DYNAMIC(CWinThread, CCmdTarget)
IMPLEMENT_DYNAMIC(CWinApp, CWinThread)
IMPLEMENT_DYNAMIC(CEdit, CWnd)
IMPLEMENT_DYNAMIC(CListCtrl, CWnd)
IMPLEMENT_DYNAMIC(CTreeCtrl, CWnd)
IMPLEMENT_DYNAMIC(CRichEditCtrl, CWnd)
IMPLEMENT_DYNAMIC(CButton, CWnd)
IMPLEMENT_DYNAMIC(CStatic, CWnd)
IMPLEMENT_DYNAMIC(CComboBox, CWnd)
IMPLEMENT_DYNAMIC(CImageList, CObject)
IMPLEMENT_DYNAMIC(CGdiObject, CObject)
IMPLEMENT_DYNAMIC(CBitmap, CGdiObject)
IMPLEMENT_DYNAMIC(CFont, CGdiObject)
IMPLEMENT_DYNAMIC(CDC, CObject)
IMPLEMENT_DYNAMIC(CClientDC, CDC)
IMPLEMENT_DYNAMIC(CMenu, CObject)

// Prefix consumed by the inline AfxGet* functions in afxwin.h.
class AFX_MODULE_STATE {
  public:
    void *reserved{};
    CWinApp *app{};
    HINSTANCE instance{};
    HINSTANCE resource{};
};
static_assert(offsetof(AFX_MODULE_STATE, resource) == 0x18);
static AFX_MODULE_STATE module;
extern "C" AFX_MODULE_STATE *impl__AfxGetModuleState__YAPEAVAFX_MODULE_STATE__XZ() { return &module; }
HINSTANCE AfxFindResourceHandle(LPCWSTR, LPCWSTR) { return AfxGetResourceHandle(); }
void AfxThrowOleException(long hr) { throw std::system_error(hr, std::system_category()); }
CWinThread::CWinThread()
    : m_pMainWnd(nullptr), m_pActiveWnd(nullptr), m_bAutoDelete(FALSE), m_hThread(::GetCurrentThread()),
      m_nThreadID(::GetCurrentThreadId()), m_pThreadParams(nullptr), m_pfnThreadProc(nullptr),
      m_lpfnOleTermOrFreeLib(nullptr), m_pMessageFilter(nullptr) {}
CWinThread::~CWinThread() = default;
CWinApp::CWinApp(const wchar_t *name)
    : m_hInstance(::GetModuleHandleW(nullptr)), m_lpCmdLine(nullptr), m_nCmdShow(SW_SHOWNORMAL),
      m_pszAppName(name), m_pszAppID(nullptr), m_pszRegistryKey(nullptr), m_pDocManager(nullptr),
      m_bHelpMode(FALSE), m_pszExeName(nullptr), m_pszHelpFilePath(nullptr), m_pszProfileName(nullptr),
      m_eHelpType(0) {
    module.app = this;
    module.instance = module.resource = m_hInstance;
}
CWinApp::~CWinApp() { module.app = nullptr; }
HICON CWinApp::LoadIconW(UINT id) const { return ::LoadIconW(AfxGetResourceHandle(), MAKEINTRESOURCEW(id)); }
BOOL CWinThread::InitInstance() { return TRUE; }
CWnd *CWinThread::GetMainWnd() { return m_pMainWnd; }
BOOL CWinThread::PreTranslateMessage(MSG *msg) {
    for (auto h = msg->hwnd; h; h = ::GetParent(h)) {
        auto p = static_cast<CWnd *>(::GetPropW(h, L"OpenMFC.Window"));
        if (p && p->PreTranslateMessage(msg))
            return TRUE;
    }
    return FALSE;
}
static thread_local int exitCode;
BOOL CWinThread::PumpMessage() {
    MSG msg{};
    int status = ::GetMessageW(&msg, nullptr, 0, 0);
    if (status <= 0) {
        exitCode = status < 0 ? 1 : (int)msg.wParam;
        return FALSE;
    }
    if (!PreTranslateMessage(&msg)) {
        ::TranslateMessage(&msg);
        ::DispatchMessageW(&msg);
    }
    return TRUE;
}
int CWinThread::Run() {
    while (PumpMessage()) {
    }
    return ExitInstance();
}
int CWinThread::ExitInstance() { return exitCode; }
BOOL CWinThread::OnIdle(LONG) { return FALSE; }
BOOL CWinThread::IsIdleMessage(MSG *m) { return m->message != WM_PAINT && m->message != WM_TIMER; }
void CWinThread::Delete() {
    if (m_bAutoDelete)
        delete this;
}
LRESULT CWinThread::ProcessWndProcException(CException *, const MSG *) { return 0; }
BOOL CWinThread::ProcessMessageFilter(int, MSG *) { return FALSE; }
int WINAPI wWinMain(HINSTANCE, HINSTANCE, LPWSTR cmd, int show) {
    auto app = AfxGetApp();
    if (!app)
        return 1;
    app->m_lpCmdLine = cmd;
    app->m_nCmdShow = show;
    INITCOMMONCONTROLSEX init{sizeof(init), ICC_WIN95_CLASSES | ICC_STANDARD_CLASSES};
    if (!InitCommonControlsEx(&init))
        return 1;
    HRESULT hr = OleInitialize(nullptr);
    int status = app->InitApplication() && app->InitInstance() ? app->Run() : app->ExitInstance();
    if (SUCCEEDED(hr))
        OleUninitialize();
    return status;
}
void AfxThrowMemoryException() { throw std::bad_alloc(); }
