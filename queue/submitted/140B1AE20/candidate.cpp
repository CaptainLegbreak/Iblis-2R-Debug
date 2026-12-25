// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// 0x0000000140B1AE20
void sub_0000000140B1AE20(int nArg1, int* pePlayer, int* pnTab, int* pnLevel)
{
#line 424 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(pePlayer && pnTab && pnLevel);
    int nLocal1 = nArg1 & 0x1F;
    *pePlayer = nLocal1 / 3;
    *pnTab = nLocal1 % 3;
    *pnLevel = (nArg1 & 0x3E0) >> 5;
}
