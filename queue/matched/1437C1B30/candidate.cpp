// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

extern "C" __declspec(dllimport) int __stdcall GetUserNameW(void*, void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int bcWin32Result(int);   // 0x00000001432C7A90
int bcInternalResult(int);   // 0x00000001437C57A0

// 0x00000001437C1B30
int sub_00000001437C1B30(void* pArg1, unsigned long long nArg2)
{
    void* pLocal3 = _alloca(nArg2 << 1);
    int nLocal4 = *(int*)&nArg2;
    if (!GetUserNameW(pLocal3, &nLocal4))
    {
        int nLocal1 = bcWin32Result(GetLastError());
        return nLocal1;
    }
    int nLocal2;
    if (nArg2 > 0 && WideCharToMultiByte(0xFDE9, 0, pLocal3, -1, pArg1, *(int*)&nArg2, 0, 0))
    {
        int nLocal5 = g_000000014826FEB8;
        nLocal2 = nLocal5;
    }
    else
    {
        int nLocal6 = bcInternalResult(1);
        nLocal2 = nLocal6;
    }
    return nLocal2;
}
