// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1435C8FA0;
struct Object_1435FCF10;
struct Object_1435FCF10
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001435BEF70(void*, int);   // 0x00000001435BEF70
void sub_00000001435C8FA0(Object_1435C8FA0*, unsigned int);   // 0x00000001435C8FA0

// 0x00000001435FCF10
void sub_00000001435FCF10(Object_1435FCF10* pArg1, unsigned int nArg2)
{
    if (nArg2 < pArg1->n10)
    {
        sub_00000001435BEF70((int*)pArg1->p08 + nArg2, pArg1->n10 - nArg2);
    }
    else
    {
        if (nArg2 > pArg1->n14)
        {
            sub_00000001435C8FA0((Object_1435C8FA0*)pArg1, nArg2);
        }
        unsigned int nLocal1 = pArg1->n10;
        for (; nLocal1 < nArg2; ++nLocal1)
        {
            void* pLocal2 = (void*)4;
            void* pLocal3 = sub_0000000140335550(pLocal2, (int*)pArg1->p08 + nLocal1);
            __stosb((unsigned char*)pLocal3, 0, (unsigned long long)pLocal2);
        }
    }
    pArg1->n10 = nArg2;
}
