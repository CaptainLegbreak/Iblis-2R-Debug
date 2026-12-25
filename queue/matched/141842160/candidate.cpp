// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_1418250F0;
struct Object_141832910;
struct Object_141839EC0;
struct Object_141839EC0_1;
struct Object_141842160;
struct Object_141842160_1;
struct Object_141842160_2;
struct Object_141842160
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_141842160_1
{
    char _unk0x00[0x90];
    unsigned short n90;                 // 0x90
};
struct Object_141842160_2
{
    char _unk0x00[0x4CC];
    unsigned char n4CC;                 // 0x4CC
    char _unk0x4CD[0x33];
    unsigned char n500;                 // 0x500
    char _unk0x501[0x127];
    unsigned char n628;                 // 0x628
};

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
int sub_0000000141825560(void*);   // 0x0000000141825560
bool sub_0000000141832910(Object_141832910*, int);   // 0x0000000141832910
int sub_0000000141839EC0(Object_141839EC0*, Object_141839EC0_1*);   // 0x0000000141839EC0

// 0x0000000141842160
void sub_0000000141842160(Object_141842160 tArg1)
{
    if (tArg1.n06 >= 0x800)
    {
        return;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return;
    }
    void* pLocal1 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628);
    if (!sub_0000000141832910((Object_141832910*)pLocal1, tArg1.n00))
    {
#line 2222 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    void* pLocal2;
    if (tArg1.n04 != ((Object_141842160_1*)sub_00000001418250F0((Object_1418250F0*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628)), tArg1.n00))->n90)
    {
#line 2222 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    Object_141842160_2* pLocal3 = (Object_141842160_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    if (sub_0000000141825560(&pLocal3->n4CC))
    {
#line 2227 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    void* pLocal4 = &pLocal3->n628;
    void* pLocal5 = sub_00000001418250F0((Object_1418250F0*)pLocal4, tArg1.n00);
    sub_0000000141839EC0((Object_141839EC0*)pLocal5, (Object_141839EC0_1*)pLocal3);
    pLocal3->n500 = 1;
}
