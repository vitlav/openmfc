// Compile twice with and without OPENMFC_LEGACY_HANDLERS.
#include <afxcmn.h>

class HandlerTest : public CWnd {
    DECLARE_MESSAGE_MAP()
    void Command() {}
    LRESULT Message(WPARAM, LPARAM) { return 0; }
    void Notify(NMHDR*, LRESULT*) {}
};

BEGIN_MESSAGE_MAP(HandlerTest, CWnd)
#ifdef OPENMFC_LEGACY_HANDLERS
    ON_COMMAND(1, Command)
    ON_MESSAGE(WM_APP, Message)
    ON_NOTIFY_REFLECT(NM_CLICK, Notify)
#else
    ON_COMMAND(1, &HandlerTest::Command)
    ON_MESSAGE(WM_APP, &HandlerTest::Message)
    ON_NOTIFY_REFLECT(NM_CLICK, &HandlerTest::Notify)
#endif
END_MESSAGE_MAP()
