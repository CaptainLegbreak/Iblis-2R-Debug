// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A6F5A0;
struct Object_140A6F5A0
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    void* p18;                          // 0x18
};


// 0x0000000140A6F5A0
void* sub_0000000140A6F5A0(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    Object_140A6F5A0* pLocal1 = (Object_140A6F5A0*)pArg1;
#line 1299 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
    {
        return 0;
    }
    return pLocal1->p18;
}
