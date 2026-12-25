// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct D2Record141374A40Strc;
struct Object_143073110;
struct Object_14402DBE0;
struct Object_14402DBE0_1;
struct Object_14402E2D0;
struct Object_14308E240;
struct Object_14308E240_1;
struct Object_14308E240_2;
struct Object_14308E240
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_14308E240_1
{
    int n00;                            // 0x00
};
struct Object_14308E240_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};

float bcGetY(void*);   // 0x000000014046D1F0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_0000000141123AD0(void*, void*);   // 0x0000000141123AD0
bool sub_0000000143073110(Object_143073110*, int);   // 0x0000000143073110
void* sub_0000000143073190(void*, void*, int);   // 0x0000000143073190
void sub_000000014402DBE0(Object_14402DBE0_1*, Object_14402DBE0*);   // 0x000000014402DBE0
bool sub_000000014402E2D0(Object_14402E2D0*);   // 0x000000014402E2D0

// 0x000000014308E240
void sub_000000014308E240(Object_14308E240* pArg1, int nArg2, void* pArg3, Object_14308E240_1* pArg4)
{
    void* pLocal1 = pArg1->p00;
    if (sub_0000000143073110((Object_143073110*)pLocal1, pArg4->n00))
    {
        void* pLocal2 = pArg1->p00;
        Object_14308E240_2 tLocal3;
        sub_0000000143073190(pLocal2, &tLocal3, nArg2);
        if (sub_000000014402E2D0((Object_14402E2D0*)(&tLocal3)))
        {
            void* pLocal4 = pArg1->p08;
            __m128 nLocal5 = tLocal3.n00;
            float fLocal6 = bcGetZ(&nLocal5);
            __m128 nLocal7 = tLocal3.n00;
            float fLocal8 = bcGetY(&nLocal7);
            __m128 nLocal9 = tLocal3.n00;
            float fLocal10 = bcGetX(&nLocal9);
            __m128 nLocal11 = bcVecSet(fLocal10, fLocal8, fLocal6, 0.0f);
            __m128 nLocal12 = nLocal11;
            __m128 nLocal13 = sub_0000000141123AD0(sub_00000001406E8540((D2Record141374A40Strc*)pArg3), &nLocal12);
            __m128 nLocal14 = nLocal13;
            sub_000000014402DBE0((Object_14402DBE0_1*)pLocal4, (Object_14402DBE0*)(&nLocal14));
            void* pLocal15 = pArg1->p08;
            __m128 nLocal16 = tLocal3.n00;
            float fLocal17 = bcGetZ(&nLocal16);
            __m128 nLocal18 = tLocal3.n10;
            float fLocal19 = bcGetY(&nLocal18);
            __m128 nLocal20 = tLocal3.n00;
            float fLocal21 = bcGetX(&nLocal20);
            __m128 nLocal22 = bcVecSet(fLocal21, fLocal19, fLocal17, 0.0f);
            __m128 nLocal23 = nLocal22;
            __m128 nLocal24 = sub_0000000141123AD0(sub_00000001406E8540((D2Record141374A40Strc*)pArg3), &nLocal23);
            __m128 nLocal25 = nLocal24;
            sub_000000014402DBE0((Object_14402DBE0_1*)pLocal15, (Object_14402DBE0*)(&nLocal25));
            void* pLocal26 = pArg1->p08;
            __m128 nLocal27 = tLocal3.n00;
            float fLocal28 = bcGetZ(&nLocal27);
            __m128 nLocal29 = tLocal3.n10;
            float fLocal30 = bcGetY(&nLocal29);
            __m128 nLocal31 = tLocal3.n10;
            float fLocal32 = bcGetX(&nLocal31);
            __m128 nLocal33 = bcVecSet(fLocal32, fLocal30, fLocal28, 0.0f);
            __m128 nLocal34 = nLocal33;
            __m128 nLocal35 = sub_0000000141123AD0(sub_00000001406E8540((D2Record141374A40Strc*)pArg3), &nLocal34);
            __m128 nLocal36 = nLocal35;
            sub_000000014402DBE0((Object_14402DBE0_1*)pLocal26, (Object_14402DBE0*)(&nLocal36));
            void* pLocal37 = pArg1->p08;
            __m128 nLocal38 = tLocal3.n00;
            float fLocal39 = bcGetZ(&nLocal38);
            __m128 nLocal40 = tLocal3.n00;
            float fLocal41 = bcGetY(&nLocal40);
            __m128 nLocal42 = tLocal3.n10;
            float fLocal43 = bcGetX(&nLocal42);
            __m128 nLocal44 = bcVecSet(fLocal43, fLocal41, fLocal39, 0.0f);
            __m128 nLocal45 = nLocal44;
            __m128 nLocal46 = sub_0000000141123AD0(sub_00000001406E8540((D2Record141374A40Strc*)pArg3), &nLocal45);
            __m128 nLocal47 = nLocal46;
            sub_000000014402DBE0((Object_14402DBE0_1*)pLocal37, (Object_14402DBE0*)(&nLocal47));
            void* pLocal48 = pArg1->p08;
            __m128 nLocal49 = tLocal3.n10;
            float fLocal50 = bcGetZ(&nLocal49);
            __m128 nLocal51 = tLocal3.n00;
            float fLocal52 = bcGetY(&nLocal51);
            __m128 nLocal53 = tLocal3.n00;
            float fLocal54 = bcGetX(&nLocal53);
            __m128 nLocal55 = bcVecSet(fLocal54, fLocal52, fLocal50, 0.0f);
            __m128 nLocal56 = nLocal55;
            __m128 nLocal57 = sub_0000000141123AD0(sub_00000001406E8540((D2Record141374A40Strc*)pArg3), &nLocal56);
            __m128 nLocal58 = nLocal57;
            sub_000000014402DBE0((Object_14402DBE0_1*)pLocal48, (Object_14402DBE0*)(&nLocal58));
            void* pLocal59 = pArg1->p08;
            __m128 nLocal60 = tLocal3.n10;
            float fLocal61 = bcGetZ(&nLocal60);
            __m128 nLocal62 = tLocal3.n10;
            float fLocal63 = bcGetY(&nLocal62);
            __m128 nLocal64 = tLocal3.n00;
            float fLocal65 = bcGetX(&nLocal64);
            __m128 nLocal66 = bcVecSet(fLocal65, fLocal63, fLocal61, 0.0f);
            __m128 nLocal67 = nLocal66;
            __m128 nLocal68 = sub_0000000141123AD0(sub_00000001406E8540((D2Record141374A40Strc*)pArg3), &nLocal67);
            __m128 nLocal69 = nLocal68;
            sub_000000014402DBE0((Object_14402DBE0_1*)pLocal59, (Object_14402DBE0*)(&nLocal69));
            void* pLocal70 = pArg1->p08;
            __m128 nLocal71 = tLocal3.n10;
            float fLocal72 = bcGetZ(&nLocal71);
            __m128 nLocal73 = tLocal3.n10;
            float fLocal74 = bcGetY(&nLocal73);
            __m128 nLocal75 = tLocal3.n10;
            float fLocal76 = bcGetX(&nLocal75);
            __m128 nLocal77 = bcVecSet(fLocal76, fLocal74, fLocal72, 0.0f);
            __m128 nLocal78 = nLocal77;
            __m128 nLocal79 = sub_0000000141123AD0(sub_00000001406E8540((D2Record141374A40Strc*)pArg3), &nLocal78);
            __m128 nLocal80 = nLocal79;
            sub_000000014402DBE0((Object_14402DBE0_1*)pLocal70, (Object_14402DBE0*)(&nLocal80));
            void* pLocal81 = pArg1->p08;
            __m128 nLocal82 = tLocal3.n10;
            float fLocal83 = bcGetZ(&nLocal82);
            __m128 nLocal84 = tLocal3.n00;
            float fLocal85 = bcGetY(&nLocal84);
            __m128 nLocal86 = tLocal3.n10;
            float fLocal87 = bcGetX(&nLocal86);
            __m128 nLocal88 = bcVecSet(fLocal87, fLocal85, fLocal83, 0.0f);
            __m128 nLocal89 = nLocal88;
            __m128 nLocal90 = sub_0000000141123AD0(sub_00000001406E8540((D2Record141374A40Strc*)pArg3), &nLocal89);
            __m128 nLocal91 = nLocal90;
            sub_000000014402DBE0((Object_14402DBE0_1*)pLocal81, (Object_14402DBE0*)(&nLocal91));
        }
    }
}
