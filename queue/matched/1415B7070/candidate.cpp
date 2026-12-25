// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001406088E0(D2AssertSite*, const char*, ...);   // 0x00000001406088E0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406088E0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_141416E30_1;
struct Object_141416E30_2;

void* sub_0000000140539BB0(void*);   // 0x0000000140539BB0
void sub_0000000141416E30(Object_141416E30_1*, Object_141416E30_2*, int);   // 0x0000000141416E30
namespace UISystem { 
bool GetRenderingToHD();   // 0x000000014158F0B0
}

// 0x00000001415B7070
void sub_00000001415B7070(void* pArg1, void* pArg2, int nArg3)
{
#line 208 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\Sprite.cpp"
    D2_ASSERT_TEXT_MESSAGE(UISystem::GetRenderingToHD(), "UISystem::GetRenderingToHD()", "Multi-texture binding is HD-only feature");
    if (UISystem::GetRenderingToHD())
    {
        void* pLocal1 = sub_0000000140539BB0(pArg2);
        void* pLocal2 = sub_0000000140539BB0(pArg1);
        sub_0000000141416E30((Object_141416E30_1*)pLocal2, (Object_141416E30_2*)pLocal1, nArg3);
    }
}
