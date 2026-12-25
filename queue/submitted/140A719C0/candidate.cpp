// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    DEBUG_MAGIC_TAG = 0x1020304,
};
struct Object_140A719C0;
struct Object_140A719C0
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0xC];
    void* p10;                              // 0x10
    char _unk0x18[0x20];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    void* p40;                              // 0x40
};

int sub_0000000140A73FE0(void*, void*, int);   // 0x0000000140A73FE0

// 0x0000000140A719C0
int sub_0000000140A719C0(Object_140A719C0* hInventory)
{
#line 5490 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    Object_140A719C0* pInventory = hInventory;
#line 5497 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return 0;
    pInventory->p40 = nullptr;
    pInventory->n38 = -1;
    while (pInventory->p10)
    {
        if (!sub_0000000140A73FE0(pInventory->p10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x1583))
            return 0;
    }
    return 1;
}
