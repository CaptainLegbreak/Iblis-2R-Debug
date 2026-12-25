// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142CC8FB0;
struct Object_142CC8FB0_1;
struct Object_142CC8FB0_2;
struct Object_142CC8FB0_2
{
    void* _unk0x00[2];
};
struct Object_142CC8FB0_1
{
    void* _unk0x00[2];
};
struct Object_142CC8FB0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    unsigned char n70;                      // 0x70
};

void* sub_0000000142C86C70(void*);   // 0x0000000142C86C70
void* sub_0000000142CA1B60(void*, void*);   // 0x0000000142CA1B60
void* sub_0000000142CA5EE0(void*, void*);   // 0x0000000142CA5EE0
void* sub_0000000142CE9400(void*, void*);   // 0x0000000142CE9400
void* sub_0000000142CE9530(void*, void*);   // 0x0000000142CE9530

// 0x0000000142CC8FB0
void* sub_0000000142CC8FB0(Object_142CC8FB0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n50;
#line 72 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\compute_task.h"
    D2_ASSERT_TEXT(!sub_0000000142CE9400(pLocal1, &nArg2), "textureViews.count(slot) == 0");
    void* pLocal2 = &pArg1->n70;
#line 73 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\compute_task.h"
    D2_ASSERT_TEXT(!sub_0000000142CE9530(pLocal2, &nArg2), "textureViewDescs.count(slot) == 0");
    Object_142CC8FB0_1 tLocal3;
    Object_142CC8FB0_2 tLocal4;
    tLocal4 = *(Object_142CC8FB0_2*)sub_0000000142C86C70(&tLocal3);
    void* pLocal5 = &pArg1->n50;
    Object_142CC8FB0_2 tLocal6;
    tLocal6 = tLocal4;
    sub_0000000142CA1B60(sub_0000000142CA5EE0(pLocal5, &nArg2), &tLocal6);
    return pArg1;
}
