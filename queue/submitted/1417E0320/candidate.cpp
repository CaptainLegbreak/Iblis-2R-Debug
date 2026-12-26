// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1417D5520_4;
struct Object_1417D5520_5;
struct Object_1417D5520_6;
struct Object_141801700;
struct Object_141801750;
struct Object_1417E0320;
struct Object_1417E0320_1;
struct Object_1417E0320_2;
struct Object_1417E0320
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1417E0320_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x60];
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    char _unk0x80[0x88];
    void* p108;                         // 0x108
};
struct Object_1417E0320_2
{
    __m128 n00;                         // 0x00
};

__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7560(__m128);   // 0x00000001414E7560
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7590(__m128);   // 0x00000001414E7590
// iblis: differs a struct is passed by value
__m128 sub_00000001414E75C0(__m128);   // 0x00000001414E75C0
// iblis: differs a struct is passed by value
void sub_00000001417D5520(Object_1417D5520_4*, Object_1417D5520_5*, Object_1417D5520_6*, __m128, __m128, __m128, __m128);   // 0x00000001417D5520
// iblis: differs a struct is passed by value
void* sub_0000000141801700(Object_141801700*, __m128);   // 0x0000000141801700
// iblis: differs a struct is passed by value
void* sub_0000000141801750(Object_141801750*, __m128);   // 0x0000000141801750
// iblis: differs a struct is passed by value
__m128 sub_00000001418041C0(__m128);   // 0x00000001418041C0
// iblis: differs a struct is passed by value

// 0x00000001417E0320
void sub_00000001417E0320(Object_1417E0320_1* pArg1, void* pArg2, short nArg3, float fArg4)
{
    __m128 nLocal1 = sub_0000000141123A60(fArg4);
    __m128 nLocal2 = sub_0000000141123A60(1.1920929e-07f);
    int nLocal3 = 0;
    for (; nLocal3 < nArg3; ++nLocal3)
    {
        Object_1417E0320* pLocal4 = (Object_1417E0320*)((int*)pArg2 + nLocal3);
        int nLocal5 = pLocal4->n00;
        int nLocal6 = pLocal4->n02;
        int nLocal7 = nLocal5;
        for (; nLocal7 < nLocal6; nLocal7 += 4)
        {
            void* pLocal8 = (short*)pArg1->p70 + (nLocal7 << 1);
            short nLocal9 = (short)((unsigned short*)pLocal8)[0];
            short nLocal10 = (short)((unsigned short*)pLocal8)[1];
            short nLocal11 = (short)((unsigned short*)pLocal8)[2];
            short nLocal12 = (short)((unsigned short*)pLocal8)[3];
            short nLocal13 = (short)((unsigned short*)pLocal8)[4];
            short nLocal14 = (short)((unsigned short*)pLocal8)[5];
            short nLocal15 = (short)((unsigned short*)pLocal8)[6];
            short nLocal16 = (short)((unsigned short*)pLocal8)[7];
            __m128 nLocal17 = *((__m128*)pArg1->p108 + ((long long)nLocal9));
            __m128 nLocal18 = *((__m128*)pArg1->p108 + ((long long)nLocal10));
            __m128 nLocal19 = *((__m128*)pArg1->p108 + ((long long)nLocal11));
            __m128 nLocal20 = *((__m128*)pArg1->p108 + ((long long)nLocal12));
            __m128 nLocal21 = *((__m128*)pArg1->p108 + ((long long)nLocal13));
            __m128 nLocal22 = *((__m128*)pArg1->p108 + ((long long)nLocal14));
            __m128 nLocal23 = *((__m128*)pArg1->p108 + ((long long)nLocal15));
            __m128 nLocal24 = *((__m128*)pArg1->p108 + ((long long)nLocal16));
#line 1504 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
            D2_ASSERT_TEXT(!((long long)((int*)pArg1->p78 + nLocal7) & 15), "(uintptr_t(m_constraintLengths + j) & 0xF) == 0");
            __m128 nLocal26 = _mm_load_ps((float*)pArg1->p78 + nLocal7);
            __m128 nLocal27 = bcVecSet(((float*)pArg1->p08)[(long long)nLocal9], ((float*)pArg1->p08)[(long long)nLocal11], ((float*)pArg1->p08)[(long long)nLocal13], ((float*)pArg1->p08)[(long long)nLocal15]);
            __m128 nLocal28 = bcVecSet(((float*)pArg1->p08)[(long long)nLocal10], ((float*)pArg1->p08)[(long long)nLocal12], ((float*)pArg1->p08)[(long long)nLocal14], ((float*)pArg1->p08)[(long long)nLocal16]);
            __m128 nLocal29 = sub_0000000141110BB0(nLocal18, nLocal17);
            __m128 nLocal30 = sub_0000000141110BB0(nLocal20, nLocal19);
            __m128 nLocal31 = sub_0000000141110BB0(nLocal22, nLocal21);
            __m128 nLocal32 = sub_0000000141110BB0(nLocal24, nLocal23);
            __m128 nLocal33;
            __m128 nLocal34;
            __m128 nLocal35;
            sub_00000001417D5520((Object_1417D5520_4*)(&nLocal33), (Object_1417D5520_5*)(&nLocal34), (Object_1417D5520_6*)(&nLocal35), nLocal29, nLocal30, nLocal31, nLocal32);
            __m128 nLocal36 = sub_00000001414DCC20(nLocal35, nLocal35);
            __m128 nLocal37 = sub_00000001414DCC20(nLocal34, nLocal34);
            __m128 nLocal38 = sub_00000001414DCC20(nLocal33, nLocal33);
            __m128 nLocal39 = sub_0000000141110BF0(nLocal38, nLocal37);
            __m128 nLocal40 = sub_0000000141110BF0(nLocal39, nLocal36);
            __m128 nLocal41 = sub_0000000141110BF0(nLocal40, nLocal2);
            __m128 nLocal42 = _mm_rsqrt_ps(nLocal41);
            __m128 nLocal43 = sub_00000001414DCC20(nLocal1, nLocal26);
            __m128 nLocal44 = sub_00000001414DCC20(nLocal43, nLocal42);
            __m128 nLocal45 = sub_0000000141110BB0(nLocal1, nLocal44);
            __m128 nLocal46 = sub_0000000141110BF0(nLocal27, nLocal28);
            __m128 nLocal47 = _mm_rcp_ps(nLocal46);
            __m128 nLocal48 = sub_00000001414DCC20(nLocal45, nLocal27);
            __m128 nLocal49 = sub_00000001414DCC20(nLocal48, nLocal47);
            __m128 nLocal50 = sub_00000001414DCC20(nLocal45, nLocal28);
            __m128 nLocal51 = sub_00000001414DCC20(nLocal50, nLocal47);
            __m128 nLocal52 = sub_00000001414E7560(nLocal49);
            __m128 nLocal53 = sub_00000001414DCC20(nLocal52, nLocal29);
            sub_0000000141801700((Object_141801700*)(&nLocal17), nLocal53);
            __m128 nLocal54 = sub_00000001414E7560(nLocal51);
            __m128 nLocal55 = sub_00000001414DCC20(nLocal54, nLocal29);
            sub_0000000141801750((Object_141801750*)(&nLocal18), nLocal55);
            __m128 nLocal56 = sub_00000001414E7590(nLocal49);
            __m128 nLocal57 = sub_00000001414DCC20(nLocal56, nLocal30);
            sub_0000000141801700((Object_141801700*)(&nLocal19), nLocal57);
            __m128 nLocal58 = sub_00000001414E7590(nLocal51);
            __m128 nLocal59 = sub_00000001414DCC20(nLocal58, nLocal30);
            sub_0000000141801750((Object_141801750*)(&nLocal20), nLocal59);
            __m128 nLocal60 = sub_00000001414E75C0(nLocal49);
            __m128 nLocal61 = sub_00000001414DCC20(nLocal60, nLocal31);
            sub_0000000141801700((Object_141801700*)(&nLocal21), nLocal61);
            __m128 nLocal62 = sub_00000001414E75C0(nLocal51);
            __m128 nLocal63 = sub_00000001414DCC20(nLocal62, nLocal31);
            sub_0000000141801750((Object_141801750*)(&nLocal22), nLocal63);
            __m128 nLocal64 = sub_00000001418041C0(nLocal49);
            __m128 nLocal65 = sub_00000001414DCC20(nLocal64, nLocal32);
            sub_0000000141801700((Object_141801700*)(&nLocal23), nLocal65);
            __m128 nLocal66 = sub_00000001418041C0(nLocal51);
            __m128 nLocal67 = sub_00000001414DCC20(nLocal66, nLocal32);
            sub_0000000141801750((Object_141801750*)(&nLocal24), nLocal67);
            *((__m128*)pArg1->p108 + ((long long)nLocal9)) = nLocal17;
            *((__m128*)pArg1->p108 + ((long long)nLocal10)) = nLocal18;
            *((__m128*)pArg1->p108 + ((long long)nLocal11)) = nLocal19;
            *((__m128*)pArg1->p108 + ((long long)nLocal12)) = nLocal20;
            *((__m128*)pArg1->p108 + ((long long)nLocal13)) = nLocal21;
            *((__m128*)pArg1->p108 + ((long long)nLocal14)) = nLocal22;
            *((__m128*)pArg1->p108 + ((long long)nLocal15)) = nLocal23;
            *((__m128*)pArg1->p108 + ((long long)nLocal16)) = nLocal24;
        }
    }
}
