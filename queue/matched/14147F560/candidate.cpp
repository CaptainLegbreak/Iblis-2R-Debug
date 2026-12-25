// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct D2Record141374A40Strc;
struct Object_14046D230_2;
struct Object_1406E6BF0;
struct Object_14101FBF0;
struct Object_14101FBF0_1;
struct Object_14101FBF0_2;
struct Object_141123AD0;
struct Object_141123AD0_1;
struct Object_1413AE200;
struct Object_1413AE6E0;
struct Object_14379B630_2;
struct Object_14147F560;
struct Object_14147F560_1;
struct Object_14147F560_2;
struct Object_14147F560_1;
struct Object_14147F560_4;
struct Object_14147F560_5;
struct Object_14147F560_4;
struct Object_14147F560_7;
struct Object_14147F560_4;
struct Object_14147F560_4;
struct Object_14147F560_10;
struct Object_14147F560_4;
struct Object_14147F560_12;
struct Object_14147F560_4;
struct Object_14147F560_14;
struct Object_14147F560_4;
struct Object_14147F560_16;
struct Object_14147F560_4;
struct Object_14147F560
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14147F560_1
{
    long long _unk0x00[8];
};
struct Object_14147F560_2
{
    void* _unk0x00[8];
};
struct Object_14147F560_4
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
};
struct Object_14147F560_5
{
    void* _unk0x00[2];
};
struct Object_14147F560_7
{
    void* _unk0x00[2];
};
struct Object_14147F560_10
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
};
struct Object_14147F560_12
{
    void* _unk0x00[2];
};
struct Object_14147F560_14
{
    void* _unk0x00[2];
};
struct Object_14147F560_16
{
    void* _unk0x00[2];
};

float bcGetY(void*);   // 0x000000014046D1F0
void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230
void* sub_00000001406E6BF0(Object_1406E6BF0*, void*, float);   // 0x00000001406E6BF0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void* sub_000000014101FBF0(Object_14101FBF0*, Object_14101FBF0_1*, Object_14101FBF0_2*);   // 0x000000014101FBF0
__m128 sub_0000000141123AD0(Object_141123AD0_1*, Object_141123AD0*);   // 0x0000000141123AD0
int sub_00000001413AE200(Object_1413AE200*);   // 0x00000001413AE200
bool sub_00000001413AE6E0(Object_1413AE6E0*);   // 0x00000001413AE6E0
void* sub_00000001414507C0(void*, void*, void*);   // 0x00000001414507C0
void* sub_00000001417D0030(int);   // 0x00000001417D0030
void* bcInverse44(Object_14379B630_2*, void*);   // 0x000000014379B630

// 0x000000014147F560
void sub_000000014147F560(int nArg1, Object_14147F560_10* pArg2, void* pArg3, void* pArg4)
{
    if (sub_00000001413AE6E0((Object_1413AE6E0*)pArg3))
    {
        void* pLocal1 = sub_00000001406E8540((D2Record141374A40Strc*)pArg3);
        void* pLocal2 = sub_00000001417D0030(sub_00000001413AE200((Object_1413AE200*)pArg3));
        Object_14147F560* pLocal3 = (Object_14147F560*)pArg4;
        __m128 nLocal4 = pLocal3->n00;
        __m128 nLocal5 = bcVecSet(0.0f, bcGetY(&nLocal4), 0.0f, 0.0f);
        __m128 nLocal6 = nLocal5;
        __m128 nLocal7 = sub_0000000141123AD0((Object_141123AD0_1*)pLocal1, (Object_141123AD0*)(&nLocal6));
        __m128 nLocal8 = pLocal3->n10;
        __m128 nLocal9 = bcVecSet(0.0f, bcGetY(&nLocal8), 0.0f, 0.0f);
        __m128 nLocal10 = nLocal9;
        __m128 nLocal11 = sub_0000000141123AD0((Object_141123AD0_1*)pLocal1, (Object_141123AD0*)(&nLocal10));
        Object_14147F560_1 tLocal13;
        Object_14147F560_2 tLocal12;
        tLocal13 = *(Object_14147F560_1*)bcInverse44((Object_14379B630_2*)(&tLocal12), pLocal2);
        __m128 nLocal14 = nLocal7;
        __m128 nLocal15 = sub_0000000141123AD0((Object_141123AD0_1*)(&tLocal13), (Object_141123AD0*)(&nLocal14));
        __m128 nLocal16 = nLocal15;
        Object_14147F560_5 tLocal17;
        Object_14147F560_4 tLocal18;
        tLocal18 = *(Object_14147F560_4*)sub_000000014046D230((Object_14046D230_2*)(&tLocal17), &nLocal16);
        __m128 nLocal19 = nLocal11;
        __m128 nLocal20 = sub_0000000141123AD0((Object_141123AD0_1*)(&tLocal13), (Object_141123AD0*)(&nLocal19));
        __m128 nLocal21 = nLocal20;
        Object_14147F560_4 tLocal23;
        Object_14147F560_7 tLocal22;
        tLocal23 = *(Object_14147F560_4*)sub_000000014046D230((Object_14046D230_2*)(&tLocal22), &nLocal21);
        Object_14147F560_4 tLocal24;
        Object_14147F560_4 tLocal25;
        if (tLocal18.f08 > tLocal23.f08)
        {
            tLocal24 = tLocal18;
            tLocal25 = *(Object_14147F560_4*)(&pArg2->n0C);
        }
        else
        {
            tLocal24 = tLocal23;
            tLocal25 = *(Object_14147F560_4*)pArg2;
        }
        *(Object_14147F560_4*)(&pArg2->n0C) = tLocal18;
        *(Object_14147F560_4*)pArg2 = tLocal23;
        Object_14147F560_12 tLocal26;
        Object_14147F560_4 tLocal27;
        tLocal27 = *(Object_14147F560_4*)sub_000000014101FBF0((Object_14101FBF0*)(&tLocal26), (Object_14101FBF0_1*)(&tLocal24), (Object_14101FBF0_2*)(&tLocal25));
        Object_14147F560_4 tLocal29;
        Object_14147F560_14 tLocal28;
        tLocal29 = *(Object_14147F560_4*)sub_00000001406E6BF0((Object_1406E6BF0*)(&tLocal28), &tLocal27, 0.0399999991f);
        Object_14147F560_4 tLocal31;
        Object_14147F560_16 tLocal30;
        tLocal31 = *(Object_14147F560_4*)sub_00000001414507C0(&tLocal30, pLocal2, &tLocal29);
        *(Object_14147F560_4*)(&pArg2->n18) = tLocal31;
    }
}
