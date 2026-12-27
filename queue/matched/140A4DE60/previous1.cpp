// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ItemsTxt;
struct Object_140A4DE60;
struct Object_140A4DE60_1;
struct UNIT;
struct Object_140A4DE60_1
{
    char _unk0x00[0xE8];
    int nE8;                                // 0xE8
    char _unk0xEC[0x21];
    unsigned char n10D;                     // 0x10D
};
struct Object_140A4DE60
{
    char _unk0x00[0xE8];
    int nE8;                                // 0xE8
    char _unk0xEC[0x21];
    unsigned char n10D;                     // 0x10D
};
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0x4];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    char _unk0x90[0x4C];
    int nDC;                                // 0xDC
    char _unk0xE0[0x8];
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
    int nF0;                                // 0xF0
    char _unk0xF4[0x19];
    unsigned char n10D;                     // 0x10D
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
void* DataTablesGetItemStatsByCode(unsigned char, int, void*);   // 0x000000014095E090
int DATATBLS_GetItemIdFromItemCode(unsigned char, int);   // 0x000000014095E120
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140A41910(UNIT*);   // 0x0000000140A41910

// 0x0000000140A4DE60
int sub_0000000140A4DE60(UNIT* pArg1, int nArg2)
{
    int nLocal1 = sub_0000000140A41910(pArg1);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal3 = DATATBLS_GetItemIdFromItemCode(nLocal2, nLocal1);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemsTxt* ptItemStats = DATATBLS_GetItemsTxtRecord(nLocal4, nLocal3);
#line 3215 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    int nLocal5 = ptItemStats->n88;
    int nLocal6 = ptItemStats->n8C;
    int nLocal7 = 0;
    int nLocal8 = 0;
    int nLocal9 = 0;
    int nLocal10 = 0;
    int nLocal11 = 0;
    int nLocal12 = 0;
    int nLocal13 = 0;
    if (ptItemStats->n80 == 0x206E6972 || ptItemStats->n80 == 0x20756D61)
        return ptItemStats->nDC;
    int nLocal14 = (ptItemStats->nF0 + ptItemStats->nEC) / 2;
    if (nLocal14 < 1)
        nLocal14 = 1;
    int nLocal15 = ptItemStats->nE8 * nLocal14;
    nLocal13 = ptItemStats->n10D;
    if (nLocal5 != 0 && ptItemStats->n88 != 0x20202030)
    {
        Object_140A4DE60* pLocal16 = (Object_140A4DE60*)DataTablesGetItemStatsByCode(UnitGetGameVersion((UNIT const*)pArg1), nLocal5, &nLocal7);
        if (pLocal16)
        {
            int nLocal17 = pLocal16->n10D;
            nLocal9 = (nArg2 - nLocal17) * 100 / 2 + 1;
            if (nLocal9 < 0)
                nLocal9 = 0;
            nLocal11 = pLocal16->nE8;
        }
    }
    if (nLocal6 != 0 && ptItemStats->n8C != 0x20202030)
    {
        Object_140A4DE60_1* pLocal18 = (Object_140A4DE60_1*)DataTablesGetItemStatsByCode(UnitGetGameVersion((UNIT const*)pArg1), nLocal6, &nLocal8);
        if (pLocal18)
        {
            int nLocal19 = pLocal18->n10D;
            nLocal10 = (nArg2 - nLocal19) * 100 / 4 + 1;
            if (nLocal10 < 0)
                nLocal10 = 0;
            nLocal12 = pLocal18->nE8;
        }
    }
    int nLocal20 = 0x2710 - nLocal9 - nLocal10;
    int nLocal21 = (nLocal20 * nLocal15 + nLocal9 * nLocal11 + nLocal10 * nLocal12) / 0x2710;
    nArg2 = nArg2 > 5 ? nArg2 : 5;
    int nLocal22 = nLocal13 - 45 < 0 ? 0 : nLocal13 - 45;
    int nLocal23 = nArg2 + nLocal22;
    int nLocal24 = nLocal23 - nLocal13 / 2;
    int nLocal25 = nLocal24 * 250 / 3;
    nLocal21 += nLocal25;
    nLocal21 = nLocal21 * ((nArg2 * 2 + 1) / 3 + 20) / 15;
    return nLocal21;
}
