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
struct Object_14184C580;
struct Object_141841A30;
struct Object_141841A30_1;
struct Object_141841A30_2;
struct Object_141841A30_3;
struct Object_141841A30_4;
struct Object_141841A30_5;
struct Object_141841A30_6;
struct Object_141841A30
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_141841A30_1
{
    char _unk0x00[0x90];
    unsigned short n90;                 // 0x90
};
struct Object_141841A30_2
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_141841A30_3
{
    char _unk0x00[0x6B8];
    unsigned char n6B8;                 // 0x6B8
};
struct Object_141841A30_5
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
};
struct Object_141841A30_4
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
    char _unk0x12[0x2];
    Object_141841A30_5 a14[1];
};
struct Object_141841A30_6
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
};

extern void* g_0000000145FF0CF0;   // 0x0000000145FF0CF0
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_0000000141825080(Object_141825080*, int);   // 0x0000000141825080
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
void* sub_000000014182F690(void*, int);   // 0x000000014182F690
bool sub_0000000141832910(Object_141832910*, int);   // 0x0000000141832910
bool sub_000000014184C580(Object_14184C580*, int);   // 0x000000014184C580

// 0x0000000141841A30
void* sub_0000000141841A30(Object_141841A30 tArg1, Object_141841A30_2 tArg2)
{
    if (tArg1.n06 >= 0x800)
    {
        return g_0000000145FF0CF0;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return g_0000000145FF0CF0;
    }
    void* pLocal3 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628);
    if (!sub_0000000141832910((Object_141832910*)pLocal3, tArg1.n00))
    {
#line 2138 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF0CF0;
    }
    void* pLocal4;
    if (tArg1.n04 != ((Object_141841A30_1*)sub_00000001418250F0((Object_1418250F0*)(pLocal4 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628)), tArg1.n00))->n90)
    {
#line 2138 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF0CF0;
    }
    Object_141841A30_3* pLocal5 = (Object_141841A30_3*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    if (tArg2.n06 != tArg1.n06)
    {
#line 2143 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF0CF0;
    }
    void* pLocal6 = &pLocal5->n6B8;
    if (!sub_000000014184C580((Object_14184C580*)pLocal6, tArg2.n00))
    {
#line 2149 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF0CF0;
    }
    void* pLocal7 = &pLocal5->n6B8;
    Object_141841A30_4* pLocal8 = (Object_141841A30_4*)sub_000000014182F690(pLocal7, tArg2.n00);
    if (pLocal8->n10 != tArg2.n04)
    {
#line 2156 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF0CF0;
    }
    if (pLocal8->a14[0].n00 == tArg1.n00)
    {
        int nLocal9 = pLocal8->a14[0].n08;
        if (nLocal9 == -1)
        {
            return g_0000000145FF0CF0;
        }
        int nLocal10 = nLocal9 >> 1;
        void* pLocal1;
        *(unsigned short*)((char*)&pLocal1 + 6) = tArg1.n06;
        *(int*)((char*)&pLocal1 + 0) = nLocal10;
        void* pLocal11 = &pLocal5->n6B8;
        *(unsigned short*)((char*)&pLocal1 + 4) = ((Object_141841A30_6*)sub_0000000141825080((Object_141825080*)pLocal11, nLocal10))->n10;
        return pLocal1;
    }
    else
    {
        if (pLocal8->a14[1].n00 == tArg1.n00)
        {
            int nLocal12 = pLocal8->a14[1].n08;
            if (nLocal12 == -1)
            {
                return g_0000000145FF0CF0;
            }
            int nLocal13 = nLocal12 >> 1;
            void* pLocal2;
            *(unsigned short*)((char*)&pLocal2 + 6) = tArg1.n06;
            *(int*)((char*)&pLocal2 + 0) = nLocal13;
            void* pLocal14 = &pLocal5->n6B8;
            *(unsigned short*)((char*)&pLocal2 + 4) = ((Object_141841A30_6*)sub_0000000141825080((Object_141825080*)pLocal14, nLocal13))->n10;
            return pLocal2;
        }
        else
        {
            return g_0000000145FF0CF0;
        }
    }
}
