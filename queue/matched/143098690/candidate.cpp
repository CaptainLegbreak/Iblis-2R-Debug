// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void* sub_0000000142B6ABD0(void*, unsigned int);   // 0x0000000142B6ABD0
int sub_0000000142B71DE0(void*);   // 0x0000000142B71DE0
void* sub_0000000143098940(void*, void*, void*);   // 0x0000000143098940
void* sub_0000000143099BD0(void*);   // 0x0000000143099BD0
bool sub_000000014309B2D0(void*);   // 0x000000014309B2D0

// 0x0000000143098690
void* sub_0000000143098690(void* pArg1, void* pArg2)
{
#line 331 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
    D2_ASSERT_TEXT(sub_000000014309B2D0(pArg1), "IsContainer()");
    if ((unsigned int)sub_0000000142B71DE0(pArg1) > 0)
    {
        sub_0000000143098940(pArg1, pArg2, sub_0000000142B6ABD0(pArg1, 0));
        return pArg2;
    }
    else
    {
        sub_0000000143099BD0(pArg2);
        return pArg2;
    }
}
