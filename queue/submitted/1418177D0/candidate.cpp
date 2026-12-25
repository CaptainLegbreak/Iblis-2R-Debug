// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void sub_00000001418CCF20(void*, void*, int);   // 0x00000001418CCF20

// 0x00000001418177D0
void sub_00000001418177D0(unsigned short nArg1, void* pArg2)
{
    if (nArg1 >= 0x800)
    {
#line 214 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    if (!((long long*)g_0000000149A25A08)[nArg1])
    {
#line 214 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    void* pLocal1 = (void*)((long long*)g_0000000149A25A08)[nArg1];
    sub_00000001418CCF20(pArg2, pLocal1, 16);
}
