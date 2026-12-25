// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    DEBUG_MAGIC_TAG = 0x1020304,
};
struct Object_140A6F620;
struct Object_140A6F620
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0xC];
    void* p10;                              // 0x10
};

int sub_0000000140A73FE0(void*, void*, int);   // 0x0000000140A73FE0

// 0x0000000140A6F620
void sub_0000000140A6F620(Object_140A6F620* hInventory)
{
#line 3551 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return;
    Object_140A6F620* pInventory = hInventory;
#line 3561 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return;
    while (pInventory->p10)
    {
        sub_0000000140A73FE0(pInventory->p10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xDF1);
    }
}
