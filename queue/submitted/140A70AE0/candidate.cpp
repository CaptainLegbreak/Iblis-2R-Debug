// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    DEBUG_MAGIC_TAG = 0x1020304,
};
struct Object_140A70AE0;
struct Object_140A70AE0_1;
struct Object_140A70AE0_1
{
    char _unk0x00[0x10];
    Object_140A70AE0_1* p10;                // 0x10
};
struct Object_140A70AE0
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0x4C];
    Object_140A70AE0_1* p50;                // 0x50
    void* p58;                              // 0x58
};

void sub_0000000140A7ADE0(void*, void*);   // 0x0000000140A7ADE0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140A70AE0
void sub_0000000140A70AE0(Object_140A70AE0* hInventory)
{
#line 4269 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return;
    Object_140A70AE0* pInventory = hInventory;
#line 4279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return;
    Object_140A70AE0_1* pLocal1 = pInventory->p50;
    while (pLocal1)
    {
        Object_140A70AE0_1* pLocal2 = pLocal1->p10;
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140A7ADE0(pLocal3, pLocal1);
        pLocal1 = pLocal2;
    }
    pInventory->p50 = nullptr;
    pInventory->p58 = nullptr;
}
