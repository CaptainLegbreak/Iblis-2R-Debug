// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(int);

extern char g_000000014B8916B0[];   // 0x000000014B8916B0

// 0x00000001442B61C0
void sub_00000001442B61C0(void* pArg1)
{
    if (!_InterlockedCompareExchange((volatile long*)g_000000014B8916B0, 1, 0))
    {
        ((void (*)())pArg1)();
        _InterlockedIncrement((volatile long*)g_000000014B8916B0);
        return;
    }
    while (_InterlockedCompareExchange((volatile long*)g_000000014B8916B0, 2, 2) != 2)
    {
        Sleep(0);
    }
}
