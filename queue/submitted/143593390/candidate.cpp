// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_143593390;
struct Object_143593390
{
    bool sub_0000000143593390();
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x28F];
    unsigned char m_streamerActive;         // 0x2D8
    char _unk0x2D9[0x7];
    void* m_download;                       // 0x2E0
    char _unk0x2E8[0x8];
    bool b2F0;                              // 0x2F0
};

// 0x0000000143593390
bool Object_143593390::sub_0000000143593390()
{
#line 348 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
    D2_ASSERT_TEXT(Byte(this->n48) == Byte(3), "m_stage == tactAsyncSpanStreamStage::Finalize");
#line 349 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
    D2_ASSERT(!m_download);
#line 350 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_span_stream_state.cpp"
    D2_ASSERT(!m_streamerActive);
    this->n48 = 4;
    return this->b2F0;
}
