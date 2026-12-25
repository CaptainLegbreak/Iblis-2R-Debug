// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403E1010;
struct Object_1403E1010
{
    unsigned long long n00;                 // 0x00
    int n08;                                // 0x08
};

double sub_00000001403E4B80();   // 0x00000001403E4B80

// 0x00000001403E1010
double sub_00000001403E1010(Object_1403E1010* pArg1)
{
#line 146 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\diyfp.h"
    D2_ASSERT_TEXT(pArg1->n00 <= 0x1FFFFFFFFFFFFF, "f <= kDpHiddenBit + kDpSignificandMask");
    if (pArg1->n08 < -1074)
        return 0.0f;
    if (pArg1->n08 >= 972)
        return sub_00000001403E4B80();
    long long nLocal1 = (long long)(pArg1->n08 == -1074 && !(pArg1->n00 & 0x10000000000000) ? nullptr : (void*)(long long)(pArg1->n08 + 0x433));
    long long nLocal2 = pArg1->n00 & 0xFFFFFFFFFFFFF | nLocal1 << 52;
    return *(double*)&nLocal2;
}
