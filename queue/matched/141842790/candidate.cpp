// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_1418250F0;
struct Object_141832910;
struct Object_141839730;
struct Object_141839730_1;
struct Object_141839EC0;
struct Object_141839EC0_1;
struct Object_141878EE0;
struct Object_141842790;
struct Object_141842790_1;
struct Object_141842790_2;
struct Object_141842790_3;
struct Object_141842790
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_141842790_1
{
    char _unk0x00[0x90];
    unsigned short n90;                 // 0x90
};
struct Object_141842790_2
{
    char _unk0x00[0x4CC];
    unsigned char n4CC;                 // 0x4CC
    char _unk0x4CD[0x15B];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x5F];
    unsigned char n688;                 // 0x688
};
struct Object_141842790_3
{
    char _unk0x00[0x20];
    char n20;                           // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
};

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
void* sub_0000000141825420(void*, int);   // 0x0000000141825420
int sub_0000000141825560(void*);   // 0x0000000141825560
bool sub_0000000141832910(Object_141832910*, int);   // 0x0000000141832910
void sub_0000000141839730(Object_141839730*, Object_141839730_1*);   // 0x0000000141839730
int sub_0000000141839EC0(Object_141839EC0*, Object_141839EC0_1*);   // 0x0000000141839EC0
void sub_0000000141878EE0(Object_141878EE0*, float);   // 0x0000000141878EE0

// 0x0000000141842790
void sub_0000000141842790(Object_141842790 tArg1, float fArg2)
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
#line 2261 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    void* pLocal2;
    if (tArg1.n04 != ((Object_141842790_1*)sub_00000001418250F0((Object_1418250F0*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628)), tArg1.n00))->n90)
    {
#line 2261 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    if (0.00999999978f > fArg2)
    {
#line 2264 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    Object_141842790_2* pLocal3 = (Object_141842790_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    if (sub_0000000141825560(&pLocal3->n4CC))
    {
#line 2271 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    void* pLocal4 = &pLocal3->n628;
    Object_141842790_3* pLocal5 = (Object_141842790_3*)sub_00000001418250F0((Object_1418250F0*)pLocal4, tArg1.n00);
    if (pLocal5->n20 == 3)
    {
        void* pLocal6 = &pLocal3->n688;
        void* pLocal7 = sub_0000000141825420(pLocal6, pLocal5->n24);
        sub_0000000141878EE0((Object_141878EE0*)pLocal7, fArg2);
        sub_0000000141839730((Object_141839730*)pLocal5, (Object_141839730_1*)pLocal3);
        sub_0000000141839EC0((Object_141839EC0*)pLocal5, (Object_141839EC0_1*)pLocal3);
    }
}
