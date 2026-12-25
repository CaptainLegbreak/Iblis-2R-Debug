// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

int sub_0000000140A45320(void*, int);   // 0x0000000140A45320
int sub_0000000140A4A4B0(void*);   // 0x0000000140A4A4B0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0

// 0x0000000140A6C7E0
int sub_0000000140A6C7E0(void* hInventory, int nArg2)
{
#line 2198 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    void* pLocal1 = sub_0000000140A6C8B0(hInventory, 5);
    if (sub_0000000140A4A4B0(pLocal1) && sub_0000000140A45320(pLocal1, nArg2))
        return 1;
    void* pLocal2 = sub_0000000140A6C8B0(hInventory, 4);
    if (sub_0000000140A4A4B0(pLocal2) && sub_0000000140A45320(pLocal2, nArg2))
        return 1;
    return 0;
}
