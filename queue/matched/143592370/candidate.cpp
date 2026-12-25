// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_143592370;
struct Object_143592370
{
    char _unk0x00[0x48];
    E8 n48;                             // 0x48
    char _unk0x49[0x97];
    unsigned char nE0;                  // 0xE0
};


// 0x0000000143592370
void sub_0000000143592370(Object_143592370* pArg1)
{
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
    D2_ASSERT_TEXT(pArg1->n48 == E8(), "m_stage == tactAsyncSpanStreamStage::Unknown");
    pArg1->nE0 = 1;
}
