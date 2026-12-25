// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14317F2B0;
struct Object_14317F2B0_1;
struct Object_14317F2B0_1
{
    Object_14317F2B0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
};
struct Object_14317F2B0
{
    char _unk0x00[0x18];
};

void sub_0000000143176B80(void*, unsigned char);   // 0x0000000143176B80
void* sub_0000000143177650(void*);   // 0x0000000143177650

// 0x000000014317F2B0
void* sub_000000014317F2B0(Object_14317F2B0_1* pArg1, Object_14317F2B0* pArg2)
{
#line 364 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\dynamic_array.h"
    D2_ASSERT_TEXT(pArg2 - pArg1->p00 < pArg1->n08, "uintptr_t(position - m_elements) < m_size");
    Object_14317F2B0* pLocal1 = pArg2;
    Object_14317F2B0* pLocal2 = (Object_14317F2B0*)((char*)(&pArg1->p00[pArg1->n08]) - 24);
    if (pLocal1 != pLocal2)
        *pLocal1 = *(Object_14317F2B0*)sub_0000000143177650(pLocal2);
    --pArg1->n08;
    unsigned char nLocal3;
    sub_0000000143176B80(pLocal2, nLocal3);
    return pLocal1;
}
