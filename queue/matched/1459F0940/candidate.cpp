// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

struct Object_1459F0850_1;
struct Object_1459F0940;
struct Object_1459F0940_1;
struct Object_1459F0940
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1459F0940_1
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
};

int sub_0000000144F09090(void*, void*, unsigned long long);   // 0x0000000144F09090
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_00000001459F0850(Object_1459F0850_1*, void*, void*);   // 0x00000001459F0850
bool sub_00000001459F15D0(void*, unsigned long long, void*, void*, void*, unsigned long long);   // 0x00000001459F15D0
void* sub_00000001459F2130(void*);   // 0x00000001459F2130

// 0x00000001459F0940
bool sub_00000001459F0940(Object_1459F0940_1* pArg1, void* pArg2, unsigned long long nArg3, Object_1459F0940* pArg4, void* pArg5)
{
    void* pLocal1 = _alloca((unsigned long long)sub_00000001459F2130(pArg1));
    void* pLocal2 = _alloca((unsigned long long)sub_00000001459F2130(pArg1));
    if (!sub_00000001459F0850((Object_1459F0850_1*)pArg1, pArg5, pLocal2))
    {
        return false;
    }
    if (!sub_00000001459F15D0(pArg2, nArg3, pArg4->p00, pArg4->p08, pLocal1, pArg1->n08))
    {
        return false;
    }
    return !sub_0000000144F09090(pLocal2, pLocal1, pArg1->n08);
}
