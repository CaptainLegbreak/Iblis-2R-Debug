// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140B8C420;
struct Object_140B8C420_1;
struct Object_140B8C420_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_140B8C420
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};

extern Object_140B8C420_1 g_0000000145D00AD0[];   // 0x0000000145D00AD0

// 0x0000000140B8C420
int sub_0000000140B8C420(Object_140B8C420* pArg1, int nStyle, int nArg3)
{
#line 491 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    D2_ASSERT((nStyle == 48) || (nStyle == 49));
    int nLocal1 = pArg1->n1F8 == 117 ? 1 : 0;
    for (int nLocal2 = 0; nLocal2 < 10; ++nLocal2)
    {
        Object_140B8C420_1* pLocal3 = &g_0000000145D00AD0[nLocal2];
        if (nStyle == pLocal3->n00 && nArg3 >= pLocal3->n04 && nArg3 <= pLocal3->n08)
        {
            int nLocal4 = nLocal1 != 0 ? pLocal3->n10 : pLocal3->n0C;
            return nLocal4 + (nArg3 - pLocal3->n04);
        }
    }
#line 587 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp"
    D2_ASSERT(0);
    return 0;
}
