// Starting point from Iblis-Resurrected, ReleaseAssert 0x1411702E0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Name table lookup: asserts the type is below 0x13 and returns its entry in 0x14287D5E0.
#include "D2Assert.h"

extern const char* const g_000000014287D5E0[0x13];

// 0x0000000143533950
const char* sub_0000000143533950(unsigned char nType)
{
#line 47 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\type_ops.cpp"
    D2_ASSERT(result < tactResult::_Count);
    return g_000000014287D5E0[nType];
}
