// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

extern "C" __declspec(dllimport) int __stdcall GetComputerNameW(void*, void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int bcWin32Result(int);   // 0x00000001432C7A90
int bcInternalResult(int);   // 0x00000001437C57A0

// 0x00000001437C1A00
int sub_00000001437C1A00(void* pArg1, unsigned long long nArg2)
{
    if (!nArg2)
    {
        int nLocal1 = bcInternalResult(1);
        return nLocal1;
    }
    void* pLocal2 = _alloca(nArg2 << 1);
    int nLocal3 = *(int*)&nArg2;
    if (!GetComputerNameW(pLocal2, &nLocal3))
    {
        int nLocal4 = bcWin32Result(GetLastError());
        return nLocal4;
    }
    int nLocal6;
    if (nArg2 > 0 && WideCharToMultiByte(0xFDE9, 0, pLocal2, -1, pArg1, *(int*)&nArg2, 0, 0))
    {
        int nLocal5 = g_000000014826FEB8;
        nLocal6 = nLocal5;
    }
    else
    {
        int nLocal7 = bcInternalResult(1);
        nLocal6 = nLocal7;
    }
    return nLocal6;
}
