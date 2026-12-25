// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A28C90;
struct Object_142A28C90
{
    void* p00;                              // 0x00
};

void sub_00000001403655C0(void*);   // 0x00000001403655C0

// 0x0000000142A28C90
void sub_0000000142A28C90(Object_142A28C90* pArg1)
{
#line 454 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz_ext\\0.4.4\\include\\blz\\intrusive_list.h"
    D2_ASSERT_TEXT((void*)pArg1->p00 != (void*)(&pArg1->p00), "m_root.next != &m_root");
    sub_00000001403655C0(pArg1->p00);
}
