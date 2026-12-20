# OpenMFC for wineg++ on x86-64

This is a static, source-level subset for Unicode Windows applications using
the MinGW C++ ABI. Build all five .cpp files here together with the application,
using the same compiler, C++ runtime and flags. Add include/openmfc and include
to the include path. Use C++23, UNICODE, _UNICODE, -fms-extensions and
-fno-delete-null-pointer-checks for MFC callers of GetSafeHwnd. Link the
Unicode GUI startup object and comctl32, ole32, user32 and gdi32.

The reference build and two-launch test live in
[vitlav/mfcmapi](https://github.com/vitlav/mfcmapi/tree/codex/mfcmapi-winegcc-x64/winegcc).
The backend supplies wWinMain, application state, dialog creation, window
subclassing, message maps, common controls, RichEdit and GDI wrappers.
Use it independently of the phase4 DLL and its MSVC-specific ABI.
The original native layout assertions remain enabled.

## Scope

Only the message signatures and controls exercised by this port are targeted.
The implementation attaches dialogs at WM_INITDIALOG and subclasses child
controls after creation. Creation callbacks, reflection, temporary handle
maps and modal loops do not cover every MFC lifetime or routing rule.
Borrowed handle wrappers are cached per thread. The application must keep
the underlying objects valid. Do not mix the static backend with MFC DLLs.
The default hooks in hooks.cpp provide no ActiveX hosting, automation,
accessibility, touch gesture handling or dynamic layout. Applications
requiring these features need further implementation and tests.

## Message map compatibility

Define OPENMFC_LEGACY_HANDLERS before including afxwin.h to use bare
member names in ON_COMMAND, ON_MESSAGE and ON_NOTIFY_REFLECT. Leave
it undefined when passing explicit member pointers. Each translation
unit must use one convention for all three macros. Compile handlers-test.cc
in both modes to check both forms.

For MinGW SDKs that lack the ITextDocument UUID, put winegcc/compat before
the SDK on the include path. Its tom.h includes the SDK declarations and
adds the UUID used by __uuidof. Omit this directory on newer SDKs that
already declare the UUID.
