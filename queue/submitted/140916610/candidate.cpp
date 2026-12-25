// The code of 0x0000000140C87390 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140916610;
struct Object_140916610
{
    char _unk0x00[0x28];
    int n28;                               // 0x28
};


// 0x0000000140916610
int sub_0000000140916610(void* hClient)
{
#line 3717 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(hClient, "hStatsList");
    Object_140916610* pLocal1 = (Object_140916610*)hClient;
    return pLocal1->n28;
}
