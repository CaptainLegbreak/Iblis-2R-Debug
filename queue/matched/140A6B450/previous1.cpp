// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

void* ItemGetInvDataEx(void*, void*, int);   // 0x0000000140A73050

// 0x0000000140A6B450
int sub_0000000140A6B450(void* hInventory, void* pArg2)
{
#line 611 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    void** pInvData = (void**)ItemGetInvDataEx(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 617);
#line 618 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInvData);
    if (!pInvData)
        return 0;
    if (*pInvData != hInventory)
        return 0;
    return 1;
}
