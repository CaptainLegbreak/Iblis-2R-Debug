// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142E6E670;
struct Object_142E6E670
{
    char _unk0x00[0x148];
    float f148;                         // 0x148
    float f14C;                         // 0x14C
};


// 0x0000000142E6E670
float sub_0000000142E6E670(Object_142E6E670* pArg1)
{
#line 139 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\camera.cpp"
    D2_ASSERT_TEXT(pArg1->f14C != 0.0f && pArg1->f148 != 0.0f, "m_projHeight != 0.0f && m_projWidth != 0.0f");
    return pArg1->f148 / pArg1->f14C;
}
