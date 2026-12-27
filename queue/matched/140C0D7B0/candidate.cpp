// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DataTablesStrc;
struct D2ItemsTxt;
struct D2SeedStrc;
struct D2GameStrc;
struct D2ItemDropStrc;
struct Object_140C0D7B0_2;
struct Object_140C0D7B0_3;
struct Object_140C0D7B0_4;
struct Object_140C0D7B0_5;
struct UNIT;
struct Object_140C0D7B0_5
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_140C0D7B0_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140C0D7B0_3
{
    char _unk0x00[0x24];
    unsigned short n24;                     // 0x24
    char _unk0x26[0x2];
    int n28;                                // 0x28
    unsigned char an2C[1];                  // 0x2C
    char _unk0x2D[0x7];
    int n34;                                // 0x34
    short n38;                              // 0x38
    char _unk0x3A[0x52];
    short n8C;                              // 0x8C
    short n8E;                              // 0x8E
    int n90;                                // 0x90
    char _unk0x94[0xC8];
};
struct Object_140C0D7B0_2
{
    char _unk0x00[0x24];
    unsigned short wVersion;                // 0x24
    char _unk0x26[0x2];
    int n28;                                // 0x28
};
struct D2ItemDropStrc
{
    void* hUnit;                        // 0x00
    char _unk0x08[0x34];
    int bForce;                         // 0x3C
    char _unk0x40[0x10];
    unsigned int nItemIndex;            // 0x50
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
    char _unk0x84[0xB6];
    unsigned char n13A;                     // 0x13A
};
struct D2DataTablesStrc
{
    char _unk0x00[0x13C8];
    unsigned char n13C8;                    // 0x13C8
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern Object_140C0D7B0_4 g_0000000149E9FD00[];   // 0x0000000149E9FD00
int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_000000014040F100(unsigned char, int);   // 0x000000014040F100
void* sub_0000000140411090(void*);   // 0x0000000140411090
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_00000001409127B0(void*, int, int, unsigned short);   // 0x00000001409127B0
// iblis: differs the types here are placeholders, and the code is the same
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* sub_0000000140999620(void*);   // 0x0000000140999620
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140A407B0(UNIT*);   // 0x0000000140A407B0
// iblis: differs the class name of a placeholder constructor is not the function's name
void ITEMS_SetItemRow(UNIT*, int);   // 0x0000000140A409E0
bool sub_0000000140A45150(void*);   // 0x0000000140A45150
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A45860(UNIT*);   // 0x0000000140A45860
int sub_0000000140A47440(UNIT*);   // 0x0000000140A47440
unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770
int sub_0000000140AE78B0(unsigned char, void*, int);   // 0x0000000140AE78B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B1AF00(int, void*, void*, void*, int, int);   // 0x0000000140B1AF00
bool sub_0000000140B995C0(void*, short, short);   // 0x0000000140B995C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C0D3A0(void*, int);   // 0x0000000140C0D3A0
// iblis: differs the types here are placeholders, and the code is the same
int ITEMS_CanUniqueItemBeDropped(void*, void*);   // 0x0000000140C0D450
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C16730(void*, int, int);   // 0x0000000140C16730

// 0x0000000140C0D7B0
int sub_0000000140C0D7B0(D2GameStrc* pArg1, UNIT* pArg2, D2ItemDropStrc* pArg3)
{
    D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(pArg1->gameVersion, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 641));
#line 642 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    if (!ptItemStats)
        return 0;
    unsigned short wItemVersion = sub_0000000140A4A770(pArg2);
    if (sub_0000000140A47440(pArg2) && !wItemVersion)
    {
        int nLocal1 = 5;
        int nLocal2 = StatsGetCurrentStat(pArg2, 72, 0);
        int nLocal3 = STATLIST_GetUnitBaseStat(pArg2, 73, 0);
        sub_00000001409127B0(pArg2, 72, nLocal2 * 5 < 255 ? nLocal2 * 5 : 255, 0);
        sub_00000001409127B0(pArg2, 73, nLocal3 * 5 < 255 ? nLocal3 * 5 : 255, 0);
    }
    if (pArg3->bForce != 0)
    {
        Object_140C0D7B0_2* ptUnique = (Object_140C0D7B0_2*)sub_000000014040F100(pArg1->gameVersion, pArg3->nItemIndex);
        if (!ptUnique)
            return 0;
        ITEMS_SetItemRow(pArg2, pArg3->nItemIndex);
        if (ptUnique->n28 != ptItemStats->n80)
            return 1;
#line 674 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
        D2_ASSERT(wItemVersion >= ptUnique->wVersion);
        ItemSetFlags(pArg2, 16, 0);
        sub_0000000140B1AF00(3, nullptr, pArg2, nullptr, 0, 0);
        return 1;
    }
    else
    {
        D2DataTablesStrc* pLocal4 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->gameVersion);
        Object_140C0D7B0_3* pLocal5 = (Object_140C0D7B0_3*)sub_0000000140999620(&pLocal4->n13C8);
        if (!wItemVersion)
        {
            for (long long nLocal6 = 0; (unsigned long long)nLocal6 < (unsigned long long)sub_0000000140411090(&pLocal4->n13C8); ++nLocal6)
            {
                Object_140C0D7B0_3* pLocal7 = &pLocal5[nLocal6];
                if (ptItemStats->n80 != pLocal7->n28)
                    continue;
                if (pLocal7->n24 >= 100 && wItemVersion < 100)
                    continue;
                if (!sub_0000000140A45150(pLocal7->an2C))
                    continue;
                if (!sub_0000000140B995C0(pArg1, pLocal7->n8C, pLocal7->n8E))
                    continue;
                if (!(pLocal7->an2C[0] & gdwBitMasks[0]))
                    continue;
                if (pLocal7->n90 != -1 && !sub_0000000140AE78B0(pArg1->gameVersion, pArg3->hUnit, pLocal7->n90))
                    continue;
                if (!sub_0000000140C0D3A0(pArg1, sub_0000000140382210((void*)nLocal6)) || ptItemStats->n13A)
                {
                    ITEMS_SetItemRow(pArg2, sub_0000000140382210((void*)nLocal6));
                    ItemSetFlags(pArg2, 16, 0);
                    sub_0000000140B1AF00(3, nullptr, pArg2, nullptr, 0, 0);
                    return 1;
                }
            }
        }
        else
        {
            int nLocal8 = 0;
            int nLocal9 = 0;
            int nLocal10 = -1;
            for (long long nLocal11 = 0; (unsigned long long)nLocal11 < (unsigned long long)sub_0000000140411090(&pLocal4->n13C8); ++nLocal11)
            {
                Object_140C0D7B0_3* pLocal12 = &pLocal5[nLocal11];
                if (ptItemStats->n80 != pLocal12->n28)
                    continue;
                if (pLocal12->n24 >= 100 && wItemVersion < 100)
                    continue;
                if (!sub_0000000140A45150(pLocal12->an2C))
                    continue;
                if (!sub_0000000140B995C0(pArg1, pLocal12->n8C, pLocal12->n8E))
                    continue;
                if (pLocal12->n38 > sub_0000000140A407B0(pArg2))
                    continue;
                if (pArg3->nItemIndex > 0 && (long long)(int)(pArg3->nItemIndex - 1) == nLocal11)
                {
                    nLocal10 = sub_0000000140382210((void*)nLocal11);
                    break;
                }
                if (!(pLocal12->an2C[0] & gdwBitMasks[0]))
                    continue;
                if (pLocal12->n90 != -1 && !sub_0000000140AE78B0(pArg1->gameVersion, pArg3->hUnit, pLocal12->n90))
                    continue;
                g_0000000149E9FD00[nLocal8].n00 = sub_0000000140382210((void*)nLocal11);
                g_0000000149E9FD00[nLocal8].n04 = nLocal9;
                ++nLocal8;
                nLocal9 += pLocal12->n34 < 1 ? 1 : pLocal12->n34;
            }
            int nLocal13;
            if (nLocal10 >= 0)
                nLocal13 = nLocal10;
            else
            {
                if (nLocal8 <= 0)
                {
                    if (!sub_0000000140A45860(pArg2))
                    {
                        ITEMS_SetItemRow(pArg2, -1);
                        return 0;
                    }
                    else
                        return 1;
                }
                int nLocal14 = sub_0000000140C16730(ITEMS_GetItemSeed(pArg2), 0, nLocal9);
                int nLocal15 = 1;
                while (nLocal15 < nLocal8)
                {
                    if (nLocal14 < g_0000000149E9FD00[nLocal15].n04)
                        break;
                    ++nLocal15;
                }
                --nLocal15;
                nLocal13 = g_0000000149E9FD00[nLocal15].n00;
            }
            if (ptItemStats->n13A || !sub_0000000140C0D3A0(pArg1, nLocal13))
            {
                Object_140C0D7B0_5* pLocal16 = (Object_140C0D7B0_5*)sub_000000014040F100(pArg1->gameVersion, nLocal13);
                if (!pLocal16)
                    return 0;
                if (ptItemStats->n80 != pLocal16->n28)
                    return 0;
                ITEMS_SetItemRow(pArg2, nLocal13);
                if (ITEMS_CanUniqueItemBeDropped(pArg1, pArg2))
                {
                    ItemSetFlags(pArg2, 16, 0);
                    sub_0000000140B1AF00(3, nullptr, pArg2, nullptr, 0, 0);
                    return 1;
                }
            }
            ITEMS_SetItemRow(pArg2, -1);
        }
    }
    return 0;
}
