// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1435071A0;
struct Object_1435070A0;
struct Object_1435070A0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001434D6420(void*, int);   // 0x00000001434D6420
void sub_00000001435071A0(Object_1435071A0*, unsigned int);   // 0x00000001435071A0

// 0x00000001435070A0
void sub_00000001435070A0(Object_1435070A0* pArg1, unsigned int nArg2)
{
    if (nArg2 < pArg1->n10)
    {
        sub_00000001434D6420((char*)pArg1->p08 + nArg2, pArg1->n10 - nArg2);
    }
    else
    {
        if (nArg2 > pArg1->n14)
        {
            sub_00000001435071A0((Object_1435071A0*)pArg1, nArg2);
        }
        unsigned int nLocal1 = pArg1->n10;
        for (; nLocal1 < nArg2; ++nLocal1)
        {
            void* pLocal2 = (void*)1;
            void* pLocal3 = sub_0000000140335550(pLocal2, (char*)pArg1->p08 + nLocal1);
            __stosb((unsigned char*)pLocal3, 0, (unsigned long long)pLocal2);
        }
    }
    pArg1->n10 = nArg2;
}
