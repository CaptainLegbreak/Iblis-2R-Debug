// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

extern "C" __declspec(dllimport) int __stdcall GetFileAttributesW(void*);
struct Object_1437906D0;
struct Object_1437906D0
{
};

void* sub_00000001437927C0(void*, void*, void*);   // 0x00000001437927C0
extern "C" unsigned long long strlen(const char*);

// 0x00000001437906D0
bool sub_00000001437906D0(void* pArg1)
{
    Object_1437906D0 tLocal2 = {};
    int nLocal1 = GetFileAttributesW(sub_00000001437927C0(&tLocal2, _alloca(strlen((const char*)pArg1) * 2 + 2), pArg1));
    return nLocal1 != -1 && !(nLocal1 & 16);
}
