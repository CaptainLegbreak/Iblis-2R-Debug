// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;

int ITEMS_CheckItemTypeId(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A4A4B0(void*);   // 0x0000000140A4A4B0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0

// 0x0000000140A6F0A0
int sub_0000000140A6F0A0(void* hInventory, UNIT** pArg2)
{
#line 3370 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    if (pArg2)
        *pArg2 = nullptr;
    UNIT* pLocal1 = (UNIT*)sub_0000000140A6C8B0(hInventory, 4);
    if (sub_0000000140A4A4B0(pLocal1) && ITEMS_CheckItemTypeId(pLocal1, 51))
    {
        if (pArg2)
            *pArg2 = pLocal1;
        return 1;
    }
    UNIT* pLocal2 = (UNIT*)sub_0000000140A6C8B0(hInventory, 5);
    if (sub_0000000140A4A4B0(pLocal2) && ITEMS_CheckItemTypeId(pLocal2, 51))
    {
        if (pArg2)
            *pArg2 = pLocal2;
        return 1;
    }
    return 0;
}
