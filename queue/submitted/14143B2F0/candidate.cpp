// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403B2FD0(D2AssertSite*, const char*, ...);   // 0x00000001403B2FD0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403B2FD0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_14143EB20;
struct Object_14143EB20_2;

bool sub_000000014143EB20(void**, Object_14143EB20*, Object_14143EB20_2*);   // 0x000000014143EB20

// 0x000000014143B2F0
bool sub_000000014143B2F0(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_000000014143EB20(&pArg1, (Object_14143EB20*)pArg2, (Object_14143EB20_2*)pArg3))
    {
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\sort.h"
        D2_ASSERT_TEXT_MESSAGE(!sub_000000014143EB20(&pArg1, (Object_14143EB20*)pArg3, (Object_14143EB20_2*)pArg2), "!comp(y, x)", "Not a valid strict weak ordering");
        return true;
    }
    return false;
}
