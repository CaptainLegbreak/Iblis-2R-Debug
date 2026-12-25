// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_143575960;
struct Object_143575960
{
    char _unk0x00[0x40];
    E8 n40;                             // 0x40
    char _unk0x41[0x147];
    unsigned char n188;                 // 0x188
};


// 0x0000000143575960
void sub_0000000143575960(Object_143575960* pArg1)
{
#line 104 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_make_resident_state.cpp"
    D2_ASSERT_TEXT(pArg1->n40 == E8(), "m_stage == tactAsyncFileMakeResidentStage::Unknown");
    pArg1->n188 = 1;
}
