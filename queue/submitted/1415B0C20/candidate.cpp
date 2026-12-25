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
struct Object_1415B0C20;
struct Object_1415B0C20
{
    char _unk0x00[0x52];
    unsigned char n52;                  // 0x52
    char _unk0x53[0x21];
    int n74;                            // 0x74
};


// 0x00000001415B0C20
void sub_00000001415B0C20(Object_1415B0C20* pArg1, int nArg2)
{
#line 335 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\Widget.cpp"
    D2_ASSERT_TEXT_MESSAGE(!pArg1->n52, "!m_fitToParent", "Setting y of a fitToParent widget would set the parent's y, this is likely unintended");
    pArg1->n74 = nArg2;
}
