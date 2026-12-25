// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2InventoryStrc;
struct UNIT;

unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
int sub_0000000140A725A0(UNIT*);   // 0x0000000140A725A0

// 0x0000000140A6F3A0
int sub_0000000140A6F3A0(D2InventoryStrc* hInventory)
{
#line 3490 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    for (UNIT* pLocal1 = INVENTORY_GetFirstItem((D2InventoryStrc const*)hInventory); pLocal1; pLocal1 = (UNIT*)sub_0000000140A72320(pLocal1))
    {
        if (sub_0000000140A725A0(pLocal1) == 3 && sub_0000000140A43D20(pLocal1) == 255)
            return 1;
    }
    return 0;
}
