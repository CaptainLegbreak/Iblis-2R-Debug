// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

extern "C" __declspec(dllimport) int __stdcall SetEnvironmentVariableW(void*, void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Object_1437C1DD0;
struct Object_1437C1DD0_1;
struct Object_1437C1DD0
{
};
struct Object_1437C1DD0_1
{
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int bcWin32Result(int);   // 0x00000001432C7A90
void* sub_00000001437C2950(void*, void*, void*);   // 0x00000001437C2950
void* sub_00000001437C2BA0(void*, void*, void*);   // 0x00000001437C2BA0
extern "C" unsigned long long strlen(const char*);

// 0x00000001437C1DD0
int sub_00000001437C1DD0(void* pArg1, void* pArg2)
{
    void* pLocal2;
    if (!pArg2)
    {
        pLocal2 = 0;
    }
    else
    {
        Object_1437C1DD0 tLocal3 = {};
        pLocal2 = sub_00000001437C2BA0(&tLocal3, _alloca(strlen((const char*)pArg2) * 2 + 2), pArg2);
    }
    Object_1437C1DD0_1 tLocal4 = {};
    if (!SetEnvironmentVariableW(sub_00000001437C2950(&tLocal4, _alloca(strlen((const char*)pArg1) * 2 + 2), pArg1), pLocal2))
    {
        int nLocal1 = bcWin32Result(GetLastError());
        return nLocal1;
    }
    return g_000000014826FEB8;
}
