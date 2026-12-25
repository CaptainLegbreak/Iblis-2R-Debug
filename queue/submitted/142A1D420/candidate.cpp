// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall getsockopt(void*, int, int, void*, void*);

void sub_0000000140DFE360(void*);   // 0x0000000140DFE360

// 0x0000000142A1D420
bool sub_0000000142A1D420(void* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = 4;
    int nLocal3 = getsockopt(pArg1, 6, 1, &nLocal1, &nLocal2);
#line 109 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\include\\bsNetwork\\bsSocketMacros.h"
    D2_ASSERT_TEXT(!nLocal3, "ret == 0");
    if (false)
    {
        sub_0000000140DFE360(&nLocal3);
    }
    return !nLocal1;
}
