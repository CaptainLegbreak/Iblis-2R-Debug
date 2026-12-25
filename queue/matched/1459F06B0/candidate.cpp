// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

struct Object_1459F0850_1;
struct Object_1459F06B0;
struct Object_1459F06B0_1;
struct Object_1459F06B0
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
};
struct Object_1459F06B0_1
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
bool sub_00000001459F0850(Object_1459F0850_1*, void*, void*);   // 0x00000001459F0850
void sub_00000001459F1780(unsigned long long, unsigned long long, void*);   // 0x00000001459F1780

// 0x00000001459F06B0
bool sub_00000001459F06B0(Object_1459F06B0* pArg1, void* pArg2, unsigned long long nArg3, void* pArg4, void* pArg5)
{
    unsigned long long nLocal1 = (unsigned long long)pArg4;
    if (nArg3 + 11 < nArg3 || nArg3 + 11 > pArg1->n08)
    {
        return false;
    }
    void* pLocal2 = _alloca(nArg3);
    memcpy(pLocal2, pArg2, nArg3);
    unsigned long long nLocal3 = 0;
    for (; nLocal3 < nArg3; ++nLocal3)
    {
        ((Object_1459F06B0_1*)nLocal1)->n00 = ((unsigned char*)pLocal2)[(nArg3 - nLocal3) - 1];
        ++nLocal1;
    }
    ((Object_1459F06B0_1*)nLocal1)->n00 = 0;
    ++nLocal1;
    unsigned long long nLocal4 = pArg1->n08 - nArg3 - 3;
    sub_00000001459F1780(nLocal1, nLocal4, pArg5);
    nLocal1 += nLocal4;
    ((Object_1459F06B0_1*)nLocal1)->n00 = 2;
    ++nLocal1;
    ((Object_1459F06B0_1*)nLocal1)->n00 = 0;
    ++nLocal1;
    if (nLocal1 - (long long)pArg4 != pArg1->n08)
    {
        return false;
    }
    return sub_00000001459F0850((Object_1459F0850_1*)pArg1, pArg4, pArg4);
}
