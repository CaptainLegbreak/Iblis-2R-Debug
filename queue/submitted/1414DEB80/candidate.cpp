// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1414DEB80;
struct Object_1414DEB80_1;
struct Object_1414DEB80_2;
struct Object_1414DEB80_3;
struct Object_1414DEB80_2;
struct Object_1414DEB80_5;
struct Object_1414DEB80_2;
struct Object_1414DEB80
{
    __m128 n00;                         // 0x00
};
struct Object_1414DEB80_1
{
    __m128 n00;                         // 0x00
};
struct Object_1414DEB80_2
{
    long long _unk0x00[6];
};
struct Object_1414DEB80_3
{
    void* _unk0x00[6];
};
struct Object_1414DEB80_5
{
    void* _unk0x00[6];
};

extern __m128 g_0000000145F5BAC0;   // 0x0000000145F5BAC0
extern __m128 g_0000000145F5BAD0;   // 0x0000000145F5BAD0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
void* sub_00000001414E4AA0(void*, void*, void*, void*, void*);   // 0x00000001414E4AA0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001414E6780(void*, void*, void*, int);   // 0x00000001414E6780
void sub_00000001414E7780(void*, void*, void*);   // 0x00000001414E7780
// iblis: differs the types here are placeholders, and the code is the same
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
extern "C" float sinf(float);
extern "C" float cosf(float);

extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001414DEB80
void sub_00000001414DEB80(void* pArg1, Object_1414DEB80_1* pArg2, Object_1414DEB80* pArg3, float fArg4, float fArg5, void* pArg6)
{
    __m128 nLocal1 = bcVecSet(fArg4, 0.0f, 0.0f, 0.0f);
    __m128 nLocal2 = bcVecSet(fArg5, 0.0f, 0.0f, 0.0f);
    __m128 nLocal3 = pArg3->n00;
    __m128 nLocal4;
    __m128 nLocal5;
    sub_00000001414E7780(&nLocal4, &nLocal5, &nLocal3);
    int nLocal6 = 12;
    float fLocal7 = 6.28318548f / (float)nLocal6;
    __m128 nLocal8 = bcVecSet(sinf(fLocal7), 0.0f, 0.0f, 0.0f);
    __m128 nLocal9 = bcVecSet(cosf(fLocal7), 0.0f, 0.0f, 0.0f);
    __m128 nLocal10 = g_0000000145F5BAD0;
    __m128 nLocal11 = g_0000000145F5BAC0;
    __m128 nLocal12 = nLocal5;
    __m128 nLocal13 = nLocal11;
    __m128 nLocal14 = sub_00000001414DCC20(&nLocal13, &nLocal12);
    __m128 nLocal15 = nLocal4;
    __m128 nLocal16 = nLocal10;
    __m128 nLocal17 = sub_00000001414DCC20(&nLocal16, &nLocal15);
    __m128 nLocal18 = nLocal14;
    __m128 nLocal19 = nLocal17;
    __m128 nLocal20 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal19), (Object_141110BF0_1*)(&nLocal18));
    __m128 nLocal21 = nLocal20;
    __m128 nLocal22 = nLocal1;
    __m128 nLocal23 = sub_00000001414DCC20(&nLocal22, &nLocal21);
    __m128 nLocal24 = pArg3->n00;
    __m128 nLocal25 = nLocal2;
    __m128 nLocal26 = sub_00000001414DCC20(&nLocal25, &nLocal24);
    __m128 nLocal27 = nLocal26;
    __m128 nLocal28 = pArg2->n00;
    __m128 nLocal29 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal28), (Object_141110BF0_1*)(&nLocal27));
    __m128 nLocal30 = nLocal23;
    __m128 nLocal31 = nLocal29;
    __m128 nLocal32 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal31), (Object_141110BF0_1*)(&nLocal30));
    __m128 nLocal33 = nLocal32;
    int nLocal34 = 0;
    for (; nLocal34 <= nLocal6; ++nLocal34)
    {
        __m128 nLocal35 = nLocal11;
        __m128 nLocal36 = nLocal8;
        __m128 nLocal37 = sub_00000001414DCC20(&nLocal36, &nLocal35);
        __m128 nLocal38 = nLocal10;
        __m128 nLocal39 = nLocal9;
        __m128 nLocal40 = sub_00000001414DCC20(&nLocal39, &nLocal38);
        __m128 nLocal41 = nLocal37;
        __m128 nLocal42 = nLocal40;
        __m128 nLocal43 = sub_0000000141110BB0(&nLocal42, &nLocal41);
        __m128 nLocal44 = nLocal11;
        __m128 nLocal45 = nLocal9;
        __m128 nLocal46 = sub_00000001414DCC20(&nLocal45, &nLocal44);
        __m128 nLocal47 = nLocal10;
        __m128 nLocal48 = nLocal8;
        __m128 nLocal49 = sub_00000001414DCC20(&nLocal48, &nLocal47);
        __m128 nLocal50 = nLocal46;
        __m128 nLocal51 = nLocal49;
        __m128 nLocal52 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal51), (Object_141110BF0_1*)(&nLocal50));
        nLocal11 = nLocal52;
        nLocal10 = nLocal43;
        __m128 nLocal53 = nLocal5;
        __m128 nLocal54 = nLocal11;
        __m128 nLocal55 = sub_00000001414DCC20(&nLocal54, &nLocal53);
        __m128 nLocal56 = nLocal4;
        __m128 nLocal57 = nLocal10;
        __m128 nLocal58 = sub_00000001414DCC20(&nLocal57, &nLocal56);
        __m128 nLocal59 = nLocal55;
        __m128 nLocal60 = nLocal58;
        __m128 nLocal61 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal60), (Object_141110BF0_1*)(&nLocal59));
        __m128 nLocal62 = nLocal61;
        __m128 nLocal63 = nLocal1;
        __m128 nLocal64 = sub_00000001414DCC20(&nLocal63, &nLocal62);
        __m128 nLocal65 = pArg3->n00;
        __m128 nLocal66 = nLocal2;
        __m128 nLocal67 = sub_00000001414DCC20(&nLocal66, &nLocal65);
        __m128 nLocal68 = nLocal67;
        __m128 nLocal69 = pArg2->n00;
        __m128 nLocal70 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal69), (Object_141110BF0_1*)(&nLocal68));
        __m128 nLocal71 = nLocal64;
        __m128 nLocal72 = nLocal70;
        __m128 nLocal73 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal72), (Object_141110BF0_1*)(&nLocal71));
        __m128 nLocal74 = nLocal32;
        __m128 nLocal75 = nLocal73;
        __m128 nLocal76 = pArg2->n00;
        Object_1414DEB80_3 tLocal77;
        Object_1414DEB80_2 tLocal78;
        tLocal78 = *(Object_1414DEB80_2*)sub_00000001414E4AA0(&tLocal77, &nLocal76, &nLocal75, &nLocal74, pArg6);
        void* pLocal79 = sub_0000000142B78350();
        sub_00000001414E6780(pLocal79, g_000000014826EF50, &tLocal78, 0);
        if (nLocal34 > 0)
        {
            __m128 nLocal80 = nLocal73;
            __m128 nLocal81 = nLocal32;
            __m128 nLocal82 = nLocal33;
            Object_1414DEB80_2 tLocal84;
            Object_1414DEB80_5 tLocal83;
            tLocal84 = *(Object_1414DEB80_2*)sub_00000001414E4AA0(&tLocal83, &nLocal82, &nLocal81, &nLocal80, pArg6);
            void* pLocal85 = sub_0000000142B78350();
            sub_00000001414E6780(pLocal85, g_000000014826EF50, &tLocal84, 0);
        }
        nLocal32 = nLocal73;
    }
}
