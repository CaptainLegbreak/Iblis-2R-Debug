// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14060F7F0;
struct Object_14060F7F0_1;
struct Object_14060F7F0_1
{
    Object_14060F7F0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
};
struct Object_14060F7F0
{
    char _unk0x00[0x18];
};

void* sub_000000014060A030(void*, unsigned char);   // 0x000000014060A030
void* sub_000000014060B150(void*);   // 0x000000014060B150
void* sub_000000014060C320(void*, void*);   // 0x000000014060C320

// 0x000000014060F7F0
void* sub_000000014060F7F0(Object_14060F7F0_1* pArg1, Object_14060F7F0* pArg2)
{
#line 692 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
    D2_ASSERT_TEXT(pArg2 - pArg1->p00 < pArg1->n08, "uintptr_t(position - m_elements) < m_size");
    Object_14060F7F0* pLocal1 = pArg2;
    Object_14060F7F0* pLocal2 = (Object_14060F7F0*)((char*)(&pArg1->p00[pArg1->n08]) - 24);
    if (pLocal1 != pLocal2)
        sub_000000014060C320(pLocal1, sub_000000014060B150(pLocal2));
    --pArg1->n08;
    unsigned char nLocal3;
    sub_000000014060A030(pLocal2, nLocal3);
    return pLocal1;
}
