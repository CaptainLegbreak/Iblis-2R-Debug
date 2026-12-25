// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A729C0;
struct Object_140A729C0
{
    int n00;                            // 0x00
};


// 0x0000000140A729C0
int sub_0000000140A729C0(void* hBodyList)
{
#line 4367 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hBodyList, "hBodyList");
    if (!hBodyList)
    {
        return 0;
    }
    Object_140A729C0* pLocal1 = (Object_140A729C0*)hBodyList;
    return pLocal1->n00;
}
