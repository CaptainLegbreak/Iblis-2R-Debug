// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14157FD20;
struct Object_14157FD20_1;
struct Object_14157FD20_1
{
    Object_14157FD20* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
};
struct Object_14157FD20
{
    char _unk0x00[0x10];
};

void* sub_000000014060B180(void*);   // 0x000000014060B180
void* Handle_14068CC20(void*, void*);   // 0x000000014060C2C0
void* sub_00000001415710C0(void*, unsigned char);   // 0x00000001415710C0

// 0x000000014157FD20
void* sub_000000014157FD20(Object_14157FD20_1* pArg1, Object_14157FD20* pArg2)
{
#line 692 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
    D2_ASSERT_TEXT(pArg2 - pArg1->p00 < pArg1->n08, "uintptr_t(position - m_elements) < m_size");
    Object_14157FD20* pLocal1 = pArg2;
    Object_14157FD20* pLocal2 = (Object_14157FD20*)((char*)(&pArg1->p00[pArg1->n08]) - 16);
    if (pLocal1 != pLocal2)
        Handle_14068CC20(pLocal1, sub_000000014060B180(pLocal2));
    --pArg1->n08;
    unsigned char nLocal3;
    sub_00000001415710C0(pLocal2, nLocal3);
    return pLocal1;
}
