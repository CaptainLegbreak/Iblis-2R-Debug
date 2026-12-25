// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

extern double g_0000000145BD9DA0[];   // 0x0000000145BD9DA0

// 0x00000001403DDEF0
double sub_00000001403DDEF0(int n)
{
#line 48 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\pow10.h"
    D2_ASSERT(n >= 0 && n <= 308);
    return g_0000000145BD9DA0[n];
}
