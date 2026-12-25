// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140CB94C0(D2AssertSite*, const char*, ...);   // 0x0000000140CB94C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140CB94C0(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001403A5B70(D2AssertSite*, const char*, ...);   // 0x00000001403A5B70
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001403A5B70(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403A5B70(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1416A1C40;
struct Object_1416A1C40
{
    char _unk0x00[0x98];
    int n98;                            // 0x98
    int n9C;                            // 0x9C
    int nA0;                            // 0xA0
    int nA4;                            // 0xA4
};


// 0x00000001416A1C40
void sub_00000001416A1C40(Object_1416A1C40* pArg1)
{
#line 19 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\LayoutItemWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->n98 <= pArg1->n9C, "m_minWidth <= m_maxWidth", "Min width cannot be greater than max width");
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\LayoutItemWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001403A5B70(pArg1->nA0 <= pArg1->nA4, "m_minHeight <= m_maxHeight", "Min height cannot be greater than max height");
}
