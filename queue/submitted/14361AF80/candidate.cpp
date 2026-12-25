// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum
{
    casDynamicMaxSegmentCount = 1023,
};
struct Object_14361AE20;
struct Object_14361AE20
{
    unsigned char n00[1];                   // 0x00
    char _unk0x01[0xF];
};

int sub_000000014361AE20(Object_14361AE20*, unsigned char);   // 0x000000014361AE20

// 0x000000014361AF80
void sub_000000014361AF80(Object_14361AE20* pArg1, int nArg2, unsigned int maxSegments, Object_14361AE20* pArg4)
{
    for (unsigned int nLocal1 = 0; nLocal1 < 16; ++nLocal1)
    {
        Object_14361AE20* pLocal2 = &pArg4[(unsigned long long)nLocal1];
        *pLocal2 = *pArg1;
        if (maxSegments > 256)
        {
#line 390 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
            D2_ASSERT(maxSegments <= casDynamicMaxSegmentCount);
            pLocal2->n00[1] = (unsigned char)nArg2;
            pLocal2->n00[2] = (unsigned char)((unsigned int)nArg2 >> 8);
        }
        else
            pLocal2->n00[1] = (unsigned char)nArg2;
        pLocal2->n00[0] = 0;
        for (; pLocal2->n00[0] < 255; ++pLocal2->n00[0])
        {
            if (sub_000000014361AE20(pLocal2, 1) == nLocal1)
                break;
        }
#line 406 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
        D2_ASSERT_TEXT(pLocal2->n00[0] < 255, "newKey.data[0] < uint8(-1)");
    }
}
