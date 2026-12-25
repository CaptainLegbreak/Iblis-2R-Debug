// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14102C790;
struct Object_14102C790_1;
struct Object_14102C790_1
{
    Object_14102C790* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
};
struct Object_14102C790
{
    char _unk0x00[0x1C0];
};

void* sub_0000000141015B60(void*, unsigned char);   // 0x0000000141015B60
void* sub_0000000141018A90(void*);   // 0x0000000141018A90
void* sub_000000014101ED60(void*, void*);   // 0x000000014101ED60

// 0x000000014102C790
void* sub_000000014102C790(Object_14102C790_1* pArg1, Object_14102C790* pArg2)
{
#line 692 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
    D2_ASSERT_TEXT(pArg2 - pArg1->p00 < pArg1->n08, "uintptr_t(position - m_elements) < m_size");
    Object_14102C790* pLocal1 = pArg2;
    Object_14102C790* pLocal2 = (Object_14102C790*)((char*)(&pArg1->p00[pArg1->n08]) - 448);
    if (pLocal1 != pLocal2)
        sub_000000014101ED60(pLocal1, sub_0000000141018A90(pLocal2));
    --pArg1->n08;
    unsigned char nLocal3;
    sub_0000000141015B60(pLocal2, nLocal3);
    return pLocal1;
}
