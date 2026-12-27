// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2ClientStrc;
struct D2GameStrc;
struct D2SeedStrc;
struct Object_140C9ED20;
struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentMaxDurability(UNIT*);   // 0x0000000140916170
// iblis: differs the types here are placeholders, and the code is the same
int SKILLS_GetWeaponMasteryBonus(void*, void*, void*, int);   // 0x00000001409D7DD0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
void sub_0000000140BE7A20(D2GameStrc*, UNIT*);   // 0x0000000140BE7A20
void sub_0000000140C0A390(void*, void*, unsigned char, int, int, unsigned short);   // 0x0000000140C0A390
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C0B090(void*, void*);   // 0x0000000140C0B090
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140C65520(Object_140C9ED20*, UNIT*, int, int);   // 0x0000000140C65520
void sub_0000000140C7CFC0(void*, void*, unsigned char, int, int, unsigned short);   // 0x0000000140C7CFC0
// iblis: differs the types here are placeholders, and the code is the same
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140BF68B0
int sub_0000000140BF68B0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, unsigned char nArg4)
{
    if (pArg3)
    {
        int nLocal1 = SKILLS_GetWeaponMasteryBonus(pArg2, pArg3, nullptr, 5);
        int nLocal2 = StatsGetCurrentStat(pArg3, 205, 0);
        nLocal2 += SKILLS_GetWeaponMasteryBonus(pArg2, pArg3, nullptr, 4);
        bool bLocal3 = false;
        bool bLocal4 = nLocal1 != 0 && nArg4;
        if (nLocal2 != 0)
            bLocal3 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100) < nLocal2;
        int nLocal5 = 0;
        int nLocal6 = StatsGetCurrentStat(pArg3, 70, 0);
        if (!bLocal3 && !bLocal4)
        {
            --nLocal6;
            if (nLocal6 < 0)
            {
                nLocal5 = 1;
                nLocal6 = 0;
            }
            STATLIST_SetUnitStat(pArg3, 70, nLocal6, 0);
            sub_0000000140C7CFC0(UnitGetClient(pArg2), pArg3, 1, 70, nLocal6, 0);
            int nLocal7 = StatsGetCurrentMaxDurability(pArg3);
            if (StatsGetCurrentStat(pArg3, 72, 0) != nLocal7)
                sub_0000000140C0A390(pArg3, UnitGetClient(pArg2), 1, 72, nLocal7, 0);
            sub_0000000140BE7A20(pArg1, pArg2);
        }
        if (bLocal4)
            sub_0000000140C65520((Object_140C9ED20*)pArg1, pArg3, 70, ITEMSGetMaxStack(pArg3));
        sub_0000000140C0B090(pArg1, pArg3);
        if (nLocal5 == 0)
            return nLocal6 + 1;
    }
    return 0;
}
