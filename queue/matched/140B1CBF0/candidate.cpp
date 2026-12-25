// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SeedStrc;
struct UNIT;

int sub_0000000140A20210(void*, int);   // 0x0000000140A20210
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770

// 0x0000000140B1CBF0
int sub_0000000140B1CBF0(UNIT* pArg1, int nMin, int nMax)
{
    if (nMin == nMax)
        return nMin;
    if (nMax < nMin)
    {
        int nLocal1 = nMax;
        nMax = nMin;
        nMin = nLocal1;
    }
#line 56 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(nMin <= nMax);
    int nLocal2 = 0;
    if (sub_0000000140A4A770(pArg1) >= 1)
        nLocal2 = nMax - nMin + 1;
    else
        nLocal2 = nMax - nMin;
    int nValue = sub_0000000140A20210(ITEMS_GetItemSeed(pArg1), nLocal2) + nMin;
#line 69 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(nValue <= nMax);
    return nValue;
}
