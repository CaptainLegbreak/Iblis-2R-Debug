// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    DEBUG_MAGIC_TAG = 0x1020304,
};
struct Object_140A705D0;
struct Object_140A705D0
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0x44];
    int n48;                                // 0x48
};

// 0x0000000140A705D0
void sub_0000000140A705D0(Object_140A705D0* hInventory, int nArg2)
{
#line 4090 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return;
    Object_140A705D0* pInventory = hInventory;
#line 4100 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return;
    pInventory->n48 = nArg2;
}
