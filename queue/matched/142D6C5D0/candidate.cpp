// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142D6C5D0;
struct Object_142D6C5D0_1;
struct Object_142D6C5D0_1
{
    void* _unk0x00[2];
};
struct Object_142D6C5D0
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};

void* sub_0000000142D63500(void*, void*);   // 0x0000000142D63500
void* sub_0000000142D64100(void*);   // 0x0000000142D64100
void* sub_0000000142D641B0(void*, void*, void*, void*);   // 0x0000000142D641B0
void* sub_0000000142D64890(void*);   // 0x0000000142D64890
void* sub_0000000142D68BC0(void*, void*);   // 0x0000000142D68BC0
void* sub_0000000142D6FF40(void*, void*);   // 0x0000000142D6FF40

// 0x0000000142D6C5D0
void* sub_0000000142D6C5D0(Object_142D6C5D0* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->nF0;
#line 166 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\compute_task.h"
    D2_ASSERT_TEXT(!sub_0000000142D6FF40(pLocal1, &nArg2), "rwBufferViewDescs.count(slot) == 0");
    void* pLocal2 = &pArg1->nF0;
    void* pLocal3;
    void* pLocal4 = *(void**)sub_0000000142D63500(&pLocal3, sub_0000000142D68BC0(pLocal2, &nArg2));
    void* pLocal5 = pLocal4;
    void* pLocal6 = sub_0000000142D64890(pArg3);
    void* pLocal7 = sub_0000000142D64100(pArg3);
    Object_142D6C5D0_1 tLocal8;
    sub_0000000142D641B0(&tLocal8, pLocal7, pLocal6, pLocal5);
    return pArg1;
}
