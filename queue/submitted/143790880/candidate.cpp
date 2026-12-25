// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

extern "C" __declspec(dllimport) int __stdcall MoveFileW(void*, void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Object_143790880;
struct Object_143790880_1;
struct Object_143790880
{
};
struct Object_143790880_1
{
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int bcWin32Result(int);   // 0x00000001432C7A90
void* sub_0000000143792700(void*, void*, void*);   // 0x0000000143792700
void* sub_0000000143792760(void*, void*, void*);   // 0x0000000143792760
extern "C" unsigned long long strlen(const char*);

// 0x0000000143790880
int sub_0000000143790880(void* pArg1, void* pArg2)
{
    Object_143790880 tLocal2 = {};
    Object_143790880_1 tLocal4 = {};
    void* pLocal1 = sub_0000000143792700(&tLocal2, _alloca(strlen((const char*)pArg2) * 2 + 2), pArg2);
    void* pLocal3 = sub_0000000143792760(&tLocal4, _alloca(strlen((const char*)pArg1) * 2 + 2), pArg1);
    if (!MoveFileW(pLocal3, pLocal1))
    {
        int nLocal5 = bcWin32Result(GetLastError());
        return nLocal5;
    }
    return g_000000014826FEB8;
}
