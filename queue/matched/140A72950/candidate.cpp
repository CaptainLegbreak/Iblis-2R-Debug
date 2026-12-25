// The code of 0x0000000140A728E0 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A72950;
struct Object_140A72950
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};


// 0x0000000140A72950
int sub_0000000140A72950(void* hBodyList)
{
#line 4353 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hBodyList, "hBodyList");
    if (!hBodyList)
    {
        return 0;
    }
    Object_140A72950* pLocal1 = (Object_140A72950*)hBodyList;
    return pLocal1->n08;
}
