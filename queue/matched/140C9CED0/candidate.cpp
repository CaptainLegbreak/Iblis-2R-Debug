// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct Object_1409F4B40;

void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void sub_0000000140DD97C0(void*, D2InventoryStrc*);   // 0x0000000140DD97C0

// 0x0000000140C9CED0
void sub_0000000140C9CED0(void* pArg1, void* unit)
{
#line 2510 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(unit, "unit");
    void* pLocal1 = UNITS_GetInventory((Object_1409F4B40*)unit, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp", 0x9D0);
    if (pLocal1)
    {
        sub_0000000140DD97C0(pArg1, (D2InventoryStrc*)pLocal1);
    }
}
