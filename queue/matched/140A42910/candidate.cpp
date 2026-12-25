// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct D2ItemsTxt;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0x11A];
    unsigned short n11A;                    // 0x11A
    unsigned short n11C;                    // 0x11C
};

void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409FF7D0(UNIT*);   // 0x00000001409FF7D0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A41670(UNIT*);   // 0x0000000140A41670
void sub_0000000140A42160(UNIT*, unsigned char*, unsigned char*);   // 0x0000000140A42160
int ITEMSGetType(void*);   // 0x0000000140A42620
int sub_0000000140A428C0(void*, void*);   // 0x0000000140A428C0
int sub_0000000140A42F60(void*, void*);   // 0x0000000140A42F60
bool sub_0000000140A482B0(void*, void*, int);   // 0x0000000140A482B0
void sub_0000000140A4BF40(void*, int, void*);   // 0x0000000140A4BF40
unsigned int MonsterIsHireable(UNIT*);   // 0x0000000140ADCFD0

// 0x0000000140A42910
int sub_0000000140A42910(UNIT* hItem, UNIT* pArg2, int nArg3, int* pArg4, int* pArg5, int* pArg6, int nArg7)
{
    if (pArg4)
        *pArg4 = 0;
    if (pArg5)
        *pArg5 = 0;
    if (pArg6)
        *pArg6 = 0;
#line 2086 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    int nLocal1 = UnitGetClassEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x82B);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* ptItemStats = DATATBLS_GetItemsTxtRecord(nLocal2, nLocal1);
#line 2092 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    if (!ptItemStats)
        return 0;
    int nLocal3 = 1;
    int nLocal4 = 1;
    int nLocal5 = 1;
    int nLocal6 = ITEMSDataTestFlagsDebug(hItem, 16, 0x835, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp");
    int nLocal7 = ptItemStats->n11A;
    int nLocal8 = ptItemStats->n11C;
    int nLocal9 = 0;
    int nLocal10 = 0;
    int nLocal11 = sub_0000000140A428C0(pArg2, hItem);
    if (nLocal11 != 0)
    {
        nLocal9 = (int)sub_000000014040F460(nLocal7, nLocal11, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x840);
        nLocal10 = (int)sub_000000014040F460(nLocal8, nLocal11, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x841);
    }
    if (ITEMSDataTestFlagsDebug(hItem, 0x400000, 0x843, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
    {
        nLocal9 -= 10;
        nLocal10 -= 10;
    }
    int nLocal12 = StatsGetCurrentStat(pArg2, 0, 0);
    if (nLocal12 <= 0)
        nLocal3 = 0;
    else if (nLocal12 < nLocal7 + nLocal9)
        nLocal3 = 0;
    else if (nArg3 != 0 && sub_0000000140913120(hItem, nullptr))
    {
        int nLocal13 = 0;
        sub_0000000140A4BF40(hItem, 0, &nLocal13);
        nLocal12 -= nLocal13;
        if (nLocal12 <= 0)
            nLocal3 = 0;
        else if (nLocal12 < nLocal7 + nLocal9)
            nLocal3 = 0;
    }
    nLocal12 = StatsGetCurrentStat(pArg2, 2, 0);
    if (nLocal12 <= 0)
        nLocal4 = 0;
    else if (nLocal12 < nLocal8 + nLocal10)
        nLocal4 = 0;
    else if (nArg3 != 0)
    {
        int nLocal14 = 0;
        sub_0000000140A4BF40(hItem, 2, &nLocal14);
        nLocal12 -= nLocal14;
        if (nLocal12 <= 0)
            nLocal4 = 0;
        if (nLocal12 < nLocal8 + nLocal10)
            nLocal4 = 0;
    }
    int nLocal15 = sub_0000000140A42F60(hItem, pArg2);
    if (nLocal15 != -1)
    {
        nLocal12 = StatsGetCurrentStat(pArg2, 12, 0);
        if (nLocal12 < nLocal15)
            nLocal5 = 0;
    }
    if (pArg4)
        *pArg4 = nLocal3;
    if (pArg5)
        *pArg5 = nLocal4;
    if (pArg6)
        *pArg6 = nLocal5;
    if (nLocal3 == 0 || nLocal4 == 0 || nLocal5 == 0 || nLocal6 == 0)
        return 0;
    if (ITEMSGetType(hItem) == 18 && StatsGetCurrentStat(hItem, 70, 0) <= 0)
        return 0;
    int nLocal16 = 0;
    if (nArg7 != 0)
        nLocal16 = sub_0000000140A482B0(pArg2, hItem, nArg7);
    else
    {
        unsigned char nLocal17;
        unsigned char nLocal18;
        sub_0000000140A42160(hItem, &nLocal18, &nLocal17);
        bool bLocal19 = sub_0000000140A482B0(pArg2, hItem, nLocal18);
        bool bLocal20 = sub_0000000140A482B0(pArg2, hItem, nLocal17);
        nLocal16 = bLocal19 && bLocal20 ? 1 : 0;
    }
    if (nLocal16 != 0)
        return 0;
    int nLocal21 = sub_0000000140A41670(hItem);
    if (nLocal21 != 8)
    {
        if (UnitGetType(pArg2) == 1)
        {
            if (MonsterIsHireable(pArg2))
                return nLocal21 == sub_00000001409FF7D0(pArg2) ? 1 : 0;
            return 1;
        }
        if (UnitGetType(pArg2))
            return 0;
        if (nLocal21 != UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x8C8))
            return 0;
    }
    return 1;
}
