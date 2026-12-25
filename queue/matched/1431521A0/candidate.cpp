// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1431521A0;
struct Object_1431521A0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    unsigned char n70;                      // 0x70
};

void* sub_0000000142CA5EE0(void*, void*);   // 0x0000000142CA5EE0
void* sub_0000000142CE9400(void*, void*);   // 0x0000000142CE9400
void* sub_0000000142CE9530(void*, void*);   // 0x0000000142CE9530
void* sub_00000001430D7280(void*, void*);   // 0x00000001430D7280
void* sub_0000000143150F40(void*);   // 0x0000000143150F40
void* sub_0000000143150F60(void*, void*, void*, void*);   // 0x0000000143150F60
void* sub_0000000143150FF0(void*);   // 0x0000000143150FF0

// 0x00000001431521A0
void* sub_00000001431521A0(Object_1431521A0* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n50;
#line 82 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\compute_task.h"
    D2_ASSERT_TEXT(!sub_0000000142CE9400(pLocal1, &nArg2), "textureViews.count(slot) == 0");
    void* pLocal2 = &pArg1->n70;
#line 83 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\compute_task.h"
    D2_ASSERT_TEXT(!sub_0000000142CE9530(pLocal2, &nArg2), "textureViewDescs.count(slot) == 0");
    void* pLocal3 = &pArg1->n50;
    void* pLocal4;
    void* pLocal5 = *(void**)sub_00000001430D7280(&pLocal4, sub_0000000142CA5EE0(pLocal3, &nArg2));
    void* pLocal6 = pLocal5;
    void* pLocal7 = sub_0000000143150FF0(pArg3);
    void* pLocal8 = sub_0000000143150F40(pArg3);
    void* pLocal9;
    sub_0000000143150F60(&pLocal9, pLocal8, pLocal7, pLocal6);
    return pArg1;
}
