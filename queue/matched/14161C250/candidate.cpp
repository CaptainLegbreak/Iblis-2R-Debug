// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14161C250;
struct Object_14161C250
{
    char _unk0x00[0x7E8];
    int n7E8;                               // 0x7E8
};

// 0x000000014161C250
int sub_000000014161C250(Object_14161C250* pArg1, int nArg2)
{
#line 210 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\CarouselWidget.cpp"
    D2_ASSERT_TEXT(nArg2 >= -1 && nArg2 <= pArg1->n7E8, "-1 <= i && i <= m_stateCount");
    if (nArg2 == -1)
        return pArg1->n7E8 - 1;
    else if (nArg2 == pArg1->n7E8)
        return 0;
    else
        return nArg2;
}
