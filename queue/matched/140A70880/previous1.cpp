// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    DEBUG_MAGIC_TAG = 0x1020304,
};
struct Object_140A70880;
struct Object_140A70880_1;
struct Object_140A70880_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    Object_140A70880_1* p10;                // 0x10
};
struct Object_140A70880
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0x4C];
    Object_140A70880_1* p50;                // 0x50
    Object_140A70880_1* p58;                // 0x58
    int n60;                                // 0x60
};

void sub_0000000140A7ADE0(void*, void*);   // 0x0000000140A7ADE0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140A70880
int sub_0000000140A70880(Object_140A70880* hInventory, int nArg2, int nArg3)
{
#line 4187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    Object_140A70880* pInventory = hInventory;
#line 4197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return 0;
    Object_140A70880_1* pLocal1 = nullptr;
    Object_140A70880_1* pLocal2 = pInventory->p50;
    while (pLocal2)
    {
        if (pLocal2->n04 == nArg2 && pLocal2->n00 == nArg3)
        {
            Object_140A70880_1* pLocal3 = pLocal2->p10;
            if (!pLocal1)
            {
                pInventory->p50 = pLocal3;
                if (!pInventory->p50)
                    pInventory->p58 = nullptr;
            }
            else
            {
                pLocal1->p10 = pLocal3;
                if (!pLocal3)
                    pInventory->p58 = pLocal1;
            }
            if (pLocal2->n00 != 0)
                --pInventory->n60;
            void* pLocal4 = sub_0000000141A00380();
            sub_0000000140A7ADE0(pLocal4, pLocal2);
            return 1;
        }
        pLocal1 = pLocal2;
        pLocal2 = pLocal2->p10;
    }
    return 0;
}
