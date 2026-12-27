// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnRand.h"

struct D2ClientStrc;
struct D2SeedStrc;
struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A45060(UNIT*);   // 0x0000000140A45060
int sub_0000000140A47440(UNIT*);   // 0x0000000140A47440
void sub_0000000140BF6B00(void*, void*, bool);   // 0x0000000140BF6B00
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C0A390(void*, void*, unsigned char, int, int, unsigned short);   // 0x0000000140C0A390
// iblis: differs the types here are placeholders, and the code is the same
void ITEMMODE_BreakItem(void*, void*, void*);   // 0x0000000140C64F20
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140E28A10
void sub_0000000140E28A10(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5)
{
    if (!ITEMSIsA(pArg3, 45))
        return;
    if (sub_0000000140A45060(pArg3))
    {
        int nQty = StatsGetCurrentStat(pArg3, 70, 0);
#line 123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAma.cpp"
        D2_ASSERT(nQty >= 0);
        if (nQty > 0 && sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100) < nArg4)
        {
            unsigned char nLocal1 = 0;
            sub_0000000140BF6B00(pArg1, pArg2, false);
        }
        return;
    }
    if (sub_0000000140A47440(pArg3) && sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100) < nArg4)
    {
        int nLocal2 = StatsGetCurrentStat(pArg3, 72, 0);
        nLocal2 -= nArg5;
        if (nLocal2 < 0)
            nLocal2 = 0;
        if (nLocal2 != 0)
        {
            sub_0000000140C0A390(pArg3, UnitGetClient(pArg2), 1, 72, nLocal2, 0);
            return;
        }
        ITEMMODE_BreakItem(pArg1, pArg2, pArg3);
    }
}
