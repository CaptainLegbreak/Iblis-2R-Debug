// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143561B10;
struct Object_143561B10
{
    char _unk0x00[0x408];
    unsigned char n408;                 // 0x408
};

extern char g_0000000148216D81[];   // 0x0000000148216D81
static thread_local unsigned char g_000000014BD2D38B;   // 0x000000014BD2D38B
void sub_0000000140A5F4C0(void*);   // 0x0000000140A5F4C0
void LockRead(void*);   // 0x0000000143795500

// 0x0000000143561B10
void sub_0000000143561B10(Object_143561B10* pArg1)
{
#line 178 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_queue.cpp"
    D2_ASSERT_TEXT(g_000000014BD2D38B < 255, "_tactQueueingBatchNestCount < _tactQueueingBatchNestCountMax");
    if (false)
    {
        sub_0000000140A5F4C0(g_0000000148216D81);
    }
    ++g_000000014BD2D38B;
    if (g_000000014BD2D38B == 1)
    {
        LockRead(&pArg1->n408);
    }
}
