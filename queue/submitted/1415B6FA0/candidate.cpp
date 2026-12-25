// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001409E2D30(D2AssertSite*, const char*, ...);   // 0x00000001409E2D30
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001409E2D30(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1415B6FA0;
struct Object_1415B6FA0
{
    void* p00;                          // 0x00
};

void* sub_0000000141416C00(int);   // 0x0000000141416C00
namespace UISystem { 
bool GetRenderingToHD();   // 0x000000014158F0B0
}
void sub_00000001415B7020(void*);   // 0x00000001415B7020

// 0x00000001415B6FA0
void sub_00000001415B6FA0(Object_1415B6FA0* pArg1, int nArg2)
{
#line 198 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\Sprite.cpp"
    D2_ASSERT_TEXT_MESSAGE(UISystem::GetRenderingToHD(), "UISystem::GetRenderingToHD()", "Capture sprites are HD-only feature");
    if (UISystem::GetRenderingToHD())
    {
        sub_00000001415B7020(pArg1);
        pArg1->p00 = sub_0000000141416C00(nArg2);
    }
}
