// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1431D5EA0;
struct Object_1431D5EA0
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};

void sub_00000001431D5F30(void*, void*, void*, int, void*, void*);   // 0x00000001431D5F30

// 0x00000001431D5EA0
void sub_00000001431D5EA0(void* pArg1, Object_1431D5EA0* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6)
{
#line 120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_standard_mesh_policy.cpp"
    D2_ASSERT_TEXT(pArg2->n58 == 3, "ctx.state == PopcornFrameData::GPU");
    sub_00000001431D5F30(pArg1, pArg2, pArg3, nArg4, pArg5, pArg6);
}
