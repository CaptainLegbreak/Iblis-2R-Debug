// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void* sub_0000000142A3EB00(void*, void*, void*);   // 0x0000000142A3EB00
void* sub_0000000142A3F680(void*, void*, int);   // 0x0000000142A3F680
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000142A47B40(void*);   // 0x0000000142A47B40
int sub_0000000142A47B60(void*);   // 0x0000000142A47B60

// 0x0000000142A3E9B0
void* sub_0000000142A3E9B0(void* pArg1, void* pArg2)
{
#line 644 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsDataStore.cpp"
    D2_ASSERT_TEXT(pArg1 != pArg2, "this != &rVal");
    int nLocal1 = sub_0000000142A47B40(pArg2);
    unsigned int nLocal2 = nLocal1 - sub_0000000142A47B60(pArg2);
    void* pLocal3;
    sub_0000000142A3F680(pArg2, &pLocal3, nLocal2);
    sub_0000000142A3EB00(pArg1, pLocal3, (void*)(unsigned long long)nLocal2);
    return pArg1;
}
