// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_143551770;
struct Object_143551770
{
    char _unk0x00[0x50];
    E8 n50;                             // 0x50
    char _unk0x51[0x6C];
    unsigned char nBD;                  // 0xBD
};


// 0x0000000143551770
void sub_0000000143551770(Object_143551770* pArg1)
{
#line 175 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(pArg1->n50 == E8(), "m_stage == tactAsyncFileReadStage::Unknown");
    pArg1->nBD = 1;
}
