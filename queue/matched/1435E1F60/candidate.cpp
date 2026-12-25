// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1435E1F60;
struct Object_1435E1F60_1;
struct Object_1435E1F60_1
{
    char _unk0x00[0x10];
};
struct Object_1435E1F60
{
    char _unk0x00[0x8];
    Object_1435E1F60_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    unsigned int n14;                       // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001435DFBA0(void*, int);   // 0x00000001435DFBA0
void* sub_00000001435E0C20(void*);   // 0x00000001435E0C20
void sub_00000001435E2C80(void*, unsigned int);   // 0x00000001435E2C80

// 0x00000001435E1F60
void sub_00000001435E1F60(Object_1435E1F60* pArg1, unsigned int nArg2)
{
    if (nArg2 < pArg1->n10)
        sub_00000001435DFBA0(&pArg1->p08[(unsigned long long)nArg2], pArg1->n10 - nArg2);
    else
    {
        if (nArg2 > pArg1->n14)
            sub_00000001435E2C80(pArg1, nArg2);
        for (unsigned int nLocal1 = pArg1->n10; nLocal1 < nArg2; ++nLocal1)
        {
            void* pLocal2 = sub_0000000140335550((void*)16, &pArg1->p08[(unsigned long long)nLocal1]);
            __stosb((unsigned char*)pLocal2, 0, 16);
            sub_00000001435E0C20(pLocal2);
        }
    }
    pArg1->n10 = nArg2;
}
