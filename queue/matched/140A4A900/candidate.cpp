// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void (*Fn_140A4A900)(void*, void*, void*);
struct D2InventoryStrc;
struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetCurrentMaxDurability(UNIT*);   // 0x0000000140916170
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_0000000140A45C20(void*, void*, int, void*, int, int);   // 0x0000000140A45C20
int sub_0000000140A45D40(void*);   // 0x0000000140A45D40
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
int sub_0000000140A47440(UNIT*);   // 0x0000000140A47440
int sub_0000000140A4AE40(void*, void*);   // 0x0000000140A4AE40
int sub_0000000140A4BEA0(void*);   // 0x0000000140A4BEA0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0

// 0x0000000140A4A900
int sub_0000000140A4A900(void* pArg1, UNIT* hPlayer, int nArg3, int nArg4, void* pArg5, Fn_140A4A900 pArg6)
{
#line 5561 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hPlayer);
    if (!hPlayer)
        return 0;
    int nLocal1 = 0;
    D2InventoryStrc* pLocal2 = UnitGetInventoryEx(hPlayer, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x15BF);
    if (!pLocal2)
        return 0;
    for (int nLocal3 = 0; nLocal3 < 13; ++nLocal3)
    {
        UNIT* pLocal4 = (UNIT*)sub_0000000140A6C8B0(pLocal2, nLocal3);
        if (!pLocal4)
            continue;
        int nLocal5 = 0;
        if (sub_0000000140A45D40(pLocal4) && sub_0000000140A47440(pLocal4))
        {
            int nLocal6 = StatsGetCurrentMaxDurability(pLocal4);
            int nLocal7 = StatsGetCurrentStat(pLocal4, 72, 0);
            if (nLocal6 != 0 && nLocal7 != nLocal6)
                nLocal5 = 1;
        }
        int nLocal8;
        int nLocal9;
        if (sub_0000000140A4BEA0(pLocal4) && (nLocal9 = ITEMSGetMaxStack(pLocal4), (nLocal8 = StatsGetCurrentStat(pLocal4, 70, 0)) < nLocal9))
            nLocal5 = 1;
        int nLocal10 = 0;
        if (sub_0000000140A4AE40(pLocal4, &nLocal10) && nLocal10 == 0)
            nLocal5 = 1;
        if (nLocal5 != 0)
        {
            nLocal1 += sub_0000000140A45C20(hPlayer, pLocal4, nArg4, pArg5, (short)(unsigned short)nArg3, 3);
            if (pArg6)
                pArg6(pArg1, pLocal4, hPlayer);
        }
    }
    return nLocal1;
}
