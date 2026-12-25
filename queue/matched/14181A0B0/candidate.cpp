// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_14181A0B0;
struct Object_14181A0B0_1;
struct Object_14181A0B0
{
    char _unk0x00[0x4CC];
    unsigned char n4CC;                 // 0x4CC
};
struct Object_14181A0B0_1
{
    __m128 n00;                         // 0x00
};

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void sub_000000014180EE60(void*, void*);   // 0x000000014180EE60
int sub_0000000141825560(void*);   // 0x0000000141825560

// 0x000000014181A0B0
void sub_000000014181A0B0(unsigned short nArg1, Object_14181A0B0_1* pArg2)
{
    if (nArg1 >= 0x800)
    {
#line 5185 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    if (!((long long*)g_0000000149A25A08)[nArg1])
    {
#line 5185 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    Object_14181A0B0* pLocal1 = (Object_14181A0B0*)((long long*)g_0000000149A25A08)[nArg1];
    if (sub_0000000141825560(&pLocal1->n4CC))
    {
#line 5191 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    __m128 nLocal2 = pArg2->n00;
    sub_000000014180EE60(pLocal1, &nLocal2);
}
