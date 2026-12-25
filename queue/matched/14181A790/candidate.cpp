// The code of 0x000000014181AA90 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_14181A790;
struct Object_14181A790
{
    char _unk0x00[0x4CC];
    unsigned char n4CC;                     // 0x4CC
    char _unk0x4CD[0x367];
    unsigned char n834;                     // 0x834
};

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
int sub_0000000141825560(void*);   // 0x0000000141825560

// 0x000000014181A790
void sub_000000014181A790(unsigned short nArg1, unsigned char nArg2)
{
    if (nArg1 >= 0x800)
    {
#line 5278 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    if (!((long long*)g_0000000149A25A08)[nArg1])
    {
#line 5278 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    Object_14181A790* pLocal1 = (Object_14181A790*)((long long*)g_0000000149A25A08)[nArg1];
    if (sub_0000000141825560(&pLocal1->n4CC))
    {
#line 5284 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    pLocal1->n834 = nArg2;
}
