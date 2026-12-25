// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1437F6F90;
struct Object_1437F6F90_1;
struct Object_1437F6F90_1
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};
struct Object_1437F6F90
{
    long long n00;                          // 0x00
    unsigned int n08;                       // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x18];
    Object_1437F6F90_1* p28;                // 0x28
    char _unk0x30[0x1C];
    int n4C;                                // 0x4C
};

int sub_00000001437EE220(int, void*, int);   // 0x00000001437EE220
int sub_00000001437FE370(int, void*, int);   // 0x00000001437FE370

// 0x00000001437F6F90
int sub_00000001437F6F90(Object_1437F6F90* pArg1, void* pArg2, unsigned int nArg3)
{
    unsigned int nLocal1 = pArg1->n08;
    if (nLocal1 > nArg3)
        nLocal1 = nArg3;
    if (nLocal1 == 0)
        return 0;
    pArg1->n08 -= nLocal1;
    memcpy(pArg2, (const void*)pArg1->n00, nLocal1);
    if (pArg1->p28->n2C == 1)
        pArg1->n4C = sub_00000001437FE370(pArg1->n4C, pArg2, nLocal1);
    else if (pArg1->p28->n2C == 2)
        pArg1->n4C = sub_00000001437EE220(pArg1->n4C, pArg2, nLocal1);
    pArg1->n00 = (unsigned long long)nLocal1 + pArg1->n00;
    pArg1->n0C = pArg1->n0C + nLocal1;
    return nLocal1;
}
