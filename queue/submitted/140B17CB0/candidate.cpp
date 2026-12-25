// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B17CB0;
struct Object_140B17CB0_1;
struct Object_140B17CB0_2;
struct Object_140B17CB0_3;
struct Object_140B17CB0_3
{
    char _unk0x00[0x8];
    Object_140B17CB0_3** p08;               // 0x08
};
struct Object_140B17CB0_2
{
    Object_140B17CB0_3* p00;                // 0x00
    Object_140B17CB0_3** p08;               // 0x08
};
struct Object_140B17CB0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    long long n18;                          // 0x18
};
struct Object_140B17CB0
{
    void* _unk0x00[2];
};

void* sub_0000000140B16FA0(void**, void**);   // 0x0000000140B16FA0
void sub_0000000140B18250(void**, void*);   // 0x0000000140B18250

// 0x0000000140B17CB0
void sub_0000000140B17CB0(Object_140B17CB0_1* pArg1, Object_140B17CB0_2* pArg2)
{
    Object_140B17CB0 tLocal1;
    sub_0000000140B16FA0((void**)(&tLocal1), (void**)pArg1);
#line 987 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\list.h"
    D2_ASSERT_TEXT((void*)pArg2 != (void*)(&pArg1->n08), "p != &m_end");
    pArg2->p00->p08 = pArg2->p08;
    *pArg2->p08 = pArg2->p00;
    Object_140B17CB0_2* pLocal2 = pArg2;
    sub_0000000140B18250((void**)(&tLocal1), pLocal2);
    --pArg1->n18;
}
