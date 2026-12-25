// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403B2FD0(D2AssertSite*, const char*, ...);   // 0x00000001403B2FD0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403B2FD0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000142EE6E60(void*, void*, void*);   // 0x0000000142EE6E60
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142EDA110
unsigned char sub_0000000142EDA110(void* pArg1, void** pArg2, void** pArg3)
{
    if (sub_0000000142EE6E60(pArg1, *pArg2, *pArg3))
    {
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\sort.h"
        D2_ASSERT_TEXT_MESSAGE(!sub_0000000142EE6E60(pArg1, *pArg3, *pArg2), "!comp(y, x)", "Not a valid strict weak ordering");
        return 1;
    }
    return 0;
}
