// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_1418250F0;
struct Object_141832910;
struct Object_141843720;
struct Object_141843720_1;
struct Object_141843720
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_141843720_1
{
    char _unk0x00[0x90];
    unsigned short n90;                 // 0x90
};

extern unsigned short g_0000000145FF0CD0;   // 0x0000000145FF0CD0
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
bool sub_0000000141832910(Object_141832910*, int);   // 0x0000000141832910

// 0x0000000141843720
int sub_0000000141843720(Object_141843720 tArg1)
{
    if (tArg1.n06 >= 0x800)
    {
        return g_0000000145FF0CD0;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return g_0000000145FF0CD0;
    }
    void* pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628);
    if (!sub_0000000141832910((Object_141832910*)pLocal2, tArg1.n00))
    {
#line 2380 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF0CD0;
    }
    void* pLocal3;
    if (tArg1.n04 != ((Object_141843720_1*)sub_00000001418250F0((Object_1418250F0*)(pLocal3 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628)), tArg1.n00))->n90)
    {
#line 2380 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF0CD0;
    }
    unsigned short nLocal1 = tArg1.n06;
    return nLocal1;
}
