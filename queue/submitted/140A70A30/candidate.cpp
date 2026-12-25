// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    DEBUG_MAGIC_TAG = 0x1020304,
};
struct Object_140A70A30;
struct Object_140A70A30
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0x4C];
    void* p50;                              // 0x50
};

// 0x0000000140A70A30
void* sub_0000000140A70A30(Object_140A70A30* hInventory)
{
#line 4245 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return nullptr;
    Object_140A70A30* pInventory = hInventory;
#line 4255 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return nullptr;
    return pInventory->p50;
}
