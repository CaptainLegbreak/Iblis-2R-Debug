// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2InventoryStrc;
struct D2SeedStrc;
struct Object_140C281F0;
struct Object_140C281F0_1;
struct UNIT;
struct Object_140C281F0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140C281F0
{
    UNIT* ap00[1];                          // 0x00
    char _unk0x08[0x30];
};

extern Object_140C281F0_1 g_00000001499C7D78[];   // 0x00000001499C7D78
extern int snDurBodyTblSize;   // 0x00000001499C7DBC
int sub_0000000140491100(void*, int);   // 0x0000000140491100
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
UNIT* sub_0000000140BE2AC0(UNIT*);   // 0x0000000140BE2AC0
void sub_0000000140C094B0(void*, void*, void*);   // 0x0000000140C094B0

// 0x0000000140C281F0
void sub_0000000140C281F0(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    if (!UnitGetType(pArg2))
    {
        UNIT* pLocal1 = sub_0000000140BE2AC0(pArg2);
        if (pLocal1)
            sub_0000000140C094B0(pArg1, pArg2, pLocal1);
    }
    if (UnitGetType(pArg3))
        return;
    D2InventoryStrc* pLocal2 = UnitGetInventoryEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xB9E);
    if (!pLocal2)
        return;
    Object_140C281F0 tLocal3 = {};
#line 2980 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT(snDurBodyTblSize == 7);
    int nLocal4 = 0;
    for (int nLocal5 = 0; nLocal5 < snDurBodyTblSize; ++nLocal5)
    {
        UNIT* pLocal6 = (UNIT*)sub_0000000140A6C8B0(pLocal2, g_00000001499C7D78[nLocal5].n00);
        if (pLocal6 && ITEMSIsA(pLocal6, 50))
        {
            tLocal3.ap00[nLocal5] = pLocal6;
            nLocal4 += g_00000001499C7D78[nLocal5].n04;
        }
    }
    if (nLocal4 > 0)
    {
        int nLocal7 = snDurBodyTblSize;
        D2SeedStrc* pLocal8 = UNITS_GetSeed(pArg3);
        int nLocal9 = sub_0000000140491100(pLocal8, nLocal7);
        int nLocal10 = sub_0000000140491100(UNITS_GetSeed(pArg3), nLocal4);
        do
        {
            if (tLocal3.ap00[nLocal9])
            {
                if (nLocal10 < g_00000001499C7D78[nLocal9].n04)
                {
                    sub_0000000140C094B0(pArg1, pArg3, tLocal3.ap00[nLocal9]);
                    break;
                }
                nLocal10 -= g_00000001499C7D78[nLocal9].n04;
            }
            nLocal9 = (nLocal9 + 1) % snDurBodyTblSize;
        } while (nLocal10 >= 0);
    }
}
