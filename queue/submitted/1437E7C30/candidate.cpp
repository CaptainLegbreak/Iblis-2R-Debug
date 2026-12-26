// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) int __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(void*);
extern "C" __declspec(dllimport) void __stdcall LoadLibraryW(void*);
extern "C" __declspec(dllimport) void* __stdcall CreateThread(int, int, void*, void*, int, void*);
extern "C" __declspec(dllimport) void __stdcall WaitForSingleObject(void*, int);
extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
struct Object_1437E7C30;
struct Object_1437E7C30
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int _unk0x1C;
    void* p20;                          // 0x20
    void* _unk0x28[1];
};

extern char g_000000014B09E35C[];   // 0x000000014B09E35C
void sub_00000001437EC010(void*);   // 0x00000001437EC010
// iblis: differs the types it is used with here

// 0x00000001437E7C30
int sub_00000001437E7C30(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    void* pLocal3 = 0;
    if (_InterlockedIncrement((volatile long*)g_000000014B09E35C) != 1)
    {
        goto L_37E7D37;
    }
    Object_1437E7C30 tLocal4;
    tLocal4.p00 = pArg1;
    tLocal4.n10 = GetCurrentThreadId();
    tLocal4.n18 = nArg3;
    tLocal4.p20 = pArg4;
    tLocal4.p08 = pArg2;
    if (!GetModuleHandleW((void*)L"psapi.dll"))
    {
        LoadLibraryW((void*)L"psapi.dll");
    }
    pLocal3 = CreateThread(0, 0, (void*)sub_00000001437EC010, &tLocal4, 0, &nLocal2);
    if (pLocal3)
    {
        WaitForSingleObject(pLocal3, -1);
        CloseHandle(pLocal3);
        nLocal1 = tLocal4.n14;
    }
L_37E7D37:;
    _InterlockedDecrement((volatile long*)g_000000014B09E35C);
    return nLocal1;
}
