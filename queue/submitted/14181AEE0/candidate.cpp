// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_14181AEE0;
struct Object_14181AEE0
{
    char _unk0x00[0x510];
    __m128 n510;                        // 0x510
};

extern __m128 g_0000000145FEE170;   // 0x0000000145FEE170
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08

// 0x000000014181AEE0
__m128 sub_000000014181AEE0(unsigned short nArg1)
{
    if (nArg1 >= 0x800)
    {
#line 5384 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FEE170;
    }
    if (!((long long*)g_0000000149A25A08)[nArg1])
    {
#line 5384 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FEE170;
    }
    Object_14181AEE0* pLocal1 = (Object_14181AEE0*)((long long*)g_0000000149A25A08)[nArg1];
    return pLocal1->n510;
}
