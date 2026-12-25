// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141818F70;
struct Object_141818F70
{
    char _unk0x00[0x4CC];
    unsigned char n4CC;                 // 0x4CC
    char _unk0x4CD[0x13];
    void* p4E0;                         // 0x4E0
};

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
extern char g_0000000149A25A10[];   // 0x0000000149A25A10
int sub_0000000141825560(void*);   // 0x0000000141825560

// 0x0000000141818F70
void sub_0000000141818F70(unsigned short nArg1, void* pArg2)
{
    if (nArg1 >= 0x800)
    {
#line 4936 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    if (!((long long*)g_0000000149A25A08)[nArg1])
    {
#line 4936 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    Object_141818F70* pLocal1 = (Object_141818F70*)((long long*)g_0000000149A25A08)[nArg1];
    if (sub_0000000141825560(&pLocal1->n4CC))
    {
#line 4941 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    if (!pArg2)
    {
        pLocal1->p4E0 = g_0000000149A25A10;
        return;
    }
    pLocal1->p4E0 = pArg2;
}
