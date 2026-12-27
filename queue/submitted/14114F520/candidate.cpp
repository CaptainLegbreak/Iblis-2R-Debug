// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct Object_14073B010;
struct Object_14073B010_1;
struct Object_1408A61C0;
struct Object_1408A61C0_1;
struct Object_1408A73E0;
struct Object_1408A73E0_1;
struct Object_1408A73E0_2;
struct Object_14106FAB0_1;
struct Object_141155460;
struct Object_141155460_6;
struct Object_141155460_8;
struct Object_141199A50;
struct Object_1413A2C70;
struct Object_1413AE6E0;
struct Object_141420420;
struct ROOM;
struct UNIT;
struct Object_14114F520;
struct Object_14114F520_1;
struct Object_14114F520_2;
struct Object_14114F520_3;
struct Object_14114F520_4;
struct Object_14114F520_5;
struct Object_14114F520_6;
struct Object_14114F520_7;
struct Object_14114F520_7;
struct Object_14114F520_9;
struct Object_14114F520_10;
struct Object_14114F520_10;
struct Object_14114F520_7;
struct Object_14114F520_13;
struct Object_14114F520_14;
struct Object_14114F520_15;
struct Object_141199A50
{
    Object_141199A50(void*, void*);   // 0x0000000141199A50
    Object_141199A50(const Object_141199A50&);
    void* _unk0x00[2];
};
struct Object_14114F520
{
    unsigned char n00;                  // 0x00
};
struct Object_14114F520_1
{
    char _unk0x00[0xC1];
    unsigned char nC1;                  // 0xC1
};
struct Object_14114F520_2
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_14114F520_3
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14114F520_4
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_14114F520_5
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x1B];
    unsigned char n20;                  // 0x20
    unsigned char n21;                  // 0x21
    char _unk0x22[0x2];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x93];
    void* pB8;                          // 0xB8
    float fC0;                          // 0xC0
};
struct Object_14114F520_6
{
    char _unk0x00[0x2D70];
    unsigned char n2D70;                // 0x2D70
};
struct Object_14114F520_7
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
    char _unk0x08[0x4];
};
struct Object_14114F520_9
{
    int n00;                            // 0x00
};
struct Object_14114F520_10
{
    long long _unk0x00[2];
};
struct Object_14114F520_13
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xF];
    unsigned char n1C;                  // 0x1C
};
struct Object_14114F520_14
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
};
struct Object_14114F520_15
{
    long long _unk0x00[8];
};

struct Class_1410A4AA0
{
    Object_14114F520_7 sub_00000001410A4AA0(void*, void*);   // 0x00000001410A4AA0
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
extern __m128 g_0000000145E12A70;   // 0x0000000145E12A70
extern char g_000000014AA568E8[];   // 0x000000014AA568E8
long long sub_000000014038F990(char*);   // 0x000000014038F990
Object_14114F520_7 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Object_14114F520_7 sub_0000000140534A50(float, void*);   // 0x0000000140534A50
// iblis: differs it hands back a struct
float sub_0000000140535100(float);   // 0x0000000140535100
void* sub_00000001406E8600();   // 0x00000001406E8600
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
__m128 bcLenSquared3(__m128);   // 0x00000001406EA990
// iblis: differs a struct is passed by value
__m128 sub_00000001406EA9F0(__m128, __m128);   // 0x00000001406EA9F0
// iblis: differs a struct is passed by value
bool sub_000000014073B010(Object_14073B010*, Object_14073B010_1*);   // 0x000000014073B010
void* sub_00000001408A61C0(Object_1408A61C0*, Object_1408A61C0_1*);   // 0x00000001408A61C0
Object_14114F520_15 sub_00000001408A73E0(Object_1408A73E0_2*, Object_1408A73E0_1*, Object_1408A73E0*);   // 0x00000001408A73E0
// iblis: differs it hands back a struct
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000141024840(void*);   // 0x0000000141024840
void sub_000000014106FAB0(Object_14106FAB0_1*, void*);   // 0x000000014106FAB0
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void sub_00000001411545C0(Object_141199A50, void*, float);   // 0x00000001411545C0
// iblis: differs an object is passed by value
void sub_0000000141155460(void*, int, void*, Object_141155460*, Object_141155460_6*, Object_141155460_8*, unsigned char*);   // 0x0000000141155460
bool sub_00000001412545F0(void*, int);   // 0x00000001412545F0
void* sub_000000014128CFA0(void*, int);   // 0x000000014128CFA0
void* sub_000000014128DF90(void*, int);   // 0x000000014128DF90
void* sub_00000001413A2C70(Object_1413A2C70*, void*);   // 0x00000001413A2C70
bool sub_00000001413AE6E0(Object_1413AE6E0*);   // 0x00000001413AE6E0
bool sub_00000001413EBEB0(void*);   // 0x00000001413EBEB0
void* sub_0000000141420420(Object_141420420*);   // 0x0000000141420420
float sub_0000000141420550(void*);   // 0x0000000141420550
Object_14114F520_10 sub_00000001414205F0(float);   // 0x00000001414205F0
// iblis: differs it hands back a struct
Object_14114F520_7 sub_0000000141420670(void*, void*, unsigned char);   // 0x0000000141420670
// iblis: differs it hands back a struct
float sub_0000000141420AE0(void*);   // 0x0000000141420AE0
Object_14114F520_10 sub_00000001437999C0(void*);   // 0x00000001437999C0
// iblis: differs it hands back a struct

struct Object_141388F80_1;
struct Object_141388F80_1
{
    void* _unk0x00[2];
};
struct SharedRef_141066C60
{
    ~SharedRef_141066C60();   // 0x0000000141066C60
    void* _unk0x00[1];
};
void* sub_000000014067B010(void*);   // 0x000000014067B010
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014106B440(void*);   // 0x000000014106B440
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014106F540(void*);   // 0x000000014106F540
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014119E830(void*, void*, void*);   // 0x000000014119E830
// iblis: differs what a check hands on is known by its address here
void* sub_00000001413ADA80(void*, void*);   // 0x00000001413ADA80
// iblis: differs the types here are placeholders, and the code is the same

extern Object_14114F520_7 g_0000000145E49358;   // 0x0000000145E49358
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014114F520
void sub_000000014114F520(Object_14114F520_6* pArg1, void* pArg2, int nArg3, void* pArg4, Object_14114F520_9* pArg5, int nArg6, void* pArg7, Object_14114F520_5* pArg8, void* pArg9, Object_14114F520_13* pArg10, void* pArg11, Object_14114F520* pArg12)
{
#line 7147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    BC_ASSERT_SAY(sub_00000001412545F0(pArg2, nArg3), (&c0 = *(char*)pArg4), "registry->has<DynamicTransformTag>(rootEntity)", "\"We should only be updating the transform for dynamic units!\"", void* pLocal1 = sub_000000014067B010((&c0)); Object_141388F80_1 tLocal3; void* pLocal2 = sub_000000014106F540(sub_000000014106B440(sub_00000001413ADA80(pLocal1, &tLocal3))); bool nLocal4 = sub_000000014119E830(&site, (void*)"We should only be updating the transform for dynamic units!", &pLocal2); ((SharedRef_141066C60*)(&tLocal3))->SharedRef_141066C60::~SharedRef_141066C60(); return nLocal4;);
    pArg12->n00 = 0;
    unsigned char nLocal1 = 0;
    if (sub_00000001413AE6E0((Object_1413AE6E0*)pArg7))
    {
        bool nLocal2 = 1;
        Object_14114F520_1* pLocal3;
        if (nArg6 == 1 && (pLocal3 = (Object_14114F520_1*)sub_000000014128CFA0(pArg2, nArg3), pLocal3))
        {
            nLocal2 = !sub_00000001413EBEB0(&pLocal3->nC1);
            nLocal1 = 1;
        }
        if (nLocal2)
        {
            return;
        }
    }
    Object_14114F520_2* pLocal4 = (Object_14114F520_2*)sub_000000014128DF90(pArg2, nArg3);
    if (pLocal4 && pLocal4->n24 == 2)
    {
        return;
    }
    Object_14114F520_3* pLocal5 = (Object_14114F520_3*)UnitGetRoom((UNIT*)pArg5);
    void* pLocal6 = pLocal5 ? pLocal5->p18 : 0;
    void* pLocal7 = sub_0000000141420420((Object_141420420*)pArg5);
    float fLocal8 = sub_0000000141420AE0(pArg5);
    __m128 nLocal9 = ((Object_14114F520_4*)sub_0000000141024840(pArg7))->n30;
    bool nLocal10 = sub_000000014073B010((Object_14073B010*)(&pLocal7), (Object_14073B010_1*)(&pArg8->pB8)) || fLocal8 != pArg8->fC0;
    Object_14114F520_7 tLocal12;
    if (nLocal10 || nArg6 == 4 || pArg1->n2D70)
    {
        pArg8->pB8 = pLocal7;
        pArg8->fC0 = fLocal8;
        if (pArg8->n21 && pLocal6)
        {
            void* pLocal11 = (void*)sub_000000014038F990((char*)sub_000000014107FCD0());
            tLocal12 = ((Class_1410A4AA0*)pLocal11)->sub_00000001410A4AA0(pLocal6, pLocal7);
        }
        else
        {
            bool nLocal13 = pArg5->n00 == 3;
            tLocal12 = sub_0000000141420670(pLocal7, pArg5, (unsigned char)nLocal13);
        }
        tLocal12.f04 += fLocal8;
    }
    else
    {
        __m128 nLocal14 = ((Object_14114F520_4*)sub_0000000141024840(pArg7))->n30;
        tLocal12 = sub_000000014046D230(&nLocal14);
    }
    Object_14114F520_10 tLocal15;
    if (pArg9)
    {
        tLocal15 = sub_00000001437999C0(sub_0000000141024840(pArg7));
    }
    else
    {
        if (pArg8->n20)
        {
            tLocal15 = *(Object_14114F520_10*)(&pArg8->n24);
        }
        else
        {
            float fLocal16 = sub_0000000141420550(pArg5);
            if (nArg6 == 2)
            {
                fLocal16 -= sub_0000000140535100(45.0f);
            }
            tLocal15 = sub_00000001414205F0(fLocal16);
        }
    }
    Object_14114F520_7 tLocal17;
    tLocal17 = *(Object_14114F520_7*)(&pArg8->n04);
    if (nArg6 == 4)
    {
        if (pArg10)
        {
            sub_00000001408A61C0((Object_1408A61C0*)(&tLocal12), (Object_1408A61C0_1*)(&pArg10->n00));
            sub_00000001413A2C70((Object_1413A2C70*)(&tLocal15), &pArg10->n0C);
            tLocal17 = *(Object_14114F520_7*)(&pArg10->n1C);
        }
        __m128 nLocal18 = g_0000000145E12A70;
        sub_00000001408A61C0((Object_1408A61C0*)(&tLocal12), (Object_1408A61C0_1*)&(const Object_14114F520_7&)sub_0000000140534A50(((Object_14114F520_14*)sub_00000001406E8600())->f08, (void*)&(const Object_14114F520_7&)sub_000000014046D230(&nLocal18)));
    }
    else
    {
        if (nArg6 == 3)
        {
            sub_00000001411545C0(Object_141199A50(pArg4, 0), g_000000014AA568E8, fLocal8);
        }
        else
        {
            if (pArg11)
            {
                sub_0000000141155460(pArg2, nArg3, pArg7, (Object_141155460*)pArg11, (Object_141155460_6*)(&tLocal12), (Object_141155460_8*)(&tLocal15), (unsigned char*)pArg12);
            }
        }
    }
    if (nLocal1)
    {
        tLocal12 = g_0000000145E49358;
    }
    sub_000000014106FAB0((Object_14106FAB0_1*)pArg7, (void*)&(const Object_14114F520_15&)sub_00000001408A73E0((Object_1408A73E0_2*)(&tLocal12), (Object_1408A73E0_1*)(&tLocal15), (Object_1408A73E0*)(&tLocal17)));
    if (nLocal10 || bcGetX(bcLenSquared3(sub_00000001406EA9F0(sub_000000014046D2F0(&tLocal12), nLocal9))) > 0.5f)
    {
        pArg12->n00 = 1;
    }
}
