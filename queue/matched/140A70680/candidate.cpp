// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    DEBUG_MAGIC_TAG = 0x1020304,
};
struct Object_140A70680;
struct Object_140A70680
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0x44];
    int n48;                                // 0x48
};

// 0x0000000140A70680
int sub_0000000140A70680(Object_140A70680* hInventory)
{
#line 4114 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return -1;
    Object_140A70680* pInventory = hInventory;
#line 4124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return -1;
    return pInventory->n48;
}
