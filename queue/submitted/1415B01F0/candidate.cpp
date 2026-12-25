// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140516440(D2AssertSite*, const char*, ...);   // 0x0000000140516440
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516440(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001409E2D30(D2AssertSite*, const char*, ...);   // 0x00000001409E2D30
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001409E2D30(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001409E2D30(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1415B01F0;
struct Object_1415B01F0
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x1A];
    unsigned char n52;                  // 0x52
    char _unk0x53[0x1D];
    int n70;                            // 0x70
    int n74;                            // 0x74
    int n78;                            // 0x78
    int n7C;                            // 0x7C
};


// 0x00000001415B01F0
void sub_00000001415B01F0(Object_1415B01F0* pArg1)
{
    if (pArg1->n52)
    {
#line 44 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\Widget.cpp"
        D2_ASSERT_TEXT_MESSAGE(!pArg1->n70 && !pArg1->n74 && !pArg1->n78 && !pArg1->n7C, "m_rect.x == 0 && m_rect.y == 0 && m_rect.width == 0 && m_rect.height == 0", "Widget: rect and fitToParent fields are mutually exclusive");
#line 45 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\Widget.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_00000001409E2D30(pArg1->p30, "m_parent", "Cannot fitToParent with null parent");
    }
}
