// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A31A10;
struct Object_142A31A10
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

void* sub_0000000142A31270(void*, void*);   // 0x0000000142A31270
int sub_0000000142A31BA0(void*);   // 0x0000000142A31BA0

// 0x0000000142A31A10
void* sub_0000000142A31A10(Object_142A31A10* pArg1, int nArg2)
{
#line 138 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\include\\bsCore\\bsRingBuffer.h"
    D2_ASSERT_TEXT(nArg2 < sub_0000000142A31BA0(pArg1), "uOffset < Size()");
    if (pArg1->n1C == 0)
        return nullptr;
    int entry = pArg1->n18 - nArg2;
    if (entry < 0)
    {
        if (pArg1->n1C < sub_0000000142A31BA0(pArg1))
            return nullptr;
        entry += sub_0000000142A31BA0(pArg1);
    }
#line 153 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\include\\bsCore\\bsRingBuffer.h"
    D2_ASSERT(entry >= 0);
#line 154 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\include\\bsCore\\bsRingBuffer.h"
    D2_ASSERT_TEXT(entry < sub_0000000142A31BA0(pArg1), "entry < (int32)Size()");
    Object_142A31A10* pLocal1 = pArg1;
    return sub_0000000142A31270(pLocal1, (void*)(long long)entry);
}
