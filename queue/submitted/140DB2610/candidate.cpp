// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

enum class E8 : unsigned char {};
struct Object_140385240;
struct Object_1409F4B40;
struct D2GameStrc;
struct Object_140DB13D0_2;
struct UNIT;
struct Object_140DB2610;
struct Object_140DB2610_1;
struct D2RecipeStrc;
struct Object_140DB2610_3;
struct Object_140DB2610_4;
struct Object_140DB2610_5;
struct Object_140DB2610_6;
struct Object_140DB2610_7;
struct Object_140DB2610_8;
struct Object_140DB2610_9;
struct Object_140DB2610_10;
struct Object_140DB2610_11;
struct Object_140DB2610_12;
struct Object_140DB2610_13;
struct Object_140DB2610_14;
struct Object_140DB2610
{
    char _unk0x00[0x104];
    unsigned char n104;                 // 0x104
    char _unk0x105[0x1];
    E8 n106;                            // 0x106
};
struct Object_140DB2610_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct D2RecipeStrc
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x1];
    unsigned short n0E;                 // 0x0E
    unsigned short n10;                 // 0x10
    unsigned short n12;                 // 0x12
};
struct Object_140DB2610_3
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB2610_4
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB2610_5
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB2610_6
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB2610_7
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB2610_8
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB2610_9
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB2610_10
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB2610_11
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB2610_12
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB2610_13
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB2610_14
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};

extern unsigned char g_0000000145D5BB93;   // 0x0000000145D5BB93
extern int g_0000000149EAA430;   // 0x0000000149EAA430
void* sub_0000000140385240(Object_140385240*, unsigned char);   // 0x0000000140385240
void* Temp_140446210(void*, void*);   // 0x0000000140444380
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_0000000140912A20(void*, int, unsigned short);   // 0x0000000140912A20
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* sub_0000000140B53F90(unsigned char, int);   // 0x0000000140B53F90
// iblis: differs the result is used here
int sub_0000000140B54030(unsigned char);   // 0x0000000140B54030
bool sub_0000000140B995C0(D2GameStrc*, short, short);   // 0x0000000140B995C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140DB13D0(Object_140DB13D0_2*);   // 0x0000000140DB13D0
int PLRTRADE_CountCubeItems(void*);   // 0x0000000140DB53D0
int sub_0000000140DB6A40(void*, void*, void*, void*);   // 0x0000000140DB6A40
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140DB2610
void* sub_0000000140DB2610(void* pArg1, Object_140DB2610* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = sub_0000000140B54030((unsigned char)pArg2->n106);
    int nLocal2 = PLRTRADE_CountCubeItems(UNITS_GetInventory((Object_1409F4B40*)pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0x4D5));
    if (nLocal2 <= 0)
    {
        sub_0000000140385240((Object_140385240*)pArg1, g_0000000145D5BB93);
        return pArg1;
    }
    Object_140DB2610_1 tLocal3;
    sub_0000000140DB13D0((Object_140DB13D0_2*)(&tLocal3));
    int nLocal4 = 0;
    int nLocal5 = 0;
    for (; nLocal5 < nLocal1; ++nLocal5)
    {
        D2RecipeStrc* pLocal6 = (D2RecipeStrc*)sub_0000000140B53F90((unsigned char)pArg2->n106, nLocal5);
        nLocal4 = nLocal5;
        if (!pLocal6)
        {
            break;
        }
        if (!pLocal6->n00 && !g_0000000149EAA430)
        {
            continue;
        }
        if (pArg2->n106 == (E8)1 && pLocal6->n0E >= 100)
        {
            continue;
        }
        if (!sub_0000000140B995C0((D2GameStrc*)pArg2, (short)pLocal6->n10, (short)pLocal6->n12))
        {
            continue;
        }
        if (pLocal6->n01 > pArg2->n104)
        {
            continue;
        }
        if (pLocal6->n02 != 255 && pLocal6->n02 != UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0x4F0))
        {
            continue;
        }
        if (pLocal6->n0C != nLocal2)
        {
            continue;
        }
        switch ((int)pLocal6->n03)
        {
        case 1:
            if (pLocal6->n04 > tLocal3.n08)
            {
                continue;
            }
            if (pLocal6->n08 < tLocal3.n08)
            {
                continue;
            }
            break;
        case 2:
            if (pLocal6->n08 != tLocal3.n00)
            {
                continue;
            }
            break;
        case 3:
        {
            if (pLocal6->n04 >= 0 && pLocal6->n04 <= DataTablesGetNumStats((unsigned char)pArg2->n106))
            {
                int nLocal7 = pLocal6->n08;
                Object_140DB2610_3* pLocal8 = (Object_140DB2610_3*)((void*)DataTablesGetItemStatCost((unsigned char)pArg2->n106, pLocal6->n04));
                if (!pLocal8)
                {
                    continue;
                }
                nLocal7 >>= pLocal8->n14;
                if (StatsGetCurrentStat((UNIT*)pArg3, pLocal6->n04, 0) < nLocal7)
                {
                    continue;
                }
            }
            break;
        }
        case 4:
        {
            if (pLocal6->n04 >= 0 && pLocal6->n04 <= DataTablesGetNumStats((unsigned char)pArg2->n106))
            {
                int nLocal9 = pLocal6->n08;
                Object_140DB2610_4* pLocal10 = (Object_140DB2610_4*)((void*)DataTablesGetItemStatCost((unsigned char)pArg2->n106, pLocal6->n04));
                if (!pLocal10)
                {
                    continue;
                }
                nLocal9 >>= pLocal10->n14;
                if (StatsGetCurrentStat((UNIT*)pArg3, pLocal6->n04, 0) > nLocal9)
                {
                    continue;
                }
            }
            break;
        }
        case 5:
        {
            if (pLocal6->n04 >= 0 && pLocal6->n04 <= DataTablesGetNumStats((unsigned char)pArg2->n106))
            {
                int nLocal11 = pLocal6->n08;
                Object_140DB2610_5* pLocal12 = (Object_140DB2610_5*)((void*)DataTablesGetItemStatCost((unsigned char)pArg2->n106, pLocal6->n04));
                if (!pLocal12)
                {
                    continue;
                }
                nLocal11 >>= pLocal12->n14;
                if (StatsGetCurrentStat((UNIT*)pArg3, pLocal6->n04, 0) == nLocal11)
                {
                    continue;
                }
            }
            break;
        }
        case 6:
        {
            if (pLocal6->n04 >= 0 && pLocal6->n04 <= DataTablesGetNumStats((unsigned char)pArg2->n106))
            {
                int nLocal13 = pLocal6->n08;
                Object_140DB2610_6* pLocal14 = (Object_140DB2610_6*)((void*)DataTablesGetItemStatCost((unsigned char)pArg2->n106, pLocal6->n04));
                if (!pLocal14)
                {
                    continue;
                }
                nLocal13 >>= pLocal14->n14;
                if (StatsGetCurrentStat((UNIT*)pArg3, pLocal6->n04, 0) != nLocal13)
                {
                    continue;
                }
            }
            break;
        }
        case 7:
        {
            if (pLocal6->n04 >= 0 && pLocal6->n04 <= DataTablesGetNumStats((unsigned char)pArg2->n106))
            {
                int nLocal15 = pLocal6->n08;
                Object_140DB2610_7* pLocal16 = (Object_140DB2610_7*)((void*)DataTablesGetItemStatCost((unsigned char)pArg2->n106, pLocal6->n04));
                if (!pLocal16)
                {
                    continue;
                }
                nLocal15 >>= pLocal16->n14;
                if (STATLIST_GetUnitBaseStat((UNIT*)pArg3, pLocal6->n04, 0) < nLocal15)
                {
                    continue;
                }
            }
            break;
        }
        case 8:
        {
            if (pLocal6->n04 >= 0 && pLocal6->n04 <= DataTablesGetNumStats((unsigned char)pArg2->n106))
            {
                int nLocal17 = pLocal6->n08;
                Object_140DB2610_8* pLocal18 = (Object_140DB2610_8*)((void*)DataTablesGetItemStatCost((unsigned char)pArg2->n106, pLocal6->n04));
                if (!pLocal18)
                {
                    continue;
                }
                nLocal17 >>= pLocal18->n14;
                if (STATLIST_GetUnitBaseStat((UNIT*)pArg3, pLocal6->n04, 0) > nLocal17)
                {
                    continue;
                }
            }
            break;
        }
        case 9:
        {
            if (pLocal6->n04 >= 0 && pLocal6->n04 <= DataTablesGetNumStats((unsigned char)pArg2->n106))
            {
                int nLocal19 = pLocal6->n08;
                Object_140DB2610_9* pLocal20 = (Object_140DB2610_9*)((void*)DataTablesGetItemStatCost((unsigned char)pArg2->n106, pLocal6->n04));
                if (!pLocal20)
                {
                    continue;
                }
                nLocal19 >>= pLocal20->n14;
                if (STATLIST_GetUnitBaseStat((UNIT*)pArg3, pLocal6->n04, 0) == nLocal19)
                {
                    continue;
                }
            }
            break;
        }
        case 10:
        {
            if (pLocal6->n04 >= 0 && pLocal6->n04 <= DataTablesGetNumStats((unsigned char)pArg2->n106))
            {
                int nLocal21 = pLocal6->n08;
                Object_140DB2610_10* pLocal22 = (Object_140DB2610_10*)((void*)DataTablesGetItemStatCost((unsigned char)pArg2->n106, pLocal6->n04));
                if (!pLocal22)
                {
                    continue;
                }
                nLocal21 >>= pLocal22->n14;
                if (STATLIST_GetUnitBaseStat((UNIT*)pArg3, pLocal6->n04, 0) != nLocal21)
                {
                    continue;
                }
            }
            break;
        }
        case 11:
        {
            if (pLocal6->n04 >= 0 && pLocal6->n04 <= DataTablesGetNumStats((unsigned char)pArg2->n106))
            {
                int nLocal23 = pLocal6->n08;
                Object_140DB2610_11* pLocal24 = (Object_140DB2610_11*)((void*)DataTablesGetItemStatCost((unsigned char)pArg2->n106, pLocal6->n04));
                if (!pLocal24)
                {
                    continue;
                }
                nLocal23 >>= pLocal24->n14;
                if (sub_0000000140912A20(pArg3, pLocal6->n04, 0) < nLocal23)
                {
                    continue;
                }
            }
            break;
        }
        case 12:
        {
            if (pLocal6->n04 >= 0 && pLocal6->n04 <= DataTablesGetNumStats((unsigned char)pArg2->n106))
            {
                int nLocal25 = pLocal6->n08;
                Object_140DB2610_12* pLocal26 = (Object_140DB2610_12*)((void*)DataTablesGetItemStatCost((unsigned char)pArg2->n106, pLocal6->n04));
                if (!pLocal26)
                {
                    continue;
                }
                nLocal25 >>= pLocal26->n14;
                if (sub_0000000140912A20(pArg3, pLocal6->n04, 0) > nLocal25)
                {
                    continue;
                }
            }
            break;
        }
        case 13:
        {
            if (pLocal6->n04 >= 0 && pLocal6->n04 <= DataTablesGetNumStats((unsigned char)pArg2->n106))
            {
                int nLocal27 = pLocal6->n08;
                Object_140DB2610_13* pLocal28 = (Object_140DB2610_13*)((void*)DataTablesGetItemStatCost((unsigned char)pArg2->n106, pLocal6->n04));
                if (!pLocal28)
                {
                    continue;
                }
                nLocal27 >>= pLocal28->n14;
                if (sub_0000000140912A20(pArg3, pLocal6->n04, 0) == nLocal27)
                {
                    continue;
                }
            }
            break;
        }
        case 14:
        {
            if (pLocal6->n04 >= 0 && pLocal6->n04 <= DataTablesGetNumStats((unsigned char)pArg2->n106))
            {
                int nLocal29 = pLocal6->n08;
                Object_140DB2610_14* pLocal30 = (Object_140DB2610_14*)((void*)DataTablesGetItemStatCost((unsigned char)pArg2->n106, pLocal6->n04));
                if (!pLocal30)
                {
                    continue;
                }
                nLocal29 >>= pLocal30->n14;
                if (sub_0000000140912A20(pArg3, pLocal6->n04, 0) != nLocal29)
                {
                    continue;
                }
            }
        }
        }
        memset(pArg4, 0, 48);
        if (sub_0000000140DB6A40(pArg2, UNITS_GetInventory((Object_1409F4B40*)pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0x5D7), pLocal6, pArg4))
        {
            Temp_140446210(pArg1, &nLocal5);
            return pArg1;
        }
    }
    sub_0000000140385240((Object_140385240*)pArg1, g_0000000145D5BB93);
    return pArg1;
}
