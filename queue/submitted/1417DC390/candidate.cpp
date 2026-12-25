// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1417DC390;
struct Object_1417DC390_1;
struct Object_1417DC390_2;
struct Object_1417DC390
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x58];
    void* p68;                          // 0x68
    char _unk0x70[0x70];
    short nE0;                          // 0xE0
    char _unk0xE2[0x3E];
    void* p120;                         // 0x120
    char _unk0x128[0xB8];
    __m128 n1E0;                        // 0x1E0
    char _unk0x1F0[0xB8];
    float f2A8;                         // 0x2A8
};
struct Object_1417DC390_1
{
    __m128 n00;                         // 0x00
};
struct Object_1417DC390_2
{
    void* _unk0x00[2];
};

__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
bool bcIsFinite3(void*);   // 0x00000001414E7260
void sub_0000000141801700(void*, void*);   // 0x0000000141801700
__m128 sub_0000000141802B10(void*, void*);   // 0x0000000141802B10
bool bcIsFinite(float);   // 0x0000000141803290

// 0x00000001417DC390
void sub_00000001417DC390(Object_1417DC390* pArg1, Object_1417DC390_1* pArg2, int nArg3)
{
    if (pArg1->f2A8 == 0.0f)
    {
        return;
    }
#line 895 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT_TEXT(nArg3 >= 0 && nArg3 < pArg1->nE0, "0 <= triangleIndex && triangleIndex < m_triangleCount");
    __m128 nLocal1 = pArg2->n00;
    if (!bcIsFinite3(&nLocal1))
    {
#line 899 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    if (!bcIsFinite(pArg1->f2A8))
    {
#line 905 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    short nLocal2 = (short)((unsigned short*)pArg1->p68)[nArg3 * 3];
    short nLocal3 = (short)((unsigned short*)pArg1->p68)[nArg3 * 3 + 1];
    short nLocal4 = (short)((unsigned short*)pArg1->p68)[nArg3 * 3 + 2];
    __m128 nLocal5 = sub_0000000141123A60(((float*)pArg1->p08)[(long long)nLocal2]);
    __m128 nLocal6 = sub_0000000141123A60(((float*)pArg1->p08)[(long long)nLocal3]);
    __m128 nLocal7 = sub_0000000141123A60(((float*)pArg1->p08)[(long long)nLocal4]);
    __m128 nLocal8 = pArg2->n00;
    __m128 nLocal9 = pArg1->n1E0;
    __m128 nLocal10 = sub_0000000141802B10(&nLocal9, &nLocal8);
    __m128 nLocal11 = sub_0000000141123A60(pArg1->f2A8);
    __m128 nLocal12 = nLocal10;
    __m128 nLocal13 = nLocal11;
    __m128 nLocal14 = sub_00000001414DCC20(&nLocal13, &nLocal12);
    __m128 nLocal15 = nLocal14;
    __m128 nLocal16 = nLocal5;
    __m128 nLocal17 = sub_00000001414DCC20(&nLocal16, &nLocal15);
    __m128 nLocal18 = nLocal14;
    __m128 nLocal19 = nLocal6;
    __m128 nLocal20 = sub_00000001414DCC20(&nLocal19, &nLocal18);
    __m128 nLocal21 = nLocal14;
    __m128 nLocal22 = nLocal7;
    __m128 nLocal23 = sub_00000001414DCC20(&nLocal22, &nLocal21);
    __m128 nLocal24 = nLocal17;
    sub_0000000141801700((Object_1417DC390_2*)pArg1->p120 + (long long)nLocal2, &nLocal24);
    __m128 nLocal25 = nLocal20;
    sub_0000000141801700((Object_1417DC390_2*)pArg1->p120 + (long long)nLocal3, &nLocal25);
    __m128 nLocal26 = nLocal23;
    sub_0000000141801700((Object_1417DC390_2*)pArg1->p120 + (long long)nLocal4, &nLocal26);
}
