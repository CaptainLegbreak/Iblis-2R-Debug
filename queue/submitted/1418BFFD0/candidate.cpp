// The code of 0x00000001418696B0 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_1418250F0;
struct Object_141832910;
struct Object_1418BFFD0;
struct Object_1418BFFD0_1;
struct Object_1418BFFD0_2;
struct Object_1418BFFD0_3;
struct Object_1418BFFD0_4;
struct Object_1418BFFD0
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_1418BFFD0_1
{
    char _unk0x00[0x90];
    unsigned short n90;                 // 0x90
};
struct Object_1418BFFD0_2
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
};
struct Object_1418BFFD0_3
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
    char _unk0x40[0x58];
    char n98;                           // 0x98
};
struct Object_1418BFFD0_4
{
    char _unk0x00[0x90];
    unsigned short n90;                 // 0x90
};

extern void* g_0000000145FF8E78;   // 0x0000000145FF8E78
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
bool sub_0000000141832910(Object_141832910*, int);   // 0x0000000141832910

// 0x00000001418BFFD0
void* sub_00000001418BFFD0(Object_1418BFFD0 tArg1)
{
    if (tArg1.n06 >= 0x800)
    {
        return g_0000000145FF8E78;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return g_0000000145FF8E78;
    }
    void* pLocal1 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628);
    if (!sub_0000000141832910((Object_141832910*)pLocal1, tArg1.n00))
    {
#line 603 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF8E78;
    }
    void* pLocal2;
    if (tArg1.n04 != ((Object_1418BFFD0_1*)sub_00000001418250F0((Object_1418250F0*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628)), tArg1.n00))->n90)
    {
#line 603 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF8E78;
    }
    Object_1418BFFD0_2* pLocal3 = (Object_1418BFFD0_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal4 = &pLocal3->n628;
    Object_1418BFFD0_3* pLocal5 = (Object_1418BFFD0_3*)sub_00000001418250F0((Object_1418250F0*)pLocal4, tArg1.n00);
    if (pLocal5->n98 != 2)
    {
#line 610 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF8E78;
    }
    if (pLocal5->n3C == -1)
    {
        return g_0000000145FF8E78;
    }
    void* pLocal6 = &pLocal3->n628;
    Object_1418BFFD0_4* pLocal7 = (Object_1418BFFD0_4*)sub_00000001418250F0((Object_1418250F0*)pLocal6, pLocal5->n3C);
    void* pLocal8;
    *(unsigned short*)((char*)&pLocal8 + 6) = tArg1.n06;
    *(int*)((char*)&pLocal8 + 0) = pLocal5->n3C;
    *(unsigned short*)((char*)&pLocal8 + 4) = pLocal7->n90;
    return pLocal8;
}
