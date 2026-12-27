// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_1414E75F0;
struct Object_1414E75F0_1;
struct Object_141837620;
struct Object_141837620_1;
struct Object_141839220_1;
struct Object_141839220_2;
struct Object_141848820;
struct Object_14184BD40;
struct Object_1418397C0;
struct Object_1418397C0_1;
struct Object_1418397C0_2;
struct Object_1418397C0_3;
struct Object_1418397C0_4;
struct Object_1418397C0_5;
struct Object_1418397C0_6;
struct Object_1418397C0
{
    char _unk0x00[0x20];
    char n20;                           // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
};
struct Object_1418397C0_1
{
    char _unk0x00[0x688];
    unsigned char n688;                 // 0x688
};
struct Object_1418397C0_2
{
    __m128 n00;                         // 0x00
};
struct Object_1418397C0_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
    __m128 n40;                         // 0x40
    char _unk0x50[0x4];
    int n54;                            // 0x54
};
struct Object_1418397C0_4
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
    int _unk0x14;
    void* _unk0x18[1];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[3];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[3];
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[3];
    unsigned char n80;                  // 0x80
    unsigned char _unk0x81;
    unsigned short _unk0x82;
    int _unk0x84;
    void* _unk0x88[3];
    unsigned char nA0;                  // 0xA0
    unsigned char _unk0xA1;
    unsigned short _unk0xA2;
    int _unk0xA4;
    int _unk0xA8;
    unsigned char nAC;                  // 0xAC
    unsigned char _unk0xAD;
    unsigned short _unk0xAE;
};
struct Object_1418397C0_5
{
    long long _unk0x00[4];
};
struct Object_1418397C0_6
{
    long long _unk0x00[4];
};

extern __m128 g_0000000145FF0D20;   // 0x0000000145FF0D20
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_00000001413D5490(void*);   // 0x00000001413D5490
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_00000001414E75F0(Object_1414E75F0*, Object_1414E75F0_1*);   // 0x00000001414E75F0
__m128 sub_0000000141837620(Object_141837620*, Object_141837620_1*);   // 0x0000000141837620
void* sub_0000000141839220(Object_141839220_1*, void*, Object_141839220_2*);   // 0x0000000141839220
void* sub_0000000141847F90(void*);   // 0x0000000141847F90
void* sub_0000000141848820(Object_141848820*);   // 0x0000000141848820
void* sub_0000000141848B90(void*, int);   // 0x0000000141848B90
void sub_000000014184BD40(Object_14184BD40*);   // 0x000000014184BD40
void sub_000000014187BAA0(void*, void*, void*);   // 0x000000014187BAA0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001418D6FA0(void*, void*);   // 0x00000001418D6FA0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001418DB810(void*, void*);   // 0x00000001418DB810
// iblis: differs the types here are placeholders, and the code is the same

extern Object_1418397C0_5 g_000000014826EEC0;   // 0x000000014826EEC0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001418397C0
void sub_00000001418397C0(Object_1418397C0* pArg1, Object_1418397C0_1* pArg2, Object_1418397C0_3* pArg3, void* pArg4, Object_1418397C0_2* pArg5)
{
    if (pArg1->n20 == 3)
    {
        void* pLocal1 = &pArg2->n688;
        void* pLocal2 = sub_0000000141848B90(pLocal1, pArg1->n24);
        __m128 nLocal3 = pArg5->n00;
        __m128 nLocal4 = sub_0000000141837620((Object_141837620*)pArg4, (Object_141837620_1*)(&nLocal3));
        __m128 nLocal5 = nLocal4;
        __m128 nLocal6;
        sub_000000014187BAA0(pLocal2, &nLocal6, &nLocal5);
        __m128 nLocal7 = nLocal6;
        __m128 nLocal8 = sub_00000001414E75F0((Object_1414E75F0*)pArg4, (Object_1414E75F0_1*)(&nLocal7));
        nLocal6 = nLocal8;
        __m128 nLocal9 = nLocal6;
        __m128 nLocal10 = pArg5->n00;
        __m128 nLocal11 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal10), (Object_141110BB0_1*)(&nLocal9));
        __m128 nLocal12 = nLocal11;
        __m128 nLocal13 = sub_00000001413D5490(&nLocal12);
        pArg3->n40 = nLocal13;
        pArg3->n54 = 0;
        pArg3->n00 = nLocal6;
        pArg3->n10 = pArg5->n00;
        pArg3->n20 = g_0000000145FF0D20;
        return;
    }
#line 759 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
    D2_ASSERT_TEXT(pArg1->n20 != 4, "m_type != dm_heightFieldFixture");
    Object_1418397C0_4 tLocal14;
    sub_0000000141848820((Object_141848820*)(&tLocal14));
    tLocal14.n00 = pArg5->n00;
    tLocal14.f10 = 0.0f;
    sub_0000000141847F90(&tLocal14.n20);
    sub_000000014184BD40((Object_14184BD40*)(&tLocal14.nA0));
    tLocal14.nAC = 1;
    Object_1418397C0_6 tLocal15;
    *(Object_1418397C0_5*)(&tLocal14.n20) = *(Object_1418397C0_5*)sub_0000000141839220((Object_141839220_1*)pArg1, &tLocal15, (Object_141839220_2*)pArg2);
    sub_00000001418D6FA0(&tLocal14.n40, &tLocal14);
    *(Object_1418397C0_5*)(&tLocal14.n60) = *(Object_1418397C0_5*)pArg4;
    *(Object_1418397C0_5*)(&tLocal14.n80) = g_000000014826EEC0;
    sub_00000001418DB810(pArg3, &tLocal14.n20);
}
