// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) void __stdcall AcquireSRWLockExclusive(void*);
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(void*);
extern "C" __declspec(dllimport) void __stdcall ActivateActCtx(void*, void*);
extern "C" __declspec(dllimport) void* __stdcall CreateActCtxW(void*);
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryW(void*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void __stdcall FreeLibrary(void*);
extern "C" __declspec(dllimport) void __stdcall DeactivateActCtx(int, void*);
extern "C" __declspec(dllimport) void __stdcall ReleaseSRWLockExclusive(void*);
struct tagACTCTXW;
struct tagACTCTXW
{
    int cbSize;                             // 0x00
    int dwFlags;                            // 0x04
    void* _unk0x08[3];
    void* lpResourceName;                   // 0x20
    void* _unk0x28[1];
    void* hModule;                          // 0x30
    void* _unk0x38[1];
};

extern char g_0000000148274D0F[];   // 0x0000000148274D0F
extern char g_0000000148274D22[];   // 0x0000000148274D22
extern char g_0000000148274D23[];   // 0x0000000148274D23
extern char g_0000000148274D26[];   // 0x0000000148274D26
extern char g_000000014B087000[];   // 0x000000014B087000
void _bcHideMainWindow();   // 0x00000001437D03B0
bool _bcDisplayError_TaskDialog(void*, void*, void*, void*, void*, int, void*);   // 0x00000001437D03E0
// iblis: differs the types it is used with here
bool _bcDisplayError_MessageBox(void*, void*, void*, void*, int);   // 0x00000001437D08B0

// 0x00000001437D0C60
unsigned char _bcDisplayError(void* title, void* message, void* details, void* file, int line, void* ignoreAlways)
{
    AcquireSRWLockExclusive(g_000000014B087000);
    title = title ? (void*)title : (void*)g_0000000148274D0F;
    message = message ? (void*)message : (void*)g_0000000148274D22;
    details = details ? (void*)details : (void*)g_0000000148274D23;
    file = file ? (void*)file : (void*)g_0000000148274D26;
    void* cookie = 0;
    tagACTCTXW actCtx;
    actCtx.cbSize = 56;
    __stosb((unsigned char*)(&actCtx.dwFlags), 0, 52);
    actCtx.dwFlags = 136;
    actCtx.lpResourceName = (void*)124;
    actCtx.hModule = GetModuleHandleW((void*)L"SHELL32.dll");
    ActivateActCtx(CreateActCtxW(&actCtx), &cookie);
    void* pLocal3 = 0;
    void* comctrl32 = LoadLibraryW((void*)L"COMCTL32.DLL");
    if (comctrl32)
    {
        pLocal3 = GetProcAddress(comctrl32, (void*)"TaskDialogIndirect");
    }
    _bcHideMainWindow();
    unsigned char result = pLocal3 ? (unsigned char)_bcDisplayError_TaskDialog(pLocal3, title, message, details, file, line, ignoreAlways) : (unsigned char)_bcDisplayError_MessageBox(title, message, details, file, line);
    if (comctrl32)
    {
        FreeLibrary(comctrl32);
    }
    DeactivateActCtx(0, cookie);
    ReleaseSRWLockExclusive(g_000000014B087000);
    return (unsigned char)result;
}
