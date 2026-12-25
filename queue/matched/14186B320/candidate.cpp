// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_14181A3D0;
struct Object_141832550;
struct Object_14186B320;
struct Object_14186B320_1;
struct Object_14186B320_2;
struct Object_14186B320_3;
struct Object_14186B320_4;
struct Object_14186B320
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_14186B320_1
{
    char _unk0x00[0x198];
    unsigned short n198;                // 0x198
};
struct Object_14186B320_2
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
};
struct Object_14186B320_3
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    char _unk0x20[0x40];
    __m128 n60;                         // 0x60
};
struct Object_14186B320_4
{
    __m128 n00;                         // 0x00
};

struct Object_141824F90
{
    void* sub_0000000141824F90(int);   // 0x0000000141824F90
    void* _unk0x00[1];
};
extern __m128 g_0000000145FF4710;   // 0x0000000145FF4710
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0
void* sub_000000014182F610(void*, int);   // 0x000000014182F610
bool sub_0000000141832550(Object_141832550*, int);   // 0x0000000141832550

// 0x000000014186B320
__m128 sub_000000014186B320(Object_14186B320 tArg1, Object_14186B320_4* pArg2)
{
    if (tArg1.n06 >= 0x800)
    {
        return g_0000000145FF4710;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return g_0000000145FF4710;
    }
    void* pLocal1 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x5F8);
    if (!sub_0000000141832550((Object_141832550*)pLocal1, tArg1.n00))
    {
#line 2190 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF4710;
    }
    void* pLocal2;
    if (tArg1.n04 != ((Object_14186B320_1*)((Object_141824F90*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x5F8)))->sub_0000000141824F90(tArg1.n00))->n198)
    {
#line 2190 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF4710;
    }
    Object_14186B320_2* pLocal3 = (Object_14186B320_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal4 = &pLocal3->n5F8;
    Object_14186B320_3* pLocal5 = (Object_14186B320_3*)sub_000000014182F610(pLocal4, tArg1.n00);
    __m128 nLocal6 = pLocal5->n10;
    __m128 nLocal7 = pArg2->n00;
    __m128 nLocal8 = pLocal5->n60;
    __m128 nLocal9 = sub_00000001414DD6D0(&nLocal8, &nLocal7);
    __m128 nLocal10 = nLocal9;
    __m128 nLocal11 = nLocal6;
    __m128 nLocal12 = nLocal10;
    __m128 nLocal13 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal12), (Object_141110BF0_1*)(&nLocal11));
    return nLocal13;
}
