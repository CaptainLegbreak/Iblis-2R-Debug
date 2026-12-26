// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414E75F0;
struct Object_14189D090;
struct Object_14189D190;
struct Object_1418957C0;
struct Object_1418957C0_1;
struct Object_1418957C0_2;
struct Object_1418957C0_3;
struct Object_1418957C0_4;
struct Object_1418957C0_3;
struct Object_1418957C0_6;
struct Object_1418957C0_6_Base
{
    __m128 n00;                         // 0x00
};
struct Object_1418957C0_6 : Object_1418957C0_6_Base
{
};
struct Object_1418957C0_7;
struct Object_1418957C0_8;
struct Object_1418957C0_9;
struct Object_1418957C0_10;
struct Object_1418957C0_11;
struct Object_1418957C0_12;
struct Object_1418957C0_13;
struct Object_1418957C0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_1418957C0
{
    char _unk0x00[0xA4];
    char nA4;                           // 0xA4
    char _unk0xA5[0x3];
    int nA8;                            // 0xA8
    char _unk0xAC[0x4];
    Object_1418957C0_1 aB0[1];
    Object_1418957C0_6 sub_00000001418957C0(Object_1418957C0_2* pArg3);
};
struct Object_1418957C0_2
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x137];
    unsigned char n730;                 // 0x730
    char _unk0x731[0x2F];
    unsigned char n760;                 // 0x760
    char _unk0x761[0x17];
    unsigned char n778;                 // 0x778
    char _unk0x779[0x17];
    unsigned char n790;                 // 0x790
    char _unk0x791[0x17];
    unsigned char n7A8;                 // 0x7A8
    char _unk0x7A9[0x17];
    unsigned char n7C0;                 // 0x7C0
    char _unk0x7C1[0x17];
    unsigned char n7D8;                 // 0x7D8
};
struct Object_1418957C0_3
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x10];
};
struct Object_1418957C0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    __m128 n50;                         // 0x50
};
struct Object_1418957C0_7
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
};
struct Object_1418957C0_8
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_1418957C0_9
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1418957C0_10
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1418957C0_11
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1418957C0_12
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
};
struct Object_1418957C0_13
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};

struct Object_141824F90
{
    void* sub_0000000141824F90(int);   // 0x0000000141824F90
    void* _unk0x00[1];
};
struct Object_14189CE30
{
    void* sub_000000014189CE30(int);   // 0x000000014189CE30
    void* _unk0x00[1];
};
struct Object_14189D010
{
    void* sub_000000014189D010(int);   // 0x000000014189D010
    void* _unk0x00[1];
};
struct Object_14189D290
{
    void* sub_000000014189D290(int);   // 0x000000014189D290
    void* _unk0x00[1];
};
struct Object_14189D390
{
    void* sub_000000014189D390(int);   // 0x000000014189D390
    void* _unk0x00[1];
};
struct Object_14189D490
{
    void* sub_000000014189D490(int);   // 0x000000014189D490
    void* _unk0x00[1];
};
extern __m128 g_0000000145FF6920;   // 0x0000000145FF6920
__m128 sub_00000001414E75F0(Object_1414E75F0*, __m128);   // 0x00000001414E75F0
// iblis: differs a struct is passed by value
void* sub_000000014189D090(Object_14189D090*, int);   // 0x000000014189D090
void* sub_000000014189D190(Object_14189D190*, int);   // 0x000000014189D190

// 0x00000001418957C0
Object_1418957C0_6 Object_1418957C0::sub_00000001418957C0(Object_1418957C0_2* pArg3)
{
    int nLocal1 = aB0[1].n00;
    void* pLocal2 = &pArg3->n5F8;
    Object_1418957C0_3 tLocal3;
    tLocal3 = *(Object_1418957C0_3*)(&((Object_1418957C0_4*)((Object_141824F90*)pLocal2)->sub_0000000141824F90(nLocal1))->n10);
    switch ((int)nA4)
    {
    case 1:
    {
        void* pLocal4 = &pArg3->n5F8;
        return { { ((Object_1418957C0_4*)((Object_141824F90*)pLocal4)->sub_0000000141824F90(nLocal1))->n50 } };
    }
    case 2:
    {
        void* pLocal5 = &pArg3->n730;
        return { { sub_00000001414E75F0((Object_1414E75F0*)(&tLocal3), ((Object_1418957C0_7*)((Object_14189CE30*)pLocal5)->sub_000000014189CE30(nA8))->n20) } };
    }
    case 3:
        return { { tLocal3.n00 } };
    case 4:
    {
        void* pLocal6 = &pArg3->n760;
        return { { sub_00000001414E75F0((Object_1414E75F0*)(&tLocal3), ((Object_1418957C0_8*)((Object_14189D010*)pLocal6)->sub_000000014189D010(nA8))->n10) } };
    }
    case 5:
    {
        void* pLocal7 = &pArg3->n778;
        return { { sub_00000001414E75F0((Object_1414E75F0*)(&tLocal3), ((Object_1418957C0_9*)sub_000000014189D090((Object_14189D090*)pLocal7, nA8))->n30) } };
    }
    case 6:
    {
        void* pLocal8 = &pArg3->n790;
        return { { sub_00000001414E75F0((Object_1414E75F0*)(&tLocal3), ((Object_1418957C0_10*)sub_000000014189D190((Object_14189D190*)pLocal8, nA8))->n30) } };
    }
    case 7:
    {
        void* pLocal9 = &pArg3->n7A8;
        return { { sub_00000001414E75F0((Object_1414E75F0*)(&tLocal3), ((Object_1418957C0_11*)((Object_14189D290*)pLocal9)->sub_000000014189D290(nA8))->n30) } };
    }
    case 8:
    {
        void* pLocal10 = &pArg3->n7C0;
        return { { sub_00000001414E75F0((Object_1414E75F0*)(&tLocal3), ((Object_1418957C0_12*)((Object_14189D390*)pLocal10)->sub_000000014189D390(nA8))->n20) } };
    }
    case 9:
    {
        void* pLocal11 = &pArg3->n7D8;
        return { { sub_00000001414E75F0((Object_1414E75F0*)(&tLocal3), ((Object_1418957C0_13*)((Object_14189D490*)pLocal11)->sub_000000014189D490(nA8))->n30) } };
    }
    default:
#line 483 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return { { g_0000000145FF6920 } };
    }
}
