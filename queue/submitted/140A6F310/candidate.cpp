// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;

int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0

// 0x0000000140A6F310
int sub_0000000140A6F310(void* hInventory)
{
#line 3467 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    UNIT* pLocal1 = (UNIT*)sub_0000000140A6C8B0(hInventory, 3);
    if (pLocal1 && ITEMSIsA(pLocal1, 3))
        return 1;
    return 0;
}
