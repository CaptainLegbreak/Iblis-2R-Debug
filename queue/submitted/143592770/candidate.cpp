// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143592770;
struct Object_143592770
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x28F];
    unsigned char n2D8;                 // 0x2D8
    char _unk0x2D9[0x7];
    void* p2E0;                         // 0x2E0
};

void sub_0000000143549240(void*, unsigned char);   // 0x0000000143549240

// 0x0000000143592770
void sub_0000000143592770(Object_143592770* pArg1, unsigned char nArg2)
{
#line 166 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
    D2_ASSERT_TEXT(!pArg1->n2D8 && !pArg1->p2E0, "!m_streamerActive && !m_download");
    pArg1->n48 = 4;
    sub_0000000143549240(pArg1, nArg2);
}
