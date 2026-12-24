// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403D4B90 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
// 0x0000000140B1AE20
void ITEMMODS_UnpackItemModifier(int nPacked, int* pGroup, int* pIndex, int* pValue)
{
#line 424 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(pePlayer && pnTab && pnLevel);
    const unsigned nLow = nPacked & 31;
    *pGroup = nLow / 3;
    *pIndex = nLow % 3;
    *pValue = (nPacked >> 5) & 31;
}
