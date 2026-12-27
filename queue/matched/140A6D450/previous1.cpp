// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    DEBUG_MAGIC_TAG = 0x1020304,
};
struct Object_140A6D450;
struct Object_140A6D450
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0x3C];
    void* p40;                              // 0x40
};

// 0x0000000140A6D450
void* INVENTORYGetHandItem(Object_140A6D450* hInventory)
{
#line 2543 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return nullptr;
    Object_140A6D450* pInventory = hInventory;
#line 2553 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return nullptr;
    return pInventory->p40;
}
