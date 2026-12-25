// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142D6C7B0;
struct Object_142D6C7B0
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x1F];
    unsigned char nB0;                      // 0xB0
};

void* sub_0000000142CA5D80(void*, void*);   // 0x0000000142CA5D80
void* sub_0000000142CE92D0(void*, void*);   // 0x0000000142CE92D0
void* sub_0000000142CE9530(void*, void*);   // 0x0000000142CE9530
void* sub_0000000142D634D0(void*, void*);   // 0x0000000142D634D0
void* sub_0000000142D640E0(void*);   // 0x0000000142D640E0
void* sub_0000000142D64120(void*, void*, void*, void*);   // 0x0000000142D64120
void* sub_0000000142D64870(void*);   // 0x0000000142D64870

// 0x0000000142D6C7B0
void* sub_0000000142D6C7B0(Object_142D6C7B0* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n90;
#line 122 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\compute_task.h"
    D2_ASSERT_TEXT(!sub_0000000142CE92D0(pLocal1, &nArg2), "rwTextureViews.count(slot) == 0");
    void* pLocal2 = &pArg1->nB0;
#line 123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\compute_task.h"
    D2_ASSERT_TEXT(!sub_0000000142CE9530(pLocal2, &nArg2), "rwTextureViewDescs.count(slot) == 0");
    void* pLocal3 = &pArg1->n90;
    void* pLocal4;
    void* pLocal5 = *(void**)sub_0000000142D634D0(&pLocal4, sub_0000000142CA5D80(pLocal3, &nArg2));
    void* pLocal6 = pLocal5;
    void* pLocal7 = sub_0000000142D64870(pArg3);
    void* pLocal8 = sub_0000000142D640E0(pArg3);
    void* pLocal9;
    sub_0000000142D64120(&pLocal9, pLocal8, pLocal7, pLocal6);
    return pArg1;
}
