// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2ItemsTxt;
struct D2SeedStrc;
struct Object_140C0ED60;
struct Object_140C0ED60_1;
struct UNIT;
struct Object_140C0ED60_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct Object_140C0ED60
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x24];
    int n40;                                // 0x40
    char _unk0x44[0x7C];
    int nC0;                                // 0xC0
};
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char nDifficulty;              // 0x104
};
struct D2ItemsTxt
{
    char _unk0x00[0x10D];
    unsigned char n10D;                     // 0x10D
    char _unk0x10E[0x2C];
    unsigned char n13A;                     // 0x13A
};

extern int g_0000000145D1A390[];   // 0x0000000145D1A390
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
void* sub_000000014095E9F0(unsigned char, int, unsigned char, unsigned short);   // 0x000000014095E9F0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A20210(void*, int);   // 0x0000000140A20210
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140C0ED60
int ITEMS_RollItemQuality(UNIT* pArg1, Object_140C0ED60* pArg2)
{
    if (sub_0000000140A4A770(pArg1) >= 1 && pArg2->n40 != 0)
        return pArg2->n40;
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(pArg1);
#line 1210 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptGame);
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    short nLocal2 = (short)(sub_0000000140A4A770(pArg1) >= 1 ? 100 : 0);
    unsigned char nLocal3 = ptGame->nDifficulty;
    int nLocal4 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0x4BE);
    Object_140C0ED60_1* ptRatio = (Object_140C0ED60_1*)sub_000000014095E9F0(nLocal1, nLocal4, nLocal3, nLocal2);
#line 1215 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptRatio);
    D2ItemsTxt* ptItemStats = DATATBLS_GetItemsTxtRecord(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0x4C1));
#line 1218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    if (ptItemStats->n13A)
        return 2;
    int nLocal5 = 0;
    int nLocal6 = pArg2->n18;
    if (sub_0000000140A4A770(pArg1) >= 1)
    {
        if (ITEMSIsA(pArg1, 52))
            nLocal6 = 1;
        else
            nLocal6 = nLocal6 - ptItemStats->n10D < 1 ? 1 : nLocal6 - ptItemStats->n10D;
    }
    int nLocal7 = 1;
    if (sub_0000000140A4A770(pArg1) >= 1)
    {
        for (unsigned int nLocal8 = 0; nLocal8 < 6; ++nLocal8)
        {
            switch (g_0000000145D1A390[(int)nLocal8])
            {
            case 7:
                nLocal5 = ptRatio->n00 - nLocal6 / ptRatio->n04;
                nLocal7 = 7;
                break;
            case 6:
                nLocal5 = ptRatio->n0C - nLocal6 / ptRatio->n10;
                nLocal7 = 6;
                break;
            case 5:
                nLocal5 = ptRatio->n18 - nLocal6 / ptRatio->n1C;
                nLocal7 = 5;
                break;
            case 4:
                nLocal5 = ptRatio->n24 - nLocal6 / ptRatio->n28;
                nLocal7 = 4;
                break;
            case 3:
                nLocal5 = ptRatio->n30 - nLocal6 / ptRatio->n34;
                nLocal7 = 3;
                break;
            case 2:
                nLocal5 = ptRatio->n38 - nLocal6 / ptRatio->n3C;
                nLocal7 = 2;
            }
            if (nLocal5 <= 0)
                return nLocal7;
            if (!sub_0000000140A20210(ITEMS_GetItemSeed(pArg1), nLocal5))
                return nLocal7;
        }
    }
    else
    {
        for (unsigned int nLocal9 = 0; nLocal9 < 6; ++nLocal9)
        {
            switch (g_0000000145D1A390[(unsigned long long)nLocal9])
            {
            case 7:
                nLocal5 = ptRatio->n00 - nLocal6;
                nLocal7 = 7;
                break;
            case 6:
                nLocal5 = ptRatio->n0C - nLocal6;
                nLocal7 = 6;
                break;
            case 5:
                nLocal5 = ptRatio->n18 - nLocal6;
                nLocal7 = 5;
                break;
            case 4:
                nLocal5 = ptRatio->n24 - nLocal6 / ptRatio->n28;
                nLocal7 = 4;
                break;
            case 3:
                nLocal5 = ptRatio->n30 - nLocal6 / ptRatio->n34;
                nLocal7 = 3;
                break;
            case 2:
                nLocal5 = ptRatio->n38 - nLocal6 / ptRatio->n3C;
                nLocal7 = 2;
            }
            if (nLocal5 <= 0)
                nLocal5 = 1;
            if (!sub_0000000140A20210(ITEMS_GetItemSeed(pArg1), nLocal5))
                return nLocal7;
        }
    }
    if (pArg2->nC0 & 0x40)
        return 3;
    return 1;
}
