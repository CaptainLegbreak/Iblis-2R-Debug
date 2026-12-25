// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1435E6390;
struct Object_1435E6390
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    int n14;                            // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143561470(void*, unsigned int);   // 0x0000000143561470

// 0x00000001435E6390
void* sub_00000001435E6390(Object_1435E6390* pArg1)
{
    if (pArg1->n10 == pArg1->n14)
    {
        sub_0000000143561470(pArg1, pArg1->n10 + 1);
    }
    void* pLocal2 = (void*)8;
    void* pLocal3 = sub_0000000140335550(pLocal2, (void**)pArg1->p08 + pArg1->n10);
    __stosb((unsigned char*)pLocal3, 0, (unsigned long long)pLocal2);
    void* pLocal1 = pLocal3;
    ++pArg1->n10;
    return pLocal1;
}
