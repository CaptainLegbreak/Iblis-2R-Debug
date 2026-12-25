// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140574BA0;
struct Object_140574BA0_1;
struct Object_140574BA0_1
{
    char _unk0x00[0x8];
    Object_140574BA0_1** p08;               // 0x08
};
struct Object_140574BA0
{
    Object_140574BA0_1* p00;                // 0x00
    Object_140574BA0_1** p08;               // 0x08
    long long n10;                          // 0x10
};

void* sub_000000014056FE10(void*, void*);   // 0x000000014056FE10
void* sub_0000000140573B90(void*, int);   // 0x0000000140573B90
void sub_0000000140577980(void*, void*);   // 0x0000000140577980

// 0x0000000140574BA0
void sub_0000000140574BA0(Object_140574BA0* pArg1, Object_140574BA0* pArg2)
{
    unsigned char nLocal1;
    sub_000000014056FE10(&nLocal1, pArg1);
#line 987 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\list.h"
    D2_ASSERT_TEXT(pArg2 != pArg1, "p != &m_end");
    pArg2->p00->p08 = pArg2->p08;
    *pArg2->p08 = pArg2->p00;
    Object_140574BA0* pLocal2 = pArg2;
    sub_0000000140573B90(pLocal2, 0);
    sub_0000000140577980(&nLocal1, pLocal2);
    --pArg1->n10;
}
