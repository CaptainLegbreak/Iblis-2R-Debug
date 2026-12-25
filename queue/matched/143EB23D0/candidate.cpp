// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143EB23D0;
struct Object_143EB23D0_1;
struct Object_143EB23D0_2;
struct Object_143EB23D0_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x20];
    int n34;                                // 0x34
};
struct Object_143EB23D0_1
{
    Object_143EB23D0* p00;                  // 0x00
    Object_143EB23D0_2* p08;                // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_143EB23D0
{
    char _unk0x00[0x8];
    int directions;                         // 0x08
    int n0C;                                // 0x0C
};

// 0x0000000143EB23D0
void sub_0000000143EB23D0(Object_143EB23D0* sprite, Object_143EB23D0_2* pArg2, Object_143EB23D0_1* pArg3, int dir)
{
#line 345 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp"
    D2_ASSERT(dir < sprite->directions);
    pArg3->p00 = sprite;
    pArg3->p08 = pArg2;
    pArg3->n24 = sprite->n0C;
    pArg3->n20 = dir;
    int nLocal1 = 0x7FFFFFFF;
    int nLocal2 = 0x80000000;
    int nLocal3 = 0x7FFFFFFF;
    int nLocal4 = 0x80000000;
    Object_143EB23D0_2* pLocal5 = &pArg2[pArg3->n24];
    for (Object_143EB23D0_2* pLocal6 = pArg2; pLocal6 < pLocal5; ++pLocal6)
    {
        int nLocal7 = pLocal6->n0C;
        int nLocal8 = pLocal6->n10 - (pLocal6->n34 != 0 ? 0 : pLocal6->n08);
        if (nLocal7 < nLocal1)
            nLocal1 = nLocal7;
        if (nLocal7 + pLocal6->n04 > nLocal2)
            nLocal2 = nLocal7 + pLocal6->n04;
        if (nLocal8 < nLocal3)
            nLocal3 = nLocal8;
        if (nLocal8 + pLocal6->n08 > nLocal4)
            nLocal4 = nLocal8 + pLocal6->n08;
    }
    pArg3->n10 = nLocal1;
    pArg3->n14 = nLocal3;
    pArg3->n18 = nLocal2 - nLocal1;
    pArg3->n1C = nLocal4 - nLocal3;
}
