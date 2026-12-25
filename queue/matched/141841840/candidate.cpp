// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141825080;
struct Object_1418250F0;
struct Object_141832910;
struct Object_141841840;
struct Object_141841840_1;
struct Object_141841840_2;
struct Object_141841840_3;
struct Object_141841840_4;
struct Object_141841840
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_141841840_1
{
    char _unk0x00[0x90];
    unsigned short n90;                 // 0x90
};
struct Object_141841840_2
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x8F];
    unsigned char n6B8;                 // 0x6B8
};
struct Object_141841840_3
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};
struct Object_141841840_4
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
};

extern void* g_0000000145FF0CF0;   // 0x0000000145FF0CF0
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_0000000141825080(Object_141825080*, int);   // 0x0000000141825080
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
bool sub_0000000141832910(Object_141832910*, int);   // 0x0000000141832910

// 0x0000000141841840
void* sub_0000000141841840(Object_141841840 tArg1)
{
    if (tArg1.n06 >= 0x800)
    {
        return g_0000000145FF0CF0;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return g_0000000145FF0CF0;
    }
    void* pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628);
    if (!sub_0000000141832910((Object_141832910*)pLocal2, tArg1.n00))
    {
#line 2116 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF0CF0;
    }
    void* pLocal3;
    if (tArg1.n04 != ((Object_141841840_1*)sub_00000001418250F0((Object_1418250F0*)(pLocal3 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628)), tArg1.n00))->n90)
    {
#line 2116 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF0CF0;
    }
    Object_141841840_2* pLocal4 = (Object_141841840_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal5 = &pLocal4->n628;
    Object_141841840_3* pLocal6 = (Object_141841840_3*)sub_00000001418250F0((Object_1418250F0*)pLocal5, tArg1.n00);
    int nLocal7 = pLocal6->n30;
    if (nLocal7 == -1)
    {
        return g_0000000145FF0CF0;
    }
    int nLocal8 = nLocal7 >> 1;
    void* pLocal1;
    *(unsigned short*)((char*)&pLocal1 + 6) = tArg1.n06;
    *(int*)((char*)&pLocal1 + 0) = nLocal8;
    void* pLocal9 = &pLocal4->n6B8;
    *(unsigned short*)((char*)&pLocal1 + 4) = ((Object_141841840_4*)sub_0000000141825080((Object_141825080*)pLocal9, nLocal8))->n10;
    return pLocal1;
}
