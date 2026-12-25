// The code of 0x00000001415B0C80 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001415B3080(D2AssertSite*, const char*, ...);   // 0x00000001415B3080
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001415B3080(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_142A47C40;
struct Object_142A47C40
{
    char _unk0x00[8];
    unsigned char n08;                  // 0x08
    char _unk0x53[0x27];
    int n30;                            // 0x30
};


// 0x0000000142A47C40
void sub_0000000142A47C40(Object_142A47C40* pArg1, int nArg2)
{
#line 341 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\Widget.cpp"
    D2_ASSERT_TEXT_MESSAGE(!pArg1->n08, "!m_fitToParent", "Setting width of a fitToParent widget would set the parent's width, this is likely unintended");
    pArg1->n30 = nArg2;
}
