// Name table lookup: asserts the type is below 0x18 and returns its entry in 0x142883950.
#include "D2Assert.h"

enum class casResult : unsigned int
{
    Count = 0x18
};

extern const char* const g_0000000149AD3970[0x18];   // 0x0000000149AD3970

// 0x00000001435F0750
const char* sub_00000001435F0750(casResult code)
{
#line 40 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\types.cpp"
    D2_ASSERT(code < casResult::Count);
    return g_0000000149AD3970[static_cast<unsigned int>(code)];
}
