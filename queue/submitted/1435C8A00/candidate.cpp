// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1435C8A00;
struct Object_1435C8A00
{
    char _unk0x00[0x8];
    void** p08;                             // 0x08
    unsigned int n10;                       // 0x10
    unsigned int n14;                       // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001435BF1F0(void*, int);   // 0x00000001435BF1F0
void sub_00000001435CA080(void*, unsigned int);   // 0x00000001435CA080

// 0x00000001435C8A00
void sub_00000001435C8A00(Object_1435C8A00* pArg1, unsigned int nArg2)
{
    if (nArg2 < pArg1->n10)
        sub_00000001435BF1F0(&pArg1->p08[(unsigned long long)nArg2], pArg1->n10 - nArg2);
    else
    {
        if (nArg2 > pArg1->n14)
            sub_00000001435CA080(pArg1, nArg2);
        for (unsigned int nLocal1 = pArg1->n10; nLocal1 < nArg2; ++nLocal1)
        {
            void* pLocal2 = sub_0000000140335550((void*)8, &pArg1->p08[(unsigned long long)nLocal1]);
            __stosb((unsigned char*)pLocal2, 0, 8);
        }
    }
    pArg1->n10 = nArg2;
}
