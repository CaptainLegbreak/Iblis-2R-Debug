// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414942D0;
struct Object_1414942D0_1;
struct Object_1414942D0_1
{
    Object_1414942D0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
};
struct Object_1414942D0
{
    char _unk0x00[0xC0];
};

void* sub_0000000141489120(void*, unsigned char);   // 0x0000000141489120
void* sub_000000014148D8D0(void*);   // 0x000000014148D8D0
void* sub_0000000141490610(void*, void*);   // 0x0000000141490610

// 0x00000001414942D0
void* sub_00000001414942D0(Object_1414942D0_1* pArg1, Object_1414942D0* pArg2)
{
#line 692 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
    D2_ASSERT_TEXT(pArg2 - pArg1->p00 < pArg1->n08, "uintptr_t(position - m_elements) < m_size");
    Object_1414942D0* pLocal1 = pArg2;
    Object_1414942D0* pLocal2 = (Object_1414942D0*)((char*)(&pArg1->p00[pArg1->n08]) - 192);
    if (pLocal1 != pLocal2)
        sub_0000000141490610(pLocal1, sub_000000014148D8D0(pLocal2));
    --pArg1->n08;
    unsigned char nLocal3;
    sub_0000000141489120(pLocal2, nLocal3);
    return pLocal1;
}
