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
struct Object_14189D090;
struct Object_14189D190;
struct Object_141895F00;
struct Object_141895F00_1;
struct Object_141895F00_2;
struct Object_141895F00_3;
struct Object_141895F00_4;
struct Object_141895F00_5;
struct Object_141895F00_6;
struct Object_141895F00_7;
struct Object_141895F00_8;
struct Object_141895F00_9;
struct Object_141895F00_10;
struct Object_141895F00_1
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_141895F00
{
    char _unk0x00[0xA4];
    char nA4;                           // 0xA4
    char _unk0xA5[0x3];
    int nA8;                            // 0xA8
    char _unk0xAC[0x4];
    Object_141895F00_1 aB0[1];
};
struct Object_141895F00_2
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
struct Object_141895F00_3
{
    char _unk0x00[0x70];
    __m128 n70;                         // 0x70
};
struct Object_141895F00_4
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
};
struct Object_141895F00_5
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_141895F00_6
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_141895F00_7
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_141895F00_8
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_141895F00_9
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
};
struct Object_141895F00_10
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
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
float sub_000000014184C6B0(void*);   // 0x000000014184C6B0
void* sub_000000014189D090(Object_14189D090*, int);   // 0x000000014189D090
void* sub_000000014189D190(Object_14189D190*, int);   // 0x000000014189D190

// 0x0000000141895F00
float sub_0000000141895F00(Object_141895F00* pArg1, Object_141895F00_2* pArg2)
{
    int nLocal1 = pArg1->aB0[1].n00;
    void* pLocal2 = &pArg2->n5F8;
    __m128 nLocal3 = ((Object_141895F00_3*)((Object_141824F90*)pLocal2)->sub_0000000141824F90(nLocal1))->n70;
    __m128 nLocal4;
    switch ((int)pArg1->nA4)
    {
    case 1:
    {
        nLocal4 = nLocal3;
        break;
    }
    case 2:
    {
        void* pLocal5 = &pArg2->n730;
        nLocal4 = ((Object_141895F00_4*)((Object_14189CE30*)pLocal5)->sub_000000014189CE30(pArg1->nA8))->n20;
        break;
    }
    case 3:
        return 0.0f;
    case 4:
    {
        void* pLocal6 = &pArg2->n760;
        nLocal4 = ((Object_141895F00_5*)((Object_14189D010*)pLocal6)->sub_000000014189D010(pArg1->nA8))->n10;
        break;
    }
    case 5:
    {
        void* pLocal7 = &pArg2->n778;
        nLocal4 = ((Object_141895F00_6*)sub_000000014189D090((Object_14189D090*)pLocal7, pArg1->nA8))->n30;
        break;
    }
    case 6:
    {
        void* pLocal8 = &pArg2->n790;
        nLocal4 = ((Object_141895F00_7*)sub_000000014189D190((Object_14189D190*)pLocal8, pArg1->nA8))->n30;
        break;
    }
    case 7:
    {
        void* pLocal9 = &pArg2->n7A8;
        nLocal4 = ((Object_141895F00_8*)((Object_14189D290*)pLocal9)->sub_000000014189D290(pArg1->nA8))->n30;
        break;
    }
    case 8:
    {
        void* pLocal10 = &pArg2->n7C0;
        nLocal4 = ((Object_141895F00_9*)((Object_14189D390*)pLocal10)->sub_000000014189D390(pArg1->nA8))->n20;
        break;
    }
    case 9:
    {
        void* pLocal11 = &pArg2->n7D8;
        nLocal4 = ((Object_141895F00_10*)((Object_14189D490*)pLocal11)->sub_000000014189D490(pArg1->nA8))->n30;
        break;
    }
    default:
#line 585 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return 0.0f;
    }
    __m128 nLocal12 = nLocal3;
    __m128 nLocal13 = nLocal4;
    __m128 nLocal14 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal13), (Object_141110BB0_1*)(&nLocal12));
    __m128 nLocal15 = nLocal14;
    float fLocal16 = sub_000000014184C6B0(&nLocal15);
    return fLocal16;
}
