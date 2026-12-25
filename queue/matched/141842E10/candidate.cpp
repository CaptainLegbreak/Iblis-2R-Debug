// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_1418250F0;
struct Object_141832910;
struct Object_141842E10;
struct Object_141842E10_1;
struct Object_141842E10_2;
struct Object_141842E10
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_141842E10_1
{
    char _unk0x00[0x90];
    unsigned short n90;                 // 0x90
};
struct Object_141842E10_2
{
    char _unk0x00[0x4CC];
    unsigned char n4CC;                 // 0x4CC
    char _unk0x4CD[0x15B];
    unsigned char n628;                 // 0x628
};

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
int sub_0000000141825560(void*);   // 0x0000000141825560
bool sub_0000000141832910(Object_141832910*, int);   // 0x0000000141832910
float sub_000000014183BD70(void*, void*, void*);   // 0x000000014183BD70
// iblis: differs the result is taken as a float

// 0x0000000141842E10
float sub_0000000141842E10(Object_141842E10 tArg1, void* pArg2)
{
    if (tArg1.n06 >= 0x800)
    {
        return 0.0f;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return 0.0f;
    }
    void* pLocal1 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628);
    if (!sub_0000000141832910((Object_141832910*)pLocal1, tArg1.n00))
    {
#line 2318 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return 0.0f;
    }
    void* pLocal2;
    if (tArg1.n04 != ((Object_141842E10_1*)sub_00000001418250F0((Object_1418250F0*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628)), tArg1.n00))->n90)
    {
#line 2318 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return 0.0f;
    }
    Object_141842E10_2* pLocal3 = (Object_141842E10_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    if (sub_0000000141825560(&pLocal3->n4CC))
    {
#line 2323 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return 0.0f;
    }
    void* pLocal4 = &pLocal3->n628;
    void* pLocal5 = sub_00000001418250F0((Object_1418250F0*)pLocal4, tArg1.n00);
    return sub_000000014183BD70(pLocal5, pLocal3, pArg2);
}
