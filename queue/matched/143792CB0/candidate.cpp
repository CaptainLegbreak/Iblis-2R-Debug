// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

extern "C" __declspec(dllimport) int __stdcall GetModuleFileNameW(int, void*, int);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int bcWin32Result(int);   // 0x00000001432C7A90
int bcInternalResult(int);   // 0x00000001437C57A0

// 0x0000000143792CB0
int sub_0000000143792CB0(void* pArg1, unsigned long long nArg2)
{
    void* pLocal3 = _alloca(nArg2 << 1);
    if (!GetModuleFileNameW(0, pLocal3, *(int*)&nArg2))
    {
        int nLocal1 = bcWin32Result(GetLastError());
        return nLocal1;
    }
    if (GetLastError() == 122 || nArg2 <= 0 || !WideCharToMultiByte(0xFDE9, 0, pLocal3, -1, pArg1, *(int*)&nArg2, 0, 0))
    {
        int nLocal2 = bcInternalResult(1);
        return nLocal2;
    }
    return g_000000014826FEB8;
}
