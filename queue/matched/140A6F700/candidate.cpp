// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    DEBUG_MAGIC_TAG = 0x1020304,
};
struct Object_140A6F700;
struct Object_140A6F700
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0x48];
    int n4C;                                // 0x4C
};

// 0x0000000140A6F700
int sub_0000000140A6F700(Object_140A6F700* hInventory)
{
#line 3578 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    Object_140A6F700* pInventory = hInventory;
#line 3588 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return 0;
    return pInventory->n4C;
}
