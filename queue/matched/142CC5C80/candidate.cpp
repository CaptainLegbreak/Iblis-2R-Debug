// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142CC5C80;
struct Object_142CC5C80_1;
struct Object_142CC5C80_2;
struct Object_142CC5C80_2
{
    void* _unk0x00[2];
};
struct Object_142CC5C80_1
{
    void* _unk0x00[2];
};
struct Object_142CC5C80
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x1F];
    unsigned char nB0;                      // 0xB0
};

void* sub_0000000142C86C00(void*);   // 0x0000000142C86C00
void* sub_0000000142CA1AD0(void*, void*);   // 0x0000000142CA1AD0
void* sub_0000000142CA5D80(void*, void*);   // 0x0000000142CA5D80
void* sub_0000000142CE92D0(void*, void*);   // 0x0000000142CE92D0
void* sub_0000000142CE9530(void*, void*);   // 0x0000000142CE9530

// 0x0000000142CC5C80
void* sub_0000000142CC5C80(Object_142CC5C80* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n90;
#line 112 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\compute_task.h"
    D2_ASSERT_TEXT(!sub_0000000142CE92D0(pLocal1, &nArg2), "rwTextureViews.count(slot) == 0");
    void* pLocal2 = &pArg1->nB0;
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\compute_task.h"
    D2_ASSERT_TEXT(!sub_0000000142CE9530(pLocal2, &nArg2), "rwTextureViewDescs.count(slot) == 0");
    Object_142CC5C80_1 tLocal3;
    Object_142CC5C80_2 tLocal4;
    tLocal4 = *(Object_142CC5C80_2*)sub_0000000142C86C00(&tLocal3);
    void* pLocal5 = &pArg1->n90;
    Object_142CC5C80_2 tLocal6;
    tLocal6 = tLocal4;
    sub_0000000142CA1AD0(sub_0000000142CA5D80(pLocal5, &nArg2), &tLocal6);
    return pArg1;
}
