// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141824B90;
struct Object_14181AFA0;
struct Object_14181AFA0
{
    char _unk0x00[0x4CC];
    unsigned char n4CC;                 // 0x4CC
};

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
void sub_0000000141807ED0(void*, void*, int, int, unsigned char);   // 0x0000000141807ED0
void sub_0000000141824B90(Object_141824B90*, int);   // 0x0000000141824B90
int sub_0000000141825560(void*);   // 0x0000000141825560

// 0x000000014181AFA0
void sub_000000014181AFA0(unsigned short nArg1, float fArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    if (nArg1 >= 0x800)
    {
#line 5392 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)nArg1])
    {
#line 5392 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    Object_14181AFA0* pLocal1 = (Object_14181AFA0*)((long long*)g_0000000149A25A08)[(unsigned int)nArg1];
    if (sub_0000000141825560(&pLocal1->n4CC))
    {
#line 5398 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    sub_0000000141824B90((Object_141824B90*)(&pLocal1->n4CC), 1);
    __m128 nLocal2 = sub_0000000141123A60(fArg2);
    __m128 nLocal3 = nLocal2;
    sub_0000000141807ED0(pLocal1, &nLocal3, nArg3, nArg4, nArg5);
    sub_0000000141824B90((Object_141824B90*)(&pLocal1->n4CC), 0);
}
