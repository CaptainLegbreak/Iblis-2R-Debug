// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2InventoryStrc;
struct D2SeedStrc;
struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140AEEEB0(void*, void*, void*, int, int);   // 0x0000000140AEEEB0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BC5310(void*, void*, void*, int, int, void*);   // 0x0000000140BC5310
int sub_0000000140C28790(void*);   // 0x0000000140C28790
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140C28960
int sub_0000000140C28960(UNIT* pArg1, UNIT* pArg2, int nArg3)
{
    int nLocal1 = 0;
    if (!UnitGetType(pArg2))
    {
        unsigned int nLocal2 = UnitGetMode((UNIT const*)pArg2);
        if (nLocal2 == 3 || nLocal2 == 2)
        {
            int nLocal3 = StatsGetCurrentStat(pArg2, 340, 0);
            if (nLocal3 > 0)
            {
                int nLocal4 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100);
                sub_0000000140BC5310(SUNIT_GetGameFromUnit(pArg1), pArg1, pArg2, nLocal3, nLocal4, (void*)"evades");
                if (nLocal4 < nLocal3)
                    nLocal1 |= 8;
            }
            return nLocal1;
        }
        int nLocal5 = sub_0000000140C28790(pArg2);
        if (nLocal5 > 0)
        {
            int nLocal6;
            sub_0000000140AEEEB0(pArg2, UNITS_GetInventory(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xE4D), &nLocal6, -1, 1);
            if (nLocal6 == 13)
            {
                int nLocal7 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100);
                sub_0000000140BC5310(SUNIT_GetGameFromUnit(pArg1), pArg1, pArg2, nLocal5, nLocal7, (void*)"block");
                if (nLocal7 < nLocal5)
                {
                    nLocal1 |= 16;
                    return nLocal1;
                }
            }
        }
        if (nArg3 == 0)
        {
            int nLocal8 = StatsGetCurrentStat(pArg2, 338, 0);
            if (nLocal8 > 0)
            {
                int nLocal9 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100);
                sub_0000000140BC5310(SUNIT_GetGameFromUnit(pArg1), pArg1, pArg2, nLocal8, nLocal9, (void*)"dodges");
                if (nLocal9 < nLocal8)
                {
                    nLocal1 |= 4;
                    return nLocal1;
                }
            }
        }
        else
        {
            int nLocal10 = StatsGetCurrentStat(pArg2, 339, 0);
            if (nLocal10 > 0)
            {
                int nLocal11 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100);
                sub_0000000140BC5310(SUNIT_GetGameFromUnit(pArg1), pArg1, pArg2, nLocal10, nLocal11, (void*)"avoids");
                if (nLocal11 < nLocal10)
                {
                    nLocal1 |= 2;
                    return nLocal1;
                }
            }
        }
    }
    else
    {
        unsigned int nLocal12 = UnitGetMode((UNIT const*)pArg2);
        if (nLocal12 == 15 || nLocal12 == 2)
        {
            int nLocal13 = StatsGetCurrentStat(pArg2, 340, 0);
            if (nLocal13 > 0)
            {
                int nLocal14 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100);
                sub_0000000140BC5310(SUNIT_GetGameFromUnit(pArg1), pArg1, pArg2, nLocal13, nLocal14, (void*)"evades");
                if (nLocal14 < nLocal13)
                    nLocal1 |= 8;
            }
            return nLocal1;
        }
        int nLocal15 = sub_0000000140C28790(pArg2);
        if (nLocal15 > 0)
        {
            int nLocal16;
            sub_0000000140AEEEB0(pArg2, UNITS_GetInventory(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xE90), &nLocal16, -1, 1);
            if (nLocal16 == 13)
            {
                int nLocal17 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100);
                sub_0000000140BC5310(SUNIT_GetGameFromUnit(pArg1), pArg1, pArg2, nLocal15, nLocal17, (void*)"block");
                if (nLocal17 < nLocal15)
                {
                    nLocal1 |= 16;
                    return nLocal1;
                }
            }
        }
        if (nArg3 == 0)
        {
            int nLocal18 = StatsGetCurrentStat(pArg2, 338, 0);
            if (nLocal18 > 0)
            {
                int nLocal19 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100);
                sub_0000000140BC5310(SUNIT_GetGameFromUnit(pArg1), pArg1, pArg2, nLocal18, nLocal19, (void*)"dodges");
                if (nLocal19 < nLocal18)
                {
                    nLocal1 |= 4;
                    return nLocal1;
                }
            }
        }
        else
        {
            int nLocal20 = StatsGetCurrentStat(pArg2, 339, 0);
            if (nLocal20 > 0)
            {
                int nLocal21 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100);
                sub_0000000140BC5310(SUNIT_GetGameFromUnit(pArg1), pArg1, pArg2, nLocal20, nLocal21, (void*)"avoids");
                if (nLocal21 < nLocal20)
                {
                    nLocal1 |= 2;
                    return nLocal1;
                }
            }
        }
    }
    return nLocal1;
}
