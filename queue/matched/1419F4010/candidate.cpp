// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1419F4010;
struct Object_1419F4010
{
    long long n00;                          // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
    void** p18;                             // 0x18
};

// 0x00000001419F4010
void sub_00000001419F4010(Object_1419F4010* pArg1, long long nArg2)
{
#line 585 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\BitManip\\BitManip.cpp"
    D2_ASSERT_TEXT(pArg1->n08 >= (long long)(&pArg1->p18[pArg1->n10]) + nArg2, "ptBuffer->nBitLength >= 8 * ptBuffer->nCurByte + ptBuffer->nCurBit + nBits");
    unsigned long long nLocal1 = (long long)(&pArg1->p18[pArg1->n10]) + nArg2;
    long long nLocal2 = nLocal1 / 8;
    pArg1->n00 = nLocal2 - pArg1->n10 + pArg1->n00;
    pArg1->p18 = (void**)(nLocal1 & 7);
    pArg1->n10 = nLocal2;
}
