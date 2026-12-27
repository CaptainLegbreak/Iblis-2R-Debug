// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "Fog/NarrowCast.h"

struct D2DataTablesStrc;
struct D2DynamicPathStrc;
struct D2ItemsTxt;
struct D2SeedStrc;
struct D2GameStrc;
struct Object_140E7CBE0_1;
struct Object_140E7CBE0_2;
struct UNIT;
struct Object_140E7CBE0_2
{
    short n00;                              // 0x00
    char _unk0x02[0x26];
    int n28;                                // 0x28
    unsigned char an2C[1];                  // 0x2C
    char _unk0x2D[0x5D];
    short n8A;                              // 0x8A
    short n8C;                              // 0x8C
    char _unk0x8E[0x2];
    int n90;                                // 0x90
};
struct Object_140E7CBE0_1
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
    char _unk0x06[0x6];
    int n0C;                                // 0x0C
    char _unk0x10[0x120];
    Object_140E7CBE0_2* ap130[1];           // 0x130
    char _unk0x138[0x28];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1388];
    unsigned char n1388;                    // 0x1388
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_00000001408B8670(void*);   // 0x00000001408B8670
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_00000001409127B0(void*, int, int, unsigned short);   // 0x00000001409127B0
// iblis: differs the types here are placeholders, and the code is the same
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A20210(void*, int);   // 0x0000000140A20210
int PATH_GetPrecisionX(D2DynamicPathStrc const*);   // 0x0000000140A3EBF0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the class name of a placeholder constructor is not the function's name
void ITEMS_SetItemRow(UNIT*, int);   // 0x0000000140A409E0
bool sub_0000000140A45150(void*);   // 0x0000000140A45150
// iblis: differs the types here are placeholders, and the code is the same
unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770
int sub_0000000140AE78B0(unsigned char, void*, int);   // 0x0000000140AE78B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B1AF00(int, void*, void*, void*, int, int);   // 0x0000000140B1AF00
bool sub_0000000140B995C0(void*, short, short);   // 0x0000000140B995C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140E7F260(void*);   // 0x0000000140E7F260

// 0x0000000140E7CBE0
int sub_0000000140E7CBE0(D2GameStrc* pArg1, UNIT* pArg2, void** pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp", 0x563);
    unsigned char nLocal2 = pArg1->gameVersion;
    D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 1380 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp"
    D2_ASSERT(ptItemStats);
    if (!ptItemStats)
        return 0;
    D2DataTablesStrc* pLocal3 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->gameVersion);
    int nLocal4 = PATH_GetPrecisionX((D2DynamicPathStrc const*)ITEMS_GetItemSeed(pArg2));
    unsigned short nLocal5 = sub_0000000140A4A770(pArg2);
    int nLocal6 = 2;
    int nLocal7 = StatsGetCurrentStat(pArg2, 72, 0);
    int nLocal8 = STATLIST_GetUnitBaseStat(pArg2, 73, 0);
    sub_00000001409127B0(pArg2, 72, nLocal7 << 1 < 255 ? nLocal7 << 1 : 255, 0);
    sub_00000001409127B0(pArg2, 73, nLocal8 << 1 < 255 ? nLocal8 << 1 : 255, 0);
    Object_140E7CBE0_1* pLocal9 = (Object_140E7CBE0_1*)sub_0000000140E7F260(&pLocal3->n1388);
    long long nLocal10 = 0;
    for (; (unsigned long long)nLocal10 < (unsigned long long)sub_00000001408B8670(&pLocal3->n1388); ++nLocal10)
    {
        Object_140E7CBE0_1* pLocal11;
        if ((pLocal11 = &pLocal9[nLocal10])->n04 >= 100)
            break;
    }
    long long nLocal12 = nLocal10;
    int nLocal13 = sub_0000000140382210((unsigned long long)((void*)nLocal12));
    D2SeedStrc* pLocal14 = ITEMS_GetItemSeed(pArg2);
    unsigned int nLocal15 = sub_0000000140A20210(pLocal14, nLocal13);
    int nLocal16 = -1;
    nLocal10 = 0;
    for (; (unsigned long long)nLocal10 < nLocal12; ++nLocal10)
    {
        long long nLocal17 = ((unsigned long long)nLocal15 + nLocal10) % nLocal12;
        Object_140E7CBE0_1* pLocal18 = &pLocal9[nLocal17];
        if (pLocal18->n04 >= 100 && nLocal5 < 100)
            continue;
        for (int nLocal19 = 0; nLocal19 < pLocal18->n0C; ++nLocal19)
        {
            Object_140E7CBE0_2* pLocal20 = pLocal18->ap130[nLocal19];
            if (ptItemStats->n80 != pLocal20->n28)
                continue;
            if (!sub_0000000140A45150(pLocal20->an2C))
                continue;
            if (!sub_0000000140B995C0(pArg1, pLocal20->n8A, pLocal20->n8C))
                continue;
            if (!(pLocal20->an2C[0] & gdwBitMasks[0]))
                continue;
            if (pLocal20->n90 != -1 && !sub_0000000140AE78B0(pArg1->gameVersion, *pArg3, pLocal20->n90))
                continue;
            nLocal16 = pLocal20->n00;
            break;
        }
    }
    if (nLocal16 != -1)
    {
        ITEMS_SetItemRow(pArg2, nLocal16);
        ItemSetFlags(pArg2, 16, 0);
        sub_0000000140B1AF00(4, nullptr, pArg2, nullptr, 0, 0);
        return 1;
    }
    sub_0000000140A3EC10(ITEMS_GetItemSeed(pArg2), nLocal4);
    return 0;
}
