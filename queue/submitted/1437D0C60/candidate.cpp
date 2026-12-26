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
struct Object_1437D0C60;
struct Object_1437D0C60
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[3];
    void* p20;                          // 0x20
    void* _unk0x28[1];
    void* p30;                          // 0x30
    void* _unk0x38[1];
};

extern char g_0000000148274D0F[];   // 0x0000000148274D0F
extern char g_0000000148274D22[];   // 0x0000000148274D22
extern char g_0000000148274D23[];   // 0x0000000148274D23
extern char g_0000000148274D26[];   // 0x0000000148274D26
extern char g_000000014B087000[];   // 0x000000014B087000
void sub_00000001437D03B0();   // 0x00000001437D03B0
bool sub_00000001437D03E0(void*, void*, void*, void*, void*, int, void*);   // 0x00000001437D03E0
// iblis: differs the types it is used with here
bool sub_00000001437D08B0(void*, void*, void*, void*, int);   // 0x00000001437D08B0

// 0x00000001437D0C60
unsigned char sub_00000001437D0C60(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6)
{
    AcquireSRWLockExclusive(g_000000014B087000);
    pArg1 = pArg1 ? (void*)pArg1 : (void*)g_0000000148274D0F;
    pArg2 = pArg2 ? (void*)pArg2 : (void*)g_0000000148274D22;
    pArg3 = pArg3 ? (void*)pArg3 : (void*)g_0000000148274D23;
    pArg4 = pArg4 ? (void*)pArg4 : (void*)g_0000000148274D26;
    void* pLocal1 = 0;
    Object_1437D0C60 tLocal2;
    tLocal2.n00 = 56;
    __stosb((unsigned char*)(&tLocal2.n04), 0, 52);
    tLocal2.n04 = 136;
    tLocal2.p20 = (void*)124;
    tLocal2.p30 = GetModuleHandleW((void*)L"SHELL32.dll");
    ActivateActCtx(CreateActCtxW(&tLocal2), &pLocal1);
    void* pLocal3 = 0;
    void* pLocal4 = LoadLibraryW((void*)L"COMCTL32.DLL");
    if (pLocal4)
    {
        pLocal3 = GetProcAddress(pLocal4, (void*)"TaskDialogIndirect");
    }
    sub_00000001437D03B0();
    unsigned char nLocal5 = pLocal3 ? (unsigned char)sub_00000001437D03E0(pLocal3, pArg1, pArg2, pArg3, pArg4, nArg5, pArg6) : (unsigned char)sub_00000001437D08B0(pArg1, pArg2, pArg3, pArg4, nArg5);
    if (pLocal4)
    {
        FreeLibrary(pLocal4);
    }
    DeactivateActCtx(0, pLocal1);
    ReleaseSRWLockExclusive(g_000000014B087000);
    return (unsigned char)nLocal5;
}
