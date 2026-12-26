// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141109EC0;
struct Object_141807970;
struct Object_14181A3D0;
struct Object_141832550;
struct Object_141832910;
struct Object_141832A20;
struct Object_141862930;
struct Object_141862930_2;
struct Object_141818020;
struct Object_141818020_1;
struct Object_141818020_2;
struct Object_141818020_3;
struct Object_141818020_4;
struct Object_141818020_5;
struct Object_141818020_6;
struct Object_141818020_7;
struct Object_141818020_8;
struct Object_141818020_9;
struct Object_141818020
{
    long long n00;                      // 0x00
    long long n08;                      // 0x08
    int n10;                            // 0x10
    int _unk0x14;
    Object_141818020_4* p18;            // 0x18
    Object_141818020_5* p20;            // 0x20
    void* p28;                          // 0x28
};
struct Object_141818020_1
{
    char _unk0x00[0x4CC];
    unsigned char n4CC;                 // 0x4CC
    char _unk0x4CD[0x12B];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x2F];
    unsigned char n628;                 // 0x628
    char _unk0x629[0xD7];
    unsigned char n700;                 // 0x700
};
struct Object_141818020_2
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x12C];
    int n15C;                           // 0x15C
    char _unk0x160[0xC];
    float f16C;                         // 0x16C
    float f170;                         // 0x170
    float f174;                         // 0x174
    float f178;                         // 0x178
    char _unk0x17C[0x1C];
    unsigned short n198;                // 0x198
    char _unk0x19A[0x2];
    unsigned char n19C;                 // 0x19C
    char _unk0x19D[0xF];
    char n1AC;                          // 0x1AC
    unsigned char n1AD;                 // 0x1AD
    unsigned char n1AE;                 // 0x1AE
    unsigned char n1AF;                 // 0x1AF
};
struct Object_141818020_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char n1C;                           // 0x1C
    char _unk0x1D[0x3];
    void* p20;                          // 0x20
};
struct Object_141818020_4
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x54];
    unsigned short n90;                 // 0x90
    char _unk0x92[0x6];
    char n98;                           // 0x98
};
struct Object_141818020_6
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_141818020_5
{
    char _unk0x00[0xB0];
    Object_141818020_6 aB0[2];
    char _unk0xC8[0x8];
    unsigned short nD0;                 // 0xD0
};
struct Object_141818020_7
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    float f30;                          // 0x30
    int _unk0x34;
    unsigned char n38;                  // 0x38
    unsigned char n39;                  // 0x39
    unsigned char n3A;                  // 0x3A
    unsigned char _unk0x3B;
    int _unk0x3C;
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_141818020_8
{
    long long _unk0x00[2];
};
struct Object_141818020_9
{
    char _unk0x00[0x198];
    unsigned short n198;                // 0x198
};

extern void* g_0000000145FEDFB8;   // 0x0000000145FEDFB8
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_0000000141109EC0(Object_141109EC0*);   // 0x0000000141109EC0
int sub_0000000141807970(Object_141807970*, void*);   // 0x0000000141807970
int sub_0000000141825560(void*);   // 0x0000000141825560
void* sub_000000014182F610(void*, int);   // 0x000000014182F610
void* sub_000000014182F700(void*, int);   // 0x000000014182F700
void* sub_000000014182F780(void*, int);   // 0x000000014182F780
bool sub_0000000141832550(Object_141832550*, int);   // 0x0000000141832550
bool sub_0000000141832910(Object_141832910*, int);   // 0x0000000141832910
bool sub_0000000141832A20(Object_141832A20*, int);   // 0x0000000141832A20
void sub_0000000141862180(void*, void*, void*, void*);   // 0x0000000141862180
void sub_0000000141862930(Object_141862930*, Object_141862930_2*, char);   // 0x0000000141862930
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000141818020
void* sub_0000000141818020(void* pArg1, Object_141818020_3* pArg2)
{
    if (*(unsigned short*)((char*)&pArg1 + 6) >= 0x800)
    {
#line 4689 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FEDFB8;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)(*(unsigned short*)((char*)&pArg1 + 6))])
    {
#line 4689 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FEDFB8;
    }
    Object_141818020_1* pLocal2 = (Object_141818020_1*)((long long*)g_0000000149A25A08)[(unsigned int)(*(unsigned short*)((char*)&pArg1 + 6))];
    if (sub_0000000141825560(&pLocal2->n4CC))
    {
#line 4695 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FEDFB8;
    }
    void* pLocal3 = &pLocal2->n5F8;
    if (!sub_0000000141832550((Object_141832550*)pLocal3, *(int*)&pArg1))
    {
#line 4701 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FEDFB8;
    }
    void* pLocal4 = &pLocal2->n5F8;
    Object_141818020_2* pLocal5 = (Object_141818020_2*)sub_000000014182F610(pLocal4, *(int*)&pArg1);
    if (pLocal5->n198 != *(unsigned short*)((char*)&pArg1 + 4))
    {
#line 4708 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FEDFB8;
    }
    int nLocal6 = 0;
    Object_141818020 tLocal1;
    for (; nLocal6 < pArg2->n08; ++nLocal6)
    {
        tLocal1.n00 = ((long long*)pArg2->p00)[nLocal6];
        if (*(unsigned short*)((char*)&tLocal1 + 6) >= 0x800 || !((long long*)g_0000000149A25A08)[(unsigned int)(*(unsigned short*)((char*)&tLocal1 + 6))] || *(unsigned short*)((char*)&tLocal1 + 6) != *(unsigned short*)((char*)&pArg1 + 6))
        {
#line 4719 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
            D2_ASSERT_TEXT(false, "false");
            return g_0000000145FEDFB8;
        }
        void* pLocal7 = &pLocal2->n628;
        if (!sub_0000000141832910((Object_141832910*)pLocal7, *(int*)((char*)&tLocal1 + 0)))
        {
#line 4725 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
            D2_ASSERT_TEXT(false, "false");
            return g_0000000145FEDFB8;
        }
        void* pLocal8 = &pLocal2->n628;
        tLocal1.p18 = (Object_141818020_4*)sub_000000014182F700(pLocal8, *(int*)((char*)&tLocal1 + 0));
        if (tLocal1.p18->n90 != *(unsigned short*)((char*)&tLocal1 + 4))
        {
#line 4732 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
            D2_ASSERT_TEXT(false, "false");
            return g_0000000145FEDFB8;
        }
        if (tLocal1.p18->n98 != 1 || tLocal1.p18->n38 != *(int*)&pArg1)
        {
#line 4739 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
            D2_ASSERT_TEXT(false, "false");
            return g_0000000145FEDFB8;
        }
    }
    int nLocal9 = 0;
    for (; nLocal9 < pArg2->n18; ++nLocal9)
    {
        tLocal1.n08 = ((long long*)pArg2->p10)[nLocal9];
        if (*(unsigned short*)((char*)&tLocal1 + 14) >= 0x800 || !((long long*)g_0000000149A25A08)[(unsigned int)(*(unsigned short*)((char*)&tLocal1 + 14))] || *(unsigned short*)((char*)&tLocal1 + 14) != *(unsigned short*)((char*)&pArg1 + 6))
        {
#line 4751 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
            D2_ASSERT_TEXT(false, "false");
            return g_0000000145FEDFB8;
        }
        void* pLocal10 = &pLocal2->n700;
        if (!sub_0000000141832A20((Object_141832A20*)pLocal10, *(int*)((char*)&tLocal1 + 8)))
        {
#line 4757 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
            D2_ASSERT_TEXT(false, "false");
            return g_0000000145FEDFB8;
        }
        void* pLocal11 = &pLocal2->n700;
        tLocal1.p20 = (Object_141818020_5*)sub_000000014182F780(pLocal11, *(int*)((char*)&tLocal1 + 8));
        if (tLocal1.p20->nD0 != *(unsigned short*)((char*)&tLocal1 + 12))
        {
#line 4764 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
            D2_ASSERT_TEXT(false, "false");
            return g_0000000145FEDFB8;
        }
        if (tLocal1.p20->aB0[0].n00 != *(int*)&pArg1 && tLocal1.p20->aB0[1].n00 != *(int*)&pArg1)
        {
#line 4771 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
            D2_ASSERT_TEXT(false, "false");
            return g_0000000145FEDFB8;
        }
    }
    if (pLocal5->n15C == pArg2->n08)
    {
        if (pLocal5->n1AC != pArg2->n1C)
        {
            sub_0000000141862930((Object_141862930*)pLocal5, (Object_141862930_2*)pLocal2, pArg2->n1C);
        }
        return pArg1;
    }
    Object_141818020_7 tLocal12;
    sub_0000000141109EC0((Object_141109EC0*)(&tLocal12));
    tLocal12.n20 = (unsigned char)pArg2->n1C;
    tLocal12.n00 = pLocal5->n10;
    tLocal12.n10 = pLocal5->n20;
    tLocal12.f24 = pLocal5->f170;
    tLocal12.f28 = pLocal5->f174;
    tLocal12.f2C = pLocal5->f178;
    tLocal12.f30 = pLocal5->f16C;
    tLocal12.n38 = pLocal5->n1AD;
    tLocal12.n39 = pLocal5->n1AE;
    tLocal12.n3A = pLocal5->n1AF;
    tLocal12.p48 = pArg2->p20;
    Object_141818020_8 tLocal13;
    memcpy(&tLocal13, &pLocal5->n19C, 16);
    tLocal12.p40 = &tLocal13;
    tLocal1.n10 = sub_0000000141807970((Object_141807970*)pLocal2, &tLocal12);
    void* pLocal14 = &pLocal2->n5F8;
    pLocal5 = (Object_141818020_2*)sub_000000014182F610(pLocal14, *(int*)&pArg1);
    void* pLocal15 = &pLocal2->n5F8;
    Object_141818020_9* pLocal16 = (Object_141818020_9*)sub_000000014182F610(pLocal15, tLocal1.n10);
    sub_0000000141862180(pLocal2, pLocal5, pLocal16, pArg2);
    *(int*)((char*)&tLocal1 + 40) = tLocal1.n10;
    *(unsigned short*)((char*)&tLocal1 + 44) = pLocal16->n198;
    *(unsigned short*)((char*)&tLocal1 + 46) = *(unsigned short*)((char*)&pArg1 + 6);
    return tLocal1.p28;
}
