// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1430049E0;
struct Object_1430049E0_1;
struct Object_1430049E0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_1430049E0
{
    Object_1430049E0_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001441EE8A0(void*);   // 0x00000001441EE8A0
void* sub_00000001441F0B40(void*);   // 0x00000001441F0B40

// 0x00000001430049E0
void sub_00000001430049E0(Object_1430049E0* pArg1)
{
    void* pLocal1 = sub_00000001441F0B40(pArg1->p08);
    pArg1->p00->p08 = pLocal1;
#line 29 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_instance.cpp"
    D2_ASSERT_TEXT(pArg1->p00->p08, "m_grannyModelInstance");
    void* pLocal2 = sub_00000001441EE8A0(pArg1->p00->p08);
    pArg1->p00->p10 = pLocal2;
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_instance.cpp"
    D2_ASSERT_TEXT(pArg1->p00->p10, "m_grannySkeleton");
}
