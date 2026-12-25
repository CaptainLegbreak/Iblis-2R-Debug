// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


int sub_0000000140A74910(void*, void*, int, int, int, int, int);   // 0x0000000140A74910

// 0x0000000140A6C1A0
int INVENTORY_PlaceItemAtInventoryPage(void* hInventory, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, unsigned char nArg7)
{
#line 1980 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
    int nLocal1 = nArg7 + 2;
    return sub_0000000140A74910(hInventory, pArg2, nArg3, nArg4, nLocal1, nArg5, nArg6);
}
