// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143561F70;
struct Object_143561C00;
struct Object_143561C00
{
    char _unk0x00[0x408];
    unsigned char n408;                 // 0x408
};

static thread_local char g_000000014BD2D38B[1];   // 0x000000014BD2D38B
// iblis: differs only its bytes are used here
void sub_0000000143561F70(Object_143561F70*);   // 0x0000000143561F70
void sub_0000000143795580(void*);   // 0x0000000143795580

// 0x0000000143561C00
void sub_0000000143561C00(Object_143561C00* pArg1)
{
#line 189 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_queue.cpp"
    D2_ASSERT_TEXT(*(unsigned char*)g_000000014BD2D38B > 0, "_tactQueueingBatchNestCount > 0");
    --*(unsigned char*)g_000000014BD2D38B;
    if (!*(unsigned char*)g_000000014BD2D38B)
    {
        sub_0000000143561F70((Object_143561F70*)pArg1);
        sub_0000000143795580(&pArg1->n408);
    }
}
