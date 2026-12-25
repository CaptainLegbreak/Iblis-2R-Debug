// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143199AC0;
struct Object_143199AC0_1;
struct Object_143199AC0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143199AC0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x48];
    int n58;                                // 0x58
};

void sub_0000000142EF6A60(void*, void*, int, int, unsigned char);   // 0x0000000142EF6A60
bool sub_000000014317C3C0(void*);   // 0x000000014317C3C0

// 0x0000000143199AC0
void sub_0000000143199AC0(void* pArg1, Object_143199AC0* pArg2, void* pArg3, Object_143199AC0_1* pArg4, unsigned char nArg5)
{
#line 781 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\popcorn_impl.h"
    D2_ASSERT_TEXT(pArg2->n58 == 3, "ctx.state == PopcornFrameData::GPU");
    if (sub_000000014317C3C0(pArg4))
        sub_0000000142EF6A60(pArg3, pArg2->p08, pArg4->n04, pArg4->n00, nArg5 ? true : false);
}
