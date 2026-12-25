// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


int sub_0000000140A74910(void*, void*, int, int, int, int, int);   // 0x0000000140A74910

// 0x0000000140A6C510
int sub_0000000140A6C510(void* hInventory, void* pArg2, int nArg3)
{
#line 2060 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
#line 2070 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(nArg3 >= 0 && nArg3 < 13, "eLocation >= 0 && eLocation < NUM_TOTAL_INVBODYLOCS");
    if (nArg3 < 0 || nArg3 >= 13)
    {
        return 0;
    }
    return sub_0000000140A74910(hInventory, pArg2, nArg3, 0, 0, 0, 0);
}
