// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SeedStrc;
struct D2DamageStrc;
struct Object_140C25E40;
struct Object_140E770C0_1;
struct UNIT;
struct Object_140C25E40
{
    int n00;                                // 0x00
    unsigned short n04;                     // 0x04
    char _unk0x06[0x12];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    char _unk0x40[0xD8];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
    int n120;                               // 0x120
    int n124;                               // 0x124
    int n128;                               // 0x128
    int n12C;                               // 0x12C
    char _unk0x130[0x19];
    unsigned char n149;                     // 0x149
    char _unk0x14A[0x2];
    int n14C;                               // 0x14C
};

void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491050(void*, int, int);   // 0x0000000140491050
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
int SKILLS_GetWeaponMasteryBonus(void*, void*, void*, int);   // 0x00000001409D7DD0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
unsigned int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0
UNIT* sub_0000000140BE2AC0(UNIT*);   // 0x0000000140BE2AC0
void sub_0000000140BE2AE0(UNIT*, int);   // 0x0000000140BE2AE0
void sub_0000000140BE2D50(UNIT*, int);   // 0x0000000140BE2D50
int sub_0000000140C22840(UNIT*, int, UNIT*, int, int, int, int, unsigned char);   // 0x0000000140C22840
void* sub_0000000140C23EE0(void*, void*, unsigned char);   // 0x0000000140C23EE0
int sub_0000000140C241D0(void*, int, void*, void*, D2DamageStrc*);   // 0x0000000140C241D0
// iblis: differs the types here are placeholders, and the code is the same
int SUNITDMG_RollDamageValueInRange(void*, int, int, int, int, int);   // 0x0000000140C24290
int sub_0000000140C24390(void*, int, int, int, int, int, int);   // 0x0000000140C24390
void sub_0000000140C25DD0(void*, void*, void*);   // 0x0000000140C25DD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C25E40(UNIT*, void*, Object_140C25E40*);   // 0x0000000140C25E40
void SUNITDMG_AddMonTypeDamagePercent(void*, void*, void*);   // 0x0000000140C25EF0
// iblis: differs the types here are placeholders, and the code is the same
void SUNITDMG_ApplyDamageTargetAc(void*, void*);   // 0x0000000140C26060
void D2GAME_MONSTER_ApplyCriticalDamage(UNIT*, void*, Object_140E770C0_1*);   // 0x0000000140E770C0

// 0x0000000140C21650
void sub_0000000140C21650(void* pArg1, UNIT* hAttacker, UNIT* hEnemy, Object_140C25E40* pArg4, int nArg5, unsigned char nArg6)
{
#line 996 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT(hAttacker && hEnemy);
    if (!hAttacker || !hEnemy)
        return;
    if (!nArg6)
        nArg6 = 128;
    sub_0000000140BE2AE0(hAttacker, nArg5);
    int nLocal1 = UnitGetType(hAttacker);
    int nLocal2 = UnitGetType(hEnemy);
    pArg4->n00 |= 32;
    if ((nLocal1 == 0 || StatsGetAlignment(hAttacker) == 2) && nLocal2 == 1)
    {
        SUNITDMG_ApplyDamageTargetAc(hAttacker, hEnemy);
        sub_0000000140C25DD0(hAttacker, hEnemy, pArg4);
        sub_0000000140C25E40(hAttacker, hEnemy, pArg4);
        SUNITDMG_AddMonTypeDamagePercent(hAttacker, hEnemy, pArg4);
    }
    if (!(pArg4->n00 & 1))
    {
        pArg4->n18 = sub_0000000140C22840(hAttacker, 1, nullptr, 0, 0, pArg4->n1C, pArg4->n18, nArg6);
        int nLocal3 = 0;
        if (nLocal3 == 0 && nArg5 == 0)
        {
            UNIT* pLocal4 = sub_0000000140BE2AC0(hAttacker);
            if (pLocal4)
            {
                int nLocal5 = SKILLS_GetWeaponMasteryBonus(hAttacker, pLocal4, nullptr, 2);
                int nLocal6;
                if (nLocal5 > 0 && (nLocal6 = sub_0000000140491050(UNITS_GetSeed(hAttacker), 0, 100)) < nLocal5)
                    nLocal3 = 1;
            }
        }
        if (nLocal3 == 0)
        {
            int nLocal7 = StatsGetCurrentStat(hAttacker, 337, 0);
            int nLocal8;
            if (nLocal7 > 0 && (nLocal8 = sub_0000000140491050(UNITS_GetSeed(hAttacker), 0, 100)) < nLocal7)
                nLocal3 = 1;
        }
        if (nLocal3 == 0)
        {
            int nLocal9 = sub_0000000140912590(hAttacker, 141, 0);
            int nLocal10;
            if (nLocal9 > 0 && (nLocal10 = sub_0000000140491050(UNITS_GetSeed(hAttacker), 0, 100)) < nLocal9)
                nLocal3 = 1;
        }
        if (nLocal3 != 0)
        {
            pArg4->n18 += pArg4->n18;
            pArg4->n04 |= 0x2000;
        }
    }
    if (nArg6 != 128)
    {
        pArg4->n20 = sub_0000000140C24390(hAttacker, 48, 49, 329, 0, 0, pArg4->n20) * nArg6 / 128;
        pArg4->n2C = sub_0000000140C24390(hAttacker, 50, 51, 330, 0, 0, pArg4->n2C) * nArg6 / 128;
        pArg4->n34 = sub_0000000140C24390(hAttacker, 54, 55, 331, 0, 0, pArg4->n34) * nArg6 / 128;
        pArg4->n30 = sub_0000000140C24390(hAttacker, 52, 53, 357, 0, 0, pArg4->n30) * nArg6 / 128;
    }
    else
    {
        pArg4->n20 = sub_0000000140C24390(hAttacker, 48, 49, 329, 0, 0, pArg4->n20);
        pArg4->n2C = sub_0000000140C24390(hAttacker, 50, 51, 330, 0, 0, pArg4->n2C);
        pArg4->n34 = sub_0000000140C24390(hAttacker, 54, 55, 331, 0, 0, pArg4->n34);
        pArg4->n30 = sub_0000000140C24390(hAttacker, 52, 53, 357, 0, 0, pArg4->n30);
    }
    unsigned int nLocal11 = MONSTERS_GetHirelingAct(hAttacker);
    if (nLocal1 == 1 && nLocal11 == 0)
    {
        if (!(pArg4->n00 & 4))
        {
            int nLocal12 = sub_0000000140C24390(hAttacker, 60, 61, -1, 0, 0, pArg4->n120) * nArg6 / 128;
            int nLocal13 = pArg4->n120;
            pArg4->n120 = nLocal13 + nLocal12;
        }
        if (!(pArg4->n00 & 8))
        {
            int nLocal14 = sub_0000000140C24390(hAttacker, 62, 63, -1, 0, 0, pArg4->n124) * nArg6 / 128;
            int nLocal15 = pArg4->n124;
            pArg4->n124 = nLocal15 + nLocal14;
        }
        if (!(pArg4->n00 & 0x10))
        {
            int nLocal16 = sub_0000000140C24390(hAttacker, 64, 65, -1, 0, 0, pArg4->n128) * nArg6 / 128;
            int nLocal17 = pArg4->n128;
            pArg4->n128 = nLocal17 + nLocal16;
        }
    }
    else if (nLocal1 == 0 || nLocal11 != 0)
    {
        if (!(pArg4->n00 & 4))
        {
            int nLocal18 = StatsGetCurrentStat(hAttacker, 60, 0);
            int nLocal19 = pArg4->n120;
            pArg4->n120 = nLocal19 + nLocal18;
        }
        if (!(pArg4->n00 & 8))
        {
            int nLocal20 = StatsGetCurrentStat(hAttacker, 62, 0);
            int nLocal21 = pArg4->n124;
            pArg4->n124 = nLocal21 + nLocal20;
        }
        if (StatsGetCurrentStat(hAttacker, 103, 0))
            pArg4->n00 |= 256;
        if (StatsGetCurrentStat(hAttacker, 104, 0))
            pArg4->n00 |= 512;
        if (StatsGetCurrentStat(hAttacker, 106, 0))
            pArg4->n00 |= 0x400;
    }
    sub_0000000140C23EE0(hAttacker, pArg4, nArg6);
    int nLocal22 = StatsGetCurrentStat(hAttacker, 57, 0);
    int nLocal23 = StatsGetCurrentStat(hAttacker, 58, 0);
    int nLocal24 = 0;
    if (nLocal23 > 0)
        nLocal24 = StatsGetCurrentStat(hAttacker, 332, 0);
    pArg4->n38 = SUNITDMG_RollDamageValueInRange(hAttacker, nLocal22, nLocal23, nLocal24, nLocal24, pArg4->n38) * nArg6 / 128;
    if (pArg4->n38 != 0)
    {
        int nLocal25 = StatsGetCurrentStat(hAttacker, 101, 0);
        if (nLocal25 > 0)
            pArg4->n3C += nLocal25;
        else
        {
            int nLocal26 = StatsGetCurrentStat(hAttacker, 59, 0);
            int nLocal27 = pArg4->n3C;
            pArg4->n3C = nLocal27 + nLocal26;
            int nLocal28 = StatsGetCurrentStat(hAttacker, 326, 0);
            if (nLocal28 > 1)
                pArg4->n3C /= nLocal28;
        }
    }
    if (pArg4->n34 > 0)
    {
        int nLocal29 = StatsGetCurrentStat(hAttacker, 56, 0) * nArg6 / 128;
        int nLocal30 = pArg4->n118;
        pArg4->n118 = nLocal30 + nLocal29;
    }
    if (pArg4->n12C == 0)
    {
        int nLocal31 = StatsGetCurrentStat(hAttacker, 66, 0) * nArg6 / 128;
        int nLocal32 = pArg4->n12C;
        pArg4->n12C = nLocal32 + nLocal31;
    }
    int nLocal33 = SUNITDMG_RollDamageValueInRange(hAttacker, 316, 317, 0, 0, pArg4->n24 * nArg6) / 128;
    int nLocal34 = pArg4->n24;
    pArg4->n24 = nLocal34 + nLocal33;
    if (pArg4->n28 != 0)
    {
        int nLocal35 = StatsGetCurrentStat(hAttacker, 315, 0) * nArg6 / 128;
        int nLocal36 = pArg4->n28;
        pArg4->n28 = nLocal36 + nLocal35;
    }
    if ((nLocal1 == 0 || nLocal11 != 0) && !(pArg4->n04 & 0x20))
        sub_0000000140C241D0(pArg1, 3, hEnemy, hAttacker, (D2DamageStrc*)pArg4);
    if (pArg4->n149 > 0)
    {
        int nLocal37 = (int)sub_000000014040F460(pArg4->n18, pArg4->n14C, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x4B2);
        pArg4->n18 -= nLocal37;
        pArg4->n18 = pArg4->n18 > 0 ? pArg4->n18 : 0;
        unsigned char nLocal38 = pArg4->n149;
        if (nLocal38 == 10)
            nLocal38 = (unsigned char)(sub_0000000140491090(UNITS_GetSeed(hAttacker), 5) + 1);
        switch (nLocal38)
        {
        case 1:
            pArg4->n20 += nLocal37;
            break;
        case 2:
            pArg4->n2C += nLocal37;
            break;
        case 3:
            pArg4->n30 += nLocal37;
            break;
        case 4:
            pArg4->n34 += nLocal37;
            pArg4->n118 = pArg4->n118 < 50 ? 50 : pArg4->n118;
            break;
        case 5:
            pArg4->n38 = nLocal37 / 8 + pArg4->n38;
            pArg4->n3C = pArg4->n3C < 50 ? 50 : pArg4->n3C;
            break;
        case 11:
            pArg4->n20 += nLocal37;
            pArg4->n28 = pArg4->n28 < 50 ? 50 : pArg4->n28;
            break;
        case 12:
            pArg4->n34 += nLocal37;
            pArg4->n11C = pArg4->n11C < 50 ? 50 : pArg4->n11C;
        }
    }
    D2GAME_MONSTER_ApplyCriticalDamage(hAttacker, hEnemy, (Object_140E770C0_1*)pArg4);
    sub_0000000140BE2D50(hAttacker, nArg5);
}
