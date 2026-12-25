// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    DEBUG_MAGIC_TAG = 0x1020304,
};
struct Object_140A70730;
struct Object_140A70730_1;
struct Object_140A70730_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140A70730_1* p10;                // 0x10
};
struct Object_140A70730
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0x4C];
    Object_140A70730_1* p50;                // 0x50
    Object_140A70730_1* p58;                // 0x58
    int n60;                                // 0x60
};

void* sub_0000000140A7B010(void*);   // 0x0000000140A7B010
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140A70730
void sub_0000000140A70730(Object_140A70730* hInventory, int nArg2, int nArg3, int nArg4)
{
#line 4141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return;
    Object_140A70730* pInventory = hInventory;
#line 4151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return;
    Object_140A70730_1* pLocal1 = pInventory->p58;
    Object_140A70730_1* pLocal2 = (Object_140A70730_1*)sub_0000000140A7B010(sub_0000000141A00380());
    pLocal2->n00 = nArg4;
    pLocal2->n04 = nArg2;
    pLocal2->n08 = nArg3;
    pLocal2->p10 = nullptr;
    pInventory->p58 = pLocal2;
    if (!pInventory->p50)
        pInventory->p50 = pLocal2;
    else
        pLocal1->p10 = pLocal2;
    if (pLocal2->n00 != 0)
        ++pInventory->n60;
}
