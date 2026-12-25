// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14316FFF0;
struct Object_14316FFF0_1;
struct Object_14316FFF0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14316FFF0
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};

// 0x000000014316FFF0
void sub_000000014316FFF0(Object_14316FFF0_1* pArg1, Object_14316FFF0* pArg2)
{
#line 1142 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp"
    D2_ASSERT_TEXT(pArg2->n58 == 2, "ctx.state == PopcornFrameData::CPU");
    pArg1->n00 = 0;
    pArg1->n04 = 0;
}
