// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

enum class E8 : unsigned char {};
struct D2Record141374A40Strc;
struct Object_14046CED0_1;
struct Object_140680A10;
struct Object_1406EA920;
struct Object_14101FBF0_1;
struct Object_14101FBF0_2;
struct Object_1410CA130;
struct Object_14113DD30_2;
struct UNIT;
struct Vector3_14046D2F0;
struct Object_1411527D0;
struct Object_1411527D0_1;
struct Object_1411527D0_2;
struct Object_1411527D0_3;
struct Object_1411527D0_3;
struct Object_1411527D0_5;
struct Object_1411527D0_6;
struct Object_1411527D0_7;
struct Object_1411527D0_8;
struct Object_1411527D0_9;
struct Object_1411527D0_10;
struct Object_1411527D0_11;
struct Object_1411527D0_12;
struct Object_1411527D0_13;
struct Object_1411527D0_14;
struct Object_1411527D0_14;
struct Object_1411527D0
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    E8 n08;                             // 0x08
};
struct Object_1411527D0_1
{
    void* _unk0x00[2];
};
struct Object_1411527D0_2
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1411527D0_3
{
    int _unk0x00[3];
};
struct Object_1411527D0_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1411527D0_6
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_1411527D0_7
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1411527D0_8
{
    __m128 n00;                         // 0x00
};
struct Object_1411527D0_9
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
};
struct Object_1411527D0_10
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1411527D0_11
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1411527D0_12
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
};
struct Object_1411527D0_13
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1411527D0_14
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
void* sub_000000014039A770(void*);   // 0x000000014039A770
void* sub_000000014039C750(int, int);   // 0x000000014039C750
Object_1411527D0_3 sub_000000014046CED0(Object_14046CED0_1*, float);   // 0x000000014046CED0
// iblis: differs it hands back a struct
Object_1411527D0_3 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
__m128 sub_000000014046D2F0(Vector3_14046D2F0 const*);   // 0x000000014046D2F0
void* sub_000000014067B010(void*);   // 0x000000014067B010
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
float sub_00000001406EA920(Object_1406EA920*);   // 0x00000001406EA920
void* sub_0000000140AF4980(UNIT*);   // 0x0000000140AF4980
int sub_0000000140AF4AB0(UNIT*, void*);   // 0x0000000140AF4AB0
Object_1411527D0_3 sub_000000014101FBF0(Object_14101FBF0_1*, Object_14101FBF0_2*);   // 0x000000014101FBF0
// iblis: differs it hands back a struct
bool sub_0000000141049200(void*, void*);   // 0x0000000141049200
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001410CA130(Object_1410CA130*, void*, void*, int);   // 0x00000001410CA130
void sub_00000001410CA410(void*, void*, void*, int);   // 0x00000001410CA410
void* sub_000000014113DD30(void*, void*, Object_14113DD30_2*, unsigned char, unsigned char);   // 0x000000014113DD30
void* sub_000000014128DC80(void*, int);   // 0x000000014128DC80
float sub_00000001413D5470(__m128, int);   // 0x00000001413D5470
// iblis: differs a struct is passed by value
Object_1411527D0_3 sub_00000001413D58D0(void*, void*);   // 0x00000001413D58D0
// iblis: differs it hands back a struct
Object_1411527D0_3 sub_0000000141420670(void*, void*, unsigned char);   // 0x0000000141420670
// iblis: differs it hands back a struct
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

extern Object_1411527D0_3 g_0000000145E49358;   // 0x0000000145E49358
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001411527D0
void sub_00000001411527D0(void* pArg1, void* pArg2, int nArg3, Object_1411527D0_6* pArg4)
{
    void* pLocal1 = sub_000000014039C750(nArg3, 3);
    if (!pLocal1)
    {
        return;
    }
    void* pLocal2 = sub_0000000140AF4980((UNIT*)pLocal1);
    if (!pLocal2)
    {
        return;
    }
    Object_1411527D0* pLocal3 = (Object_1411527D0*)pLocal2;
    Object_1411527D0_3 tLocal8;
    if (pLocal3->n08 == (E8)2)
    {
        void* pLocal4 = sub_000000014039C750(pLocal3->n00, pLocal3->n04);
        if (!pLocal4)
        {
            return;
        }
        Object_1411527D0_1 tLocal5;
        sub_000000014113DD30(pArg1, &tLocal5, (Object_14113DD30_2*)pLocal4, 1, 0);
        if (sub_0000000141049200(&tLocal5, 0))
        {
            ((SharedRef_140679190*)(&tLocal5))->SharedRef_140679190::~SharedRef_140679190();
            return;
        }
        void* pLocal6 = sub_000000014128DC80(pArg2, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal5)));
        if (!pLocal6)
        {
            ((SharedRef_140679190*)(&tLocal5))->SharedRef_140679190::~SharedRef_140679190();
            return;
        }
        __m128 nLocal7 = ((Object_1411527D0_2*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal6))->n30;
        tLocal8 = sub_000000014046D230(&nLocal7);
        ((SharedRef_140679190*)(&tLocal5))->SharedRef_140679190::~SharedRef_140679190();
    }
    else
    {
        Object_1411527D0_5 tLocal9;
        tLocal9.f00 = (float)pLocal3->n00;
        tLocal9.f04 = (float)pLocal3->n04;
        tLocal8 = sub_0000000141420670((void*)(*(long long*)((char*)&tLocal9 + 0)), 0, 0);
    }
    Object_1411527D0_8* pLocal10 = (Object_1411527D0_8*)(&pArg4->n30);
    Object_1411527D0_7 tLocal11;
    tLocal11.f00 = sub_00000001413D5470(pLocal10->n00, 0);
    tLocal11.f04 = sub_00000001413D5470(pLocal10->n00, 1);
    tLocal11.f08 = sub_00000001413D5470(pLocal10->n00, 2);
    void* pLocal12 = &tLocal11;
    Object_1411527D0_9 tLocal13;
    *(Object_1411527D0_3*)(&tLocal13) = g_0000000145E49358;
    *(Object_1411527D0_3*)(&tLocal13.n0C) = sub_000000014101FBF0((Object_14101FBF0_1*)(&tLocal8), (Object_14101FBF0_2*)pLocal12);
    Object_1411527D0_10 tLocal14;
    tLocal14.f00 = 1.0f;
    tLocal14.f04 = 1.0f;
    tLocal14.f08 = 0.0f;
    *(Object_1411527D0_3*)(&tLocal13.n18) = *(Object_1411527D0_3*)(&tLocal14);
    void* pLocal15 = sub_0000000142B78350();
    sub_00000001410CA410(pLocal15, pArg4, &tLocal13, 0);
    float fLocal16 = (float)sub_0000000140AF4AB0((UNIT*)pLocal1, sub_000000014039A770(pLocal1));
    float fLocal17 = sub_00000001406EA920((Object_1406EA920*)(&tLocal13.n0C));
    if (fLocal17 != 0.0f && fLocal16 != 0.0f)
    {
        Object_1411527D0_11 tLocal18;
        tLocal18.f00 = -fLocal16;
        tLocal18.f04 = 0.0f;
        tLocal18.f08 = -fLocal16;
        Object_1411527D0_12 tLocal19;
        *(Object_1411527D0_3*)(&tLocal19) = *(Object_1411527D0_3*)(&tLocal18);
        Object_1411527D0_13 tLocal20;
        tLocal20.f00 = fLocal16;
        tLocal20.f04 = fLocal16;
        tLocal20.f08 = fLocal16;
        *(Object_1411527D0_3*)(&tLocal19.n0C) = *(Object_1411527D0_3*)(&tLocal20);
        *(Object_1411527D0_3*)(&tLocal19.n18) = *(Object_1411527D0_3*)(&tLocal13.n18);
        Object_1411527D0_14 tLocal21;
        tLocal21 = *(Object_1411527D0_14*)pArg4;
        float fLocal22 = 0.0f;
        for (; fLocal17 > fLocal22; fLocal22 += fLocal16 * 2.0f)
        {
            float fLocal23 = fLocal22 / fLocal17;
            __m128 nLocal24 = sub_000000014046D2F0((Vector3_14046D2F0 const*)&(const Object_1411527D0_3&)sub_00000001413D58D0(pArg4, (void*)&(const Object_1411527D0_3&)sub_000000014046CED0((Object_14046CED0_1*)(&tLocal13.n0C), fLocal23)));
            tLocal21.n30 = nLocal24;
            void* pLocal25 = sub_0000000142B78350();
            sub_00000001410CA130((Object_1410CA130*)pLocal25, &tLocal21, &tLocal19, 0);
        }
        __m128 nLocal26 = sub_000000014046D2F0((Vector3_14046D2F0 const*)&(const Object_1411527D0_3&)sub_00000001413D58D0(pArg4, &tLocal13.n0C));
        tLocal21.n30 = nLocal26;
        void* pLocal27 = sub_0000000142B78350();
        sub_00000001410CA130((Object_1410CA130*)pLocal27, &tLocal21, &tLocal19, 0);
    }
}
