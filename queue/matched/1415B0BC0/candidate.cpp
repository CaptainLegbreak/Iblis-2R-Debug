// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140727580(D2AssertSite*, const char*, ...);   // 0x0000000140727580
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140727580(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1415B0BC0;
struct Object_1415B0BC0
{
    char _unk0x00[0x52];
    unsigned char n52;                  // 0x52
    char _unk0x53[0x1D];
    int n70;                            // 0x70
};


// 0x00000001415B0BC0
void sub_00000001415B0BC0(Object_1415B0BC0* pArg1, int nArg2)
{
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\Widget.cpp"
    D2_ASSERT_TEXT_MESSAGE(!pArg1->n52, "!m_fitToParent", "Setting x of a fitToParent widget would set the parent's x, this is likely unintended");
    pArg1->n70 = nArg2;
}
