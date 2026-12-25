// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_1435BA890;
struct Object_1435BA890
{
    char _unk0x00[0x1B8];
    unsigned int n1B8;                  // 0x1B8
    unsigned char n1BC;                 // 0x1BC
};

void sub_00000001435B57F0(void*, unsigned char);   // 0x00000001435B57F0

// 0x00000001435BA890
void sub_00000001435BA890(Object_1435BA890* pArg1, E8 nArg2)
{
#line 1465 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(pArg1->n1B8 > 0, "m_activeRetries > 0");
    --pArg1->n1B8;
    if (nArg2 != E8() && nArg2 != (E8)2)
    {
        pArg1->n1BC = 1;
    }
    if (pArg1->n1B8 > 0)
    {
        return;
    }
    sub_00000001435B57F0(pArg1, 8);
}
