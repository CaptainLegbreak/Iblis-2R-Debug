// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Object_1432C77A0;
struct Object_1432C77A0_1;
struct Object_1432C77A0
{
};
struct Object_1432C77A0_1
{
    void* p00;                          // 0x00
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
void* sub_00000001432C7A30(void*, void*, void*);   // 0x00000001432C7A30
int bcWin32Result(int);   // 0x00000001432C7A90
extern "C" unsigned long long strlen(const char*);

// 0x00000001432C77A0
int sub_00000001432C77A0(Object_1432C77A0_1* pArg1, void* pArg2)
{
    Object_1432C77A0 tLocal2 = {};
    void* pLocal1 = GetModuleHandleW(sub_00000001432C7A30(&tLocal2, _alloca(strlen((const char*)pArg2) * 2 + 2), pArg2));
    if (!pLocal1)
    {
        int nLocal3 = bcWin32Result(GetLastError());
        return nLocal3;
    }
    pArg1->p00 = pLocal1;
    return g_000000014826FEB8;
}
