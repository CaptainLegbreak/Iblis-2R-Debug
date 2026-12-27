// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct AnimationController;
struct Object_140680A10;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141123AD0;
struct Object_141123AD0_1;
struct Object_1413ADC00;
struct Object_143001A60;
struct Object_143001D80;
struct Object_141394A90;
struct Object_141394A90_1;
struct Object_141394A90_2;
struct Object_141394A90_3;
struct Object_141394A90_3;
struct Object_141394A90_5;
struct Object_141394A90_6;
struct Object_141394A90_7;
struct Object_141394A90_8;
struct Object_141394A90_9;
struct Object_141394A90_10;
struct Object_141394A90_11;
struct Object_141394A90_10;
struct Object_141394A90
{
    void* p00;                          // 0x00
};
struct Object_141394A90_1
{
    Object_141394A90* p00;              // 0x00
    void* p08;                          // 0x08
    Object_141394A90_9* p10;            // 0x10
    void* p18;                          // 0x18
};
struct Object_141394A90_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_141394A90_3
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_141394A90_5
{
    unsigned char n00;                  // 0x00
};
struct Object_141394A90_6
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
    unsigned char n5C;                  // 0x5C
    char _unk0x5D[0xB];
    unsigned char n68;                  // 0x68
};
struct Object_141394A90_7
{
    long long _unk0x00[8];
};
struct Object_141394A90_8
{
    long long _unk0x00[8];
};
struct Object_141394A90_9
{
    __m128 n00;                         // 0x00
};
struct Object_141394A90_10
{
    int _unk0x00[3];
};
struct Object_141394A90_11
{
    void* _unk0x00[2];
};

__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014067B010(void*);   // 0x000000014067B010
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_000000014105E7A0(void*, int);   // 0x000000014105E7A0
bool sub_000000014106B340(void*);   // 0x000000014106B340
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001410784E0(void*);   // 0x00000001410784E0
void* sub_000000014107A060(void*);   // 0x000000014107A060
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123AD0(Object_141123AD0_1*, Object_141123AD0*);   // 0x0000000141123AD0
bool sub_0000000141254830(void*, int);   // 0x0000000141254830
void* sub_000000014128CA60(void*, int);   // 0x000000014128CA60
void* sub_000000014128D190(void*, int);   // 0x000000014128D190
void* sub_0000000141384520(void*);   // 0x0000000141384520
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001413ADC00(void*, Object_1413ADC00*);   // 0x00000001413ADC00
void* sub_00000001417D0030(int);   // 0x00000001417D0030
bool GetBoneTransformAtTime(AnimationController*, void*, int, float, void*);   // 0x0000000142EB5F40
void* sub_0000000143001A60(void*, Object_143001A60*, int);   // 0x0000000143001A60
bool sub_0000000143001D80(Object_143001D80*, int);   // 0x0000000143001D80

extern Object_141394A90_3 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141394A90
bool sub_0000000141394A90(Object_141394A90_1* pArg1, unsigned char nArg2, void* pArg3, float fArg4, void* pArg5)
{
    void* pLocal1 = pArg1->p00->p00;
    int nLocal2 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg1->p08));
    void* pLocal3 = sub_000000014128CA60(pLocal1, nLocal2);
    if (pLocal3)
    {
        void* pLocal4 = pLocal3;
        Object_141394A90_2* pLocal5 = (Object_141394A90_2*)sub_00000001410784E0(pLocal4);
        void* pLocal6 = sub_000000014107A060(pLocal4);
        for (; pLocal5 != pLocal6; pLocal5 = (Object_141394A90_2*)(&pLocal5->n04))
        {
            int nLocal7 = pLocal5->n00;
            void* pLocal8 = pArg1->p00->p00;
            if (sub_0000000141254830(pLocal8, nLocal7))
            {
                continue;
            }
            void* pLocal9 = pArg1->p00->p00;
            Object_141394A90_6* pLocal10 = (Object_141394A90_6*)sub_000000014128D190(pLocal9, nLocal7);
            if (pLocal10)
            {
                void* pLocal11 = sub_00000001417D0030(nLocal7);
                Object_141394A90_3 tLocal12;
                tLocal12 = g_000000014826EF50;
                void* pLocal13 = pArg1->p00->p00;
                Object_141394A90_5* pLocal14 = (Object_141394A90_5*)sub_000000014105E7A0(pLocal13, nLocal7);
                if (pLocal14 && sub_000000014106B340(&pLocal14->n00))
                {
                    void* pLocal15 = sub_0000000141384520(&pLocal14->n00);
                    int nLocal16 = pLocal10->n58;
                    if (sub_0000000143001D80((Object_143001D80*)pLocal15, nLocal16))
                    {
                        void* pLocal17 = sub_0000000141384520(&pLocal14->n00);
                        int nLocal18 = pLocal10->n58;
                        Object_141394A90_7 tLocal19;
                        tLocal12 = *(Object_141394A90_3*)sub_0000000143001A60(pLocal17, (Object_143001A60*)(&tLocal19), nLocal18);
                        if (nArg2)
                        {
                            void* pLocal20 = sub_0000000141384520(&pLocal14->n00);
                            int nLocal21 = pLocal10->n58;
                            Object_141394A90_8 tLocal22;
                            tLocal12 = *(Object_141394A90_3*)sub_0000000143001A60(pLocal20, (Object_143001A60*)(&tLocal22), nLocal21);
                        }
                        else
                        {
                            if (!pArg3 || !GetBoneTransformAtTime((AnimationController*)pArg3, &pLocal14->n00, pLocal10->n58, fArg4, &tLocal12))
                            {
                                continue;
                            }
                        }
                    }
                }
                __m128 nLocal23 = sub_000000014046D2F0(pArg5);
                __m128 nLocal24 = sub_000000014046D2F0(&pLocal10->n5C);
                __m128 nLocal25 = nLocal24;
                __m128 nLocal26 = tLocal12.n30;
                __m128 nLocal27 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal26), (Object_141110BF0_1*)(&nLocal25));
                __m128 nLocal28 = nLocal23;
                __m128 nLocal29 = nLocal27;
                __m128 nLocal30 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal29), (Object_141110BF0_1*)(&nLocal28));
                __m128 nLocal31 = nLocal30;
                __m128 nLocal32 = sub_0000000141123AD0((Object_141123AD0_1*)pLocal11, (Object_141123AD0*)(&nLocal31));
                pArg1->p10->n00 = nLocal32;
                if (pLocal10->n68)
                {
                    Object_141394A90_11 tLocal33;
                    Object_141394A90_10 tLocal34;
                    tLocal34 = *(Object_141394A90_10*)sub_00000001413ADC00(&tLocal33, (Object_1413ADC00*)pLocal11);
                    *(Object_141394A90_10*)pArg1->p18 = tLocal34;
                }
                return true;
            }
        }
    }
    return false;
}
