// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1418A7BE0;
struct Object_1418A7BE0_1;
struct Object_1418A7BE0_1
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x8];
};
struct Object_1418A7BE0
{
    Object_1418A7BE0_1* p00;                // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

// 0x00000001418A7BE0
void sub_00000001418A7BE0(Object_1418A7BE0* pArg1, int nArg2)
{
    if (nArg2 < 0 || pArg1->n08 <= nArg2 || pArg1->n0C == 0)
    {
#line 129 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT(false);
        return;
    }
    pArg1->p00[nArg2].n28 = pArg1->n10;
    pArg1->p00[nArg2].n2C = 0x69F6BC7;
    pArg1->p00[nArg2].n30 = 0x69F6BC7;
    pArg1->p00[nArg2].n34 = -1;
    pArg1->p00[nArg2].p20 = nullptr;
    pArg1->n10 = nArg2;
    --pArg1->n0C;
}
