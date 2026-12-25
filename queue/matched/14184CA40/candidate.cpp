// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14184CA40;
struct Object_14184CA40
{
    float f00;                              // 0x00
    char _unk0x04[0xC];
};

// 0x000000014184CA40
void sub_000000014184CA40(Object_14184CA40* pArg1, Object_14184CA40* pArg2)
{
#line 1659 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
    D2_ASSERT_TEXT(pArg2->f00 >= 0.0f && 1.0f >= pArg2->f00, "0.0f <= tuning.m_tracking && tuning.m_tracking <= 1.0f");
    *pArg1 = *pArg2;
}
