// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142DA35D0;
struct Object_142DA35D0_1;
struct Object_142DA35D0
{
    int n00;                            // 0x00
};
struct Object_142DA35D0_1
{
    char _unk0x00[0x8C];
    int n8C;                            // 0x8C
};


// 0x0000000142DA35D0
void sub_0000000142DA35D0(Object_142DA35D0_1* pArg1, Object_142DA35D0* pArg2)
{
#line 1045 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp"
    D2_ASSERT_TEXT(pArg2, "frameSettings != null");
#line 1046 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp"
    D2_ASSERT_TEXT(pArg2->n00 < 3, "frameSettings->frameIndex < PopcornBatchTypes::kMaxQueuedCollectedFrame");
    pArg1->n8C = pArg2->n00;
}
