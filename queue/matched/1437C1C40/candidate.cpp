// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

extern "C" __declspec(dllimport) int __stdcall GetEnvironmentVariableW(void*, void*, int);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
struct Object_1437C1C40;
struct Object_1437C1C40
{
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int bcWin32Result(int);   // 0x00000001432C7A90
void* sub_00000001437C28F0(void*, void*, void*);   // 0x00000001437C28F0
int bcInternalResult(int);   // 0x00000001437C57A0
extern "C" unsigned long long strlen(const char*);

// 0x00000001437C1C40
int sub_00000001437C1C40(void* pArg1, unsigned long long nArg2, void* pArg3)
{
    void* pLocal1 = _alloca(nArg2 << 1);
    Object_1437C1C40 tLocal3 = {};
    unsigned int nLocal2 = GetEnvironmentVariableW(sub_00000001437C28F0(&tLocal3, _alloca(strlen((const char*)pArg3) * 2 + 2), pArg3), pLocal1, *(int*)&nArg2);
    if (!nLocal2)
    {
        int nLocal4 = bcWin32Result(GetLastError());
        return nLocal4;
    }
    if ((unsigned long long)nLocal2 > nArg2)
    {
        int nLocal5 = bcInternalResult(1);
        return nLocal5;
    }
    int nLocal7;
    if (nArg2 > 0 && WideCharToMultiByte(0xFDE9, 0, pLocal1, -1, pArg1, *(int*)&nArg2, 0, 0))
    {
        int nLocal6 = g_000000014826FEB8;
        nLocal7 = nLocal6;
    }
    else
    {
        int nLocal8 = bcInternalResult(1);
        nLocal7 = nLocal8;
    }
    return nLocal7;
}
