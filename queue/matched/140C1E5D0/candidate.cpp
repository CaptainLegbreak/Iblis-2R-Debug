// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140C1E5D0;
struct UNIT;
struct Object_140C1E5D0
{
    int n00;                                // 0x00
    unsigned short n04;                     // 0x04
    char _unk0x06[0x12];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0xE4];
    int n120;                               // 0x120
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140C20A30(void*, void*, void*, void*);   // 0x0000000140C20A30
void sub_0000000140C21650(void*, void*, void*, void*, int, unsigned char);   // 0x0000000140C21650
void sub_0000000140C27790(void*, void*, void*, void*);   // 0x0000000140C27790

// 0x0000000140C1E5D0
void sub_0000000140C1E5D0(void* pArg1, UNIT* hAttacker, UNIT* hEnemy, Object_140C1E5D0* pArg4, unsigned char nArg5)
{
#line 3516 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT(hAttacker && hEnemy);
    if (!hAttacker || !hEnemy)
        return;
    int nLocal1 = UnitGetType(hAttacker);
    if (pArg4->n04 & 0x8380)
    {
    }
    else if (pArg4->n04 & 1)
    {
        if (!(pArg4->n00 & 2))
            sub_0000000140C21650(pArg1, hAttacker, hEnemy, pArg4, 0, nArg5);
        sub_0000000140C20A30(pArg1, hAttacker, hEnemy, pArg4);
        int nLocal2 = pArg4->n18 + pArg4->n20 + pArg4->n2C + pArg4->n30 + pArg4->n34 + pArg4->n38;
        if (nLocal1 == 1)
            nLocal2 += pArg4->n120;
        int nLocal3 = StatsGetCurrentStat(hEnemy, 6, 0);
        nLocal2 >>= 8;
        nLocal3 >>= 8;
        if (nLocal2 > nLocal3)
            pArg4->n04 |= 2;
    }
    sub_0000000140C27790(pArg1, hAttacker, hEnemy, pArg4);
}
