// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14354B6B0;
struct Object_14354AFB0;
struct Object_14354AFB0
{
    char _unk0x00[0xE0];
    unsigned char nE0;                  // 0xE0
};

static thread_local unsigned char g_000000014BD2D389;   // 0x000000014BD2D389
void sub_000000014354B6B0(Object_14354B6B0*);   // 0x000000014354B6B0
void sub_0000000143795580(void*);   // 0x0000000143795580

// 0x000000014354AFB0
void sub_000000014354AFB0(Object_14354AFB0* pArg1)
{
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\read_queue.cpp"
    D2_ASSERT_TEXT(g_000000014BD2D389 > 0, "_tactQueueingBatchNestCount > 0");
    --g_000000014BD2D389;
    if (!g_000000014BD2D389)
    {
        sub_000000014354B6B0((Object_14354B6B0*)pArg1);
        sub_0000000143795580(&pArg1->nE0);
    }
}
