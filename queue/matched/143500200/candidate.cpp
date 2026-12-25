// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

int sub_00000001434DFE20(void*);   // 0x00000001434DFE20
int sub_00000001434DFE40(void*);   // 0x00000001434DFE40

// 0x0000000143500200
int sub_0000000143500200(void* pArg1, void* pArg2)
{
    if (sub_00000001434DFE40(pArg1) != sub_00000001434DFE40(pArg2))
        return sub_00000001434DFE40(pArg1) > sub_00000001434DFE40(pArg2) ? -1 : 1;
    if (sub_00000001434DFE20(pArg1) != sub_00000001434DFE20(pArg2))
        return (unsigned int)sub_00000001434DFE20(pArg1) > sub_00000001434DFE20(pArg2) ? -1 : 1;
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\Archive.cpp"
    D2_ASSERT_TEXT(pArg1 == pArg2, "&archiveA == &archiveB");
    return 0;
}
