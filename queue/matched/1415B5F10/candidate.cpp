// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140608A10(D2AssertSite*, const char*, ...);   // 0x0000000140608A10
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140608A10(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1415B6640;
struct Object_1415B5F10;
struct Object_1415B5F10
{
    char _unk0x00[0x160];
    void* p160;                         // 0x160
};

void* sub_00000001415B6640(Object_1415B6640*);   // 0x00000001415B6640

// 0x00000001415B5F10
void sub_00000001415B5F10(Object_1415B5F10* pArg1, void* pArg2)
{
#line 82 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\Panel.cpp"
    D2_ASSERT_TEXT_MESSAGE((!pArg2 || sub_00000001415B6640((Object_1415B6640*)pArg2) == pArg1), "!widget || widget->GetParentPanel() == this", "Only children of the panel can be focused by it.");
    pArg1->p160 = pArg2;
}
