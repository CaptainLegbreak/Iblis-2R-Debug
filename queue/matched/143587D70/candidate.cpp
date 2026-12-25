// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143587D70;
struct Object_143587D70
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    unsigned int n40;                       // 0x40
};

extern long long g_000000014821F620;   // 0x000000014821F620
extern long long g_000000014821F628;   // 0x000000014821F628
extern long long g_000000014821FF30;   // 0x000000014821FF30
void* sub_00000001403EE5A0();   // 0x00000001403EE5A0
bool sub_0000000140755210(long long, long long);   // 0x0000000140755210
void* sub_000000014358B3E0(void*, void*);   // 0x000000014358B3E0
void* sub_000000014358CA70(long long, double);   // 0x000000014358CA70

// 0x0000000143587D70
void sub_0000000143587D70(Object_143587D70* pArg1, double dArg2)
{
    long long nLocal1 = g_000000014821F620;
    for (unsigned int nLocal2 = 0; nLocal2 < pArg1->n40; ++nLocal2)
    {
        nLocal1 <<= 1;
        if (sub_0000000140755210(nLocal1, g_000000014821F628))
            break;
    }
    void* pLocal3 = sub_00000001403EE5A0();
    pArg1->p30 = pLocal3;
    void* pLocal4 = sub_000000014358CA70(*(long long*)sub_000000014358B3E0(&nLocal1, &g_000000014821F628), dArg2);
    pArg1->p38 = pLocal4;
    ++pArg1->n40;
#line 501 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_key_resolver.cpp"
    D2_ASSERT_TEXT(sub_0000000140755210((long long)pArg1->p38, g_000000014821FF30), "entry.penaltyRemaining > bcDuration_Zero");
}
