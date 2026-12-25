// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143596510;
struct Object_143596510
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};

// 0x0000000143596510
void SetPriority(Object_143596510* pArg1, int nArg2)
{
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_download_request.cpp"
    D2_ASSERT_TEXT(pArg1->n54 == 0, "m_retryToken == tactCdnKeyResolver::InvalidRetryToken");
    pArg1->n54 = nArg2;
}
