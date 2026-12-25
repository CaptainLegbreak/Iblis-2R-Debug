// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;

int ITEMS_CheckItemTypeId(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A4A4B0(void*);   // 0x0000000140A4A4B0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* sub_0000000140A6CA10(void*);   // 0x0000000140A6CA10

// 0x0000000140A6F1B0
int sub_0000000140A6F1B0(void* hInventory, UNIT** pArg2, int* pArg3, int* pArg4)
{
#line 3415 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    *pArg4 = 0;
    UNIT* pLocal1 = (UNIT*)sub_0000000140A6CA10(hInventory);
    UNIT* pLocal2 = (UNIT*)sub_0000000140A6C8B0(hInventory, 4);
    if (sub_0000000140A4A4B0(pLocal2) && ITEMS_CheckItemTypeId(pLocal2, 45))
    {
        *pArg2 = pLocal2;
        *pArg3 = 4;
        if (pLocal2 == pLocal1)
            *pArg4 = 1;
        return 1;
    }
    UNIT* pLocal3 = (UNIT*)sub_0000000140A6C8B0(hInventory, 5);
    if (sub_0000000140A4A4B0(pLocal3) && ITEMS_CheckItemTypeId(pLocal3, 45))
    {
        *pArg2 = pLocal3;
        *pArg3 = 5;
        if (pLocal3 == pLocal1)
            *pArg4 = 1;
        return 1;
    }
    *pArg2 = nullptr;
    return 0;
}
