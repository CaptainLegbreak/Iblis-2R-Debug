// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144B14E40;
struct Object_144B14E40_1;
struct Object_144B16F80;
struct Object_144B14E40_1
{
    char _unk0x00[0xC];
    float f0C;                              // 0x0C
};
struct Object_144B14E40
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    float f14;                              // 0x14
    float f18;                              // 0x18
};

void* sub_000000014060B0C0(void*, void*);   // 0x000000014060B0C0
int sub_0000000144B16C00(void*);   // 0x0000000144B16C00
bool sub_0000000144B16C60(void*);   // 0x0000000144B16C60
bool sub_0000000144B16D50(void*);   // 0x0000000144B16D50
float sub_0000000144B16F80(Object_144B16F80*);   // 0x0000000144B16F80

// 0x0000000144B14E40
void sub_0000000144B14E40(Object_144B14E40* pArg1, long long nArg2, Object_144B14E40_1* pArg3, Object_144B16F80* pArg4)
{
    if (!sub_0000000144B16C60(pArg4))
        return;
    if (nArg2 > 0)
    {
        float fLocal1 = sub_0000000144B16D50(pArg4) ? sub_0000000144B16F80(pArg4) * pArg1->f14 : pArg1->f18;
        float fLocal2 = (float)nArg2 / 1e+06f;
        pArg3->f0C += fLocal2 * fLocal1;
    }
    if (pArg1->n10)
    {
#line 194 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_metering.cpp"
        D2_ASSERT_TEXT(sub_0000000144B16C60(pArg4), "methodConfig.has_cap_balance()");
        float fLocal3 = (float)(unsigned int)sub_0000000144B16C00(pArg4);
        pArg3->f0C = *(float*)sub_000000014060B0C0(&fLocal3, &pArg3->f0C);
    }
}
