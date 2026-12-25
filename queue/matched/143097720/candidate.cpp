// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000143097540(void*);   // 0x0000000143097540
bool sub_0000000143097590(void*);   // 0x0000000143097590
void sub_0000000143097AE0(void*);   // 0x0000000143097AE0
int sub_0000000143097D50(void*, void*);   // 0x0000000143097D50
void* sub_000000014309B4C0(void*);   // 0x000000014309B4C0

// 0x0000000143097720
int sub_0000000143097720(void* pArg1, void* pArg2)
{
    sub_0000000143097AE0(pArg1);
#line 95 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
    D2_ASSERT_TEXT(sub_0000000143097540(sub_000000014309B4C0(pArg1)), "Prefix().SectionsDefined()");
#line 96 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
    D2_ASSERT_TEXT(sub_0000000143097590(sub_000000014309B4C0(pArg1)), "Prefix().SectionsSequential()");
    return sub_0000000143097D50(pArg1, pArg2);
}
