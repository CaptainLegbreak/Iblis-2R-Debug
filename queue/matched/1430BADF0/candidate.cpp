// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1430BADF0;
struct Object_1430BADF0_1;
struct Object_1430BADF0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_1430BADF0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void* sub_0000000143055A50(void*);   // 0x0000000143055A50
void* sub_000000014305AB70(void*, void*);   // 0x000000014305AB70
void* sub_00000001430BA650(void*, void*);   // 0x00000001430BA650
void* sub_00000001430BBC10(void*, void*);   // 0x00000001430BBC10

// 0x00000001430BADF0
void* sub_00000001430BADF0(Object_1430BADF0* pArg1, int nArg2, int nArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n30;
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\compute_task.h"
    D2_ASSERT_TEXT(!sub_00000001430BBC10(pLocal1, &nArg2), "constantBuffers.count(slot) == 0");
    void* pLocal2 = &pArg1->n30;
    Object_1430BADF0_1* pLocal3 = (Object_1430BADF0_1*)sub_00000001430BA650(pLocal2, &nArg2);
    pLocal3->n00 = nArg3;
    sub_000000014305AB70(&pLocal3->n08, sub_0000000143055A50(pArg4));
    return pArg1;
}
