// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A292E0;
struct Object_142A292E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
};

void* sub_0000000142A2B430(void*, unsigned char);   // 0x0000000142A2B430
void* sub_0000000142A2B460(void*, int);   // 0x0000000142A2B460
void* sub_0000000142A3E5B0(void*, void*);   // 0x0000000142A3E5B0
void* sub_0000000142A3E770(void*, void*, int);   // 0x0000000142A3E770

// 0x0000000142A292E0
void sub_0000000142A292E0(Object_142A292E0* pArg1, void* pArg2)
{
    switch (pArg1->n10)
    {
    case 0:
        sub_0000000142A2B430(pArg2, (unsigned char)pArg1->n10);
        return;
    case 1:
        sub_0000000142A2B430(pArg2, (unsigned char)pArg1->n10);
        sub_0000000142A2B460(pArg2, (int)pArg1->p00);
        return;
    case 2:
        sub_0000000142A2B430(pArg2, (unsigned char)pArg1->n10);
        sub_0000000142A3E770(pArg2, &pArg1->p00, 16);
        return;
    case 3:
        sub_0000000142A2B430(pArg2, (unsigned char)pArg1->n10);
        sub_0000000142A3E5B0(pArg2, pArg1->p00);
        return;
    }
#line 398 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSockAddr.cpp"
    D2_ASSERT_TEXT(!"Unsupported address family", "!\"Unsupported address family\"");
}
