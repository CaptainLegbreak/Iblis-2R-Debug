// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14189D090;
struct Object_14189D190;
struct Object_141895C20;
struct Object_141895C20_1;
struct Object_141895C20_2;
struct Object_141895C20_3;
struct Object_141895C20_4;
struct Object_141895C20_5;
struct Object_141895C20_6;
struct Object_141895C20_7;
struct Object_141895C20_8;
struct Object_141895C20_9;
struct Object_141895C20_1
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_141895C20
{
    char _unk0x00[0xA4];
    char nA4;                           // 0xA4
    char _unk0xA5[0x3];
    int nA8;                            // 0xA8
    char _unk0xAC[0x4];
    Object_141895C20_1 aB0[1];
};
struct Object_141895C20_2
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x137];
    unsigned char n730;                 // 0x730
    char _unk0x731[0x47];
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
struct Object_141895C20_3
{
    char _unk0x00[0x70];
    __m128 n70;                         // 0x70
};
struct Object_141895C20_4
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_141895C20_5
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_141895C20_6
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_141895C20_7
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_141895C20_8
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_141895C20_9
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};

__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
void* sub_0000000141824F90(void*, int);   // 0x0000000141824F90
// iblis: differs the object is seen here through a placeholder type of this unit
float sub_000000014184C6B0(void*);   // 0x000000014184C6B0
void* sub_000000014189CE30(void*, int);   // 0x000000014189CE30
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014189D090(Object_14189D090*, int);   // 0x000000014189D090
void* sub_000000014189D190(Object_14189D190*, int);   // 0x000000014189D190
void* sub_000000014189D290(void*, int);   // 0x000000014189D290
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014189D390(void*, int);   // 0x000000014189D390
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014189D490(void*, int);   // 0x000000014189D490
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000141895C20
float sub_0000000141895C20(Object_141895C20* pArg1, Object_141895C20_2* pArg2)
{
    int nLocal1 = pArg1->aB0[0].n00;
    void* pLocal2 = &pArg2->n5F8;
    __m128 nLocal3 = ((Object_141895C20_3*)sub_0000000141824F90(pLocal2, nLocal1))->n70;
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
        nLocal4 = ((Object_141895C20_4*)sub_000000014189CE30(pLocal5, pArg1->nA8))->n10;
        break;
    }
    case 3:
        return 0.0f;
    case 4:
        return 0.0f;
    case 5:
    {
        void* pLocal6 = &pArg2->n778;
        nLocal4 = ((Object_141895C20_5*)sub_000000014189D090((Object_14189D090*)pLocal6, pArg1->nA8))->n10;
        break;
    }
    case 6:
    {
        void* pLocal7 = &pArg2->n790;
        nLocal4 = ((Object_141895C20_6*)sub_000000014189D190((Object_14189D190*)pLocal7, pArg1->nA8))->n10;
        break;
    }
    case 7:
    {
        void* pLocal8 = &pArg2->n7A8;
        nLocal4 = ((Object_141895C20_7*)sub_000000014189D290(pLocal8, pArg1->nA8))->n10;
        break;
    }
    case 8:
    {
        void* pLocal9 = &pArg2->n7C0;
        nLocal4 = ((Object_141895C20_8*)sub_000000014189D390(pLocal9, pArg1->nA8))->n10;
        break;
    }
    case 9:
    {
        void* pLocal10 = &pArg2->n7D8;
        nLocal4 = ((Object_141895C20_9*)sub_000000014189D490(pLocal10, pArg1->nA8))->n10;
        break;
    }
    default:
#line 532 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return 0.0f;
    }
    __m128 nLocal11 = nLocal3;
    __m128 nLocal12 = nLocal4;
    __m128 nLocal13 = sub_0000000141110BB0(&nLocal12, &nLocal11);
    __m128 nLocal14 = nLocal13;
    float fLocal15 = sub_000000014184C6B0(&nLocal14);
    return fLocal15;
}
