// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))



// 0x000000014333FCA0
unsigned int sub_000000014333FCA0(unsigned char nArg1, unsigned int nArg2, unsigned int nArg3)
{
#line 34 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_state_cache.h"
    D2_ASSERT_TEXT((unsigned int)nArg1 < 8, "uint32(stage) < 8");
#line 35 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_state_cache.h"
    D2_ASSERT_TEXT(nArg2 < 14, "slot < D3D11_COMMONSHADER_CONSTANT_BUFFER_API_SLOT_COUNT");
#line 36 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_state_cache.h"
    D2_ASSERT_TEXT(!(nArg3 & 15), "(size & 15) == 0");
#line 37 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_state_cache.h"
    D2_ASSERT_TEXT(nArg3 >> 4 <= 0xFFFF, "(size >> 4) <= 0xffff");
    return nArg1 << 20 | nArg2 << 16 | nArg3 >> 4;
}
