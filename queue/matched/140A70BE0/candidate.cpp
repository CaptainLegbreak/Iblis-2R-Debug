// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A70BE0;
struct Object_140A70BE0
{
    int n00;                            // 0x00
    char _unk0x04[0x5C];
    int n60;                            // 0x60
};


// 0x0000000140A70BE0
int sub_0000000140A70BE0(void* hInventory)
{
#line 4301 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
    Object_140A70BE0* pLocal1 = (Object_140A70BE0*)hInventory;
#line 4311 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
    {
        return 0;
    }
    return pLocal1->n60;
}
