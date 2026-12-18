#include <afxcmn.h>
// Default hooks for a non-automation, non-ActiveX window. Accessibility and touch are unsupported.
void CCmdTarget::OnFinalRelease() { delete this; }
BOOL CCmdTarget::IsInvokeAllowed(DISPID dispid) { return 0; }
BOOL CCmdTarget::GetDispatchIID(IID *iid) { return 0; }
UINT CCmdTarget::GetTypeInfoCount() { return 0; }
CTypeLibCache *CCmdTarget::GetTypeLibCache() { return nullptr; }
HRESULT CCmdTarget::GetTypeLib(LCID lcid, ITypeLib **library) { return E_NOTIMPL; }
const AFX_OLECMDMAP *CCmdTarget::GetCommandMap() const { return nullptr; }
const AFX_DISPMAP *CCmdTarget::GetDispatchMap() const { return nullptr; }
const AFX_CONNECTIONMAP *CCmdTarget::GetConnectionMap() const { return nullptr; }
const AFX_INTERFACEMAP *CCmdTarget::GetInterfaceMap() const { return nullptr; }
const AFX_EVENTSINKMAP *CCmdTarget::GetEventSinkMap() const { return nullptr; }
BOOL CCmdTarget::OnCreateAggregates() { return 0; }
IUnknown *CCmdTarget::GetInterfaceHook(const void *iid) { return nullptr; }
BOOL CCmdTarget::GetExtraConnectionPoints(CPtrArray *points) { return 0; }
IConnectionPoint *CCmdTarget::GetConnectionHook(const IID &iid) { return nullptr; }
void CWnd::PreSubclassWindow() {}
INT_PTR CWnd::OnToolHitTest(CPoint, TOOLINFOW *) const { return -1; }
CScrollBar *CWnd::GetScrollBarCtrl(int) const { return nullptr; }
void CWnd::HtmlHelpW(ULONG_PTR, UINT) {}
void CWnd::OnDrawIconicThumbnailOrLivePreview(CDC &, CRect, CSize, BOOL, BOOL &) {}
HRESULT CWnd::EnsureStdObj() { return E_NOTIMPL; }
HRESULT CWnd::get_accParent(IDispatch **) { return E_NOTIMPL; }
HRESULT CWnd::get_accChildCount(LONG *) { return E_NOTIMPL; }
HRESULT CWnd::get_accChild(VARIANT, IDispatch **) { return E_NOTIMPL; }
HRESULT CWnd::get_accName(VARIANT, BSTR *) { return E_NOTIMPL; }
HRESULT CWnd::get_accValue(VARIANT, BSTR *) { return E_NOTIMPL; }
HRESULT CWnd::get_accDescription(VARIANT, BSTR *) { return E_NOTIMPL; }
HRESULT CWnd::get_accRole(VARIANT, VARIANT *) { return E_NOTIMPL; }
HRESULT CWnd::get_accState(VARIANT, VARIANT *) { return E_NOTIMPL; }
HRESULT CWnd::get_accHelp(VARIANT, BSTR *) { return E_NOTIMPL; }
HRESULT CWnd::get_accHelpTopic(BSTR *, VARIANT, LONG *) { return E_NOTIMPL; }
HRESULT CWnd::get_accKeyboardShortcut(VARIANT, BSTR *) { return E_NOTIMPL; }
HRESULT CWnd::get_accFocus(VARIANT *) { return E_NOTIMPL; }
HRESULT CWnd::get_accSelection(VARIANT *) { return E_NOTIMPL; }
HRESULT CWnd::get_accDefaultAction(VARIANT, BSTR *) { return E_NOTIMPL; }
HRESULT CWnd::accSelect(LONG, VARIANT) { return E_NOTIMPL; }
HRESULT CWnd::accLocation(LONG *, LONG *, LONG *, LONG *, VARIANT) { return E_NOTIMPL; }
HRESULT CWnd::accNavigate(LONG, VARIANT, VARIANT *) { return E_NOTIMPL; }
HRESULT CWnd::accHitTest(LONG, LONG, VARIANT *) { return E_NOTIMPL; }
HRESULT CWnd::accDoDefaultAction(VARIANT) { return E_NOTIMPL; }
HRESULT CWnd::put_accName(VARIANT, BSTR) { return E_NOTIMPL; }
HRESULT CWnd::put_accValue(VARIANT, BSTR) { return E_NOTIMPL; }
HRESULT CWnd::SetProxy(IAccessibleProxy *) { return E_NOTIMPL; }
HRESULT CWnd::CreateAccessibleProxy(WPARAM, LPARAM, LRESULT *) { return E_NOTIMPL; }
void CWnd::DoDataExchange(CDataExchange *) {}
void CWnd::BeginModalState() {}
void CWnd::EndModalState() {}
BOOL CWnd::PreTranslateMessage(MSG *) { return 0; }
BOOL CWnd::OnAmbientProperty(COleControlSite *, DISPID, VARIANT *) { return 0; }
void CWnd::PostNcDestroy() {}
BOOL CWnd::OnChildNotify(UINT, WPARAM, LPARAM, LRESULT *) { return 0; }
BOOL CWnd::OnTouchInputs(UINT, TOUCHINPUT *) { return 0; }
BOOL CWnd::OnTouchInput(CPoint, int, int, TOUCHINPUT *) { return 0; }
ULONG CWnd::GetGestureStatus(CPoint) { return 0; }
BOOL CWnd::OnGestureZoom(CPoint, LONG) { return 0; }
BOOL CWnd::OnGesturePan(CPoint, CPoint) { return 0; }
BOOL CWnd::OnGestureRotate(CPoint, double) { return 0; }
BOOL CWnd::OnGestureTwoFingerTap(CPoint) { return 0; }
BOOL CWnd::OnGesturePressAndTap(CPoint, LONG) { return 0; }
void CWnd::ResizeDynamicLayout() {}
BOOL CWnd::CheckAutoCenter() { return 0; }
BOOL CWnd::IsFrameWnd() const { return 0; }
BOOL CWnd::CreateControlContainer(COleControlContainer **) { return 0; }
BOOL CWnd::CreateControlSite(COleControlContainer *, COleControlSite **, UINT, const GUID &) { return 0; }
BOOL CWnd::SetOccDialogInfo(_AFX_OCC_DIALOG_INFO *) { return 0; }
_AFX_OCC_DIALOG_INFO *CWnd::GetOccDialogInfo() { return nullptr; }
const AFX_INTERFACEMAP *CWnd::GetInterfaceMap() const { return nullptr; }
void CComboBox::DrawItem(DRAWITEMSTRUCT *) {}
void CComboBox::MeasureItem(MEASUREITEMSTRUCT *) {}
int CComboBox::CompareItem(COMPAREITEMSTRUCT *) { return 0; }
void CComboBox::DeleteItem(DELETEITEMSTRUCT *) {}
