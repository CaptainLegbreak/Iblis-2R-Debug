// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144B14BF0;
struct Object_144B14BF0_1;
struct Object_144B14BF0_1
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
};
struct Object_144B14BF0
{
    char _unk0x00[0x14];
    float f14;                              // 0x14
};

void* sub_000000014060B0C0(void*, void*);   // 0x000000014060B0C0
bool sub_0000000144B16E90(void*);   // 0x0000000144B16E90
bool sub_0000000144B16EE0(void*);   // 0x0000000144B16EE0
int sub_0000000144B17000(void*);   // 0x0000000144B17000
int sub_0000000144B17020(void*);   // 0x0000000144B17020

// 0x0000000144B14BF0
void sub_0000000144B14BF0(Object_144B14BF0* pArg1, long long nArg2, void* pArg3, Object_144B14BF0_1* pArg4)
{
#line 108 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_metering.cpp"
    D2_ASSERT_TEXT(sub_0000000144B16E90(pArg3), "methodConfig.has_rate_limit_count()");
#line 109 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_metering.cpp"
    D2_ASSERT_TEXT(sub_0000000144B16EE0(pArg3), "methodConfig.has_rate_limit_seconds()");
    float fLocal1 = (float)(unsigned int)sub_0000000144B17000(pArg3);
    float fLocal2 = (float)(unsigned int)sub_0000000144B17020(pArg3);
    if (fLocal2 > 0.0f && nArg2 > 0)
    {
        float fLocal3 = fLocal1 / fLocal2 * pArg1->f14;
        float fLocal4 = (float)nArg2 / 1e+06f;
        float fLocal5 = fLocal3 * fLocal4;
        pArg4->f08 += fLocal5;
        pArg4->f08 = *(float*)sub_000000014060B0C0(&pArg4->f08, &fLocal1);
    }
}
