// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

extern "C" __declspec(dllimport) int __stdcall CopyFileW(void*, void*, int);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Object_1437909B0;
struct Object_1437909B0_1;
struct Object_1437909B0
{
};
struct Object_1437909B0_1
{
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int bcWin32Result(int);   // 0x00000001432C7A90
void* sub_0000000143792600(void*, void*, void*);   // 0x0000000143792600
void* sub_0000000143792660(void*, void*, void*);   // 0x0000000143792660
extern "C" unsigned long long strlen(const char*);

// 0x00000001437909B0
int sub_00000001437909B0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    int nLocal2;
    if (!nArg3)
    {
        nLocal2 = 1;
    }
    else
    {
        nLocal2 = 0;
    }
    Object_1437909B0 tLocal4 = {};
    Object_1437909B0_1 tLocal6 = {};
    void* pLocal3 = sub_0000000143792600(&tLocal4, _alloca(strlen((const char*)pArg2) * 2 + 2), pArg2);
    void* pLocal5 = sub_0000000143792660(&tLocal6, _alloca(strlen((const char*)pArg1) * 2 + 2), pArg1);
    if (!CopyFileW(pLocal5, pLocal3, nLocal2))
    {
        int nLocal1 = bcWin32Result(GetLastError());
        return nLocal1;
    }
    return g_000000014826FEB8;
}
