// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141832A20;
struct Object_14191EAF0;
struct Object_141899EB0;
struct Object_141899EB0_1;
struct Object_141899EB0_2;
struct Object_141899EB0_3;
struct Object_141899EB0_4;
struct Object_141899EB0_5;
struct Object_141899EB0
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_141899EB0_1
{
    char _unk0x00[0xD0];
    unsigned short nD0;                 // 0xD0
};
struct Object_141899EB0_2
{
    char _unk0x00[0x700];
    unsigned char n700;                 // 0x700
    char _unk0x701[0x8F];
    unsigned char n790;                 // 0x790
};
struct Object_141899EB0_3
{
    char _unk0x00[0xA4];
    char nA4;                           // 0xA4
    char _unk0xA5[0x3];
    int nA8;                            // 0xA8
};
struct Object_141899EB0_4
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
};
struct Object_141899EB0_5
{
    __m128 n00;                         // 0x00
};

struct Object_1418251E0
{
    void* sub_00000001418251E0(int);   // 0x00000001418251E0
    void* _unk0x00[1];
};
extern __m128 g_0000000145FF6960;   // 0x0000000145FF6960
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0
float bcGetW(void*);   // 0x0000000141802A90
void* sub_000000014182F780(void*, int);   // 0x000000014182F780
bool sub_0000000141832A20(Object_141832A20*, int);   // 0x0000000141832A20
float sub_00000001418372F0(void*, void*);   // 0x00000001418372F0
void* sub_00000001418A1B40(void*, int);   // 0x00000001418A1B40
float sub_00000001418A1D40(float, float);   // 0x00000001418A1D40
void sub_000000014191EAF0(Object_14191EAF0*, float, unsigned char);   // 0x000000014191EAF0

// 0x0000000141899EB0
void sub_0000000141899EB0(Object_141899EB0 tArg1, Object_141899EB0_5* pArg2, unsigned char nArg3)
{
    if (tArg1.n06 >= 0x800)
    {
        return;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return;
    }
    void* pLocal1 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x700);
    if (!sub_0000000141832A20((Object_141832A20*)pLocal1, tArg1.n00))
    {
#line 1220 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    void* pLocal2;
    if (tArg1.n04 != ((Object_141899EB0_1*)((Object_1418251E0*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x700)))->sub_00000001418251E0(tArg1.n00))->nD0)
    {
#line 1220 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    Object_141899EB0_2* pLocal3 = (Object_141899EB0_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal4 = &pLocal3->n700;
    Object_141899EB0_3* pLocal5 = (Object_141899EB0_3*)sub_000000014182F780(pLocal4, tArg1.n00);
    if (pLocal5->nA4 != 6)
    {
        return;
    }
    void* pLocal6 = &pLocal3->n790;
    Object_141899EB0_4* pLocal7 = (Object_141899EB0_4*)sub_00000001418A1B40(pLocal6, pLocal5->nA8);
    __m128 nLocal8 = g_0000000145FF6960;
    __m128 nLocal9 = pLocal7->n20;
    __m128 nLocal10 = sub_00000001414DD6D0(&nLocal9, &nLocal8);
    __m128 nLocal11 = nLocal10;
    __m128 nLocal12 = pArg2->n00;
    float fLocal13 = sub_00000001418372F0(&nLocal12, &nLocal11);
    __m128 nLocal14 = pArg2->n00;
    float fLocal15 = bcGetW(&nLocal14);
    float fLocal16 = 2.0f * sub_00000001418A1D40(fLocal13, fLocal15);
    sub_000000014191EAF0((Object_14191EAF0*)pLocal7, fLocal16, nArg3);
}
