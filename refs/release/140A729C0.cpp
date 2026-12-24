// Starting point from Iblis-Resurrected, ReleaseAssert 0x14038A900 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140A729C0  D2Common Inventory.cpp: the inventory's signature (0 with an assert for no inventory).
#include "D2Assert.h"

struct D2InventoryStrc
{
    int dwSignature;                                 // +0x00
};

// 0x0000000140A729C0
int sub_0000000140A729C0(D2InventoryStrc* hBodyList)
{
    if (!hBodyList)
    {
#line 4367 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(hBodyList);
        return 0;
    }
    return hBodyList->dwSignature;
}
