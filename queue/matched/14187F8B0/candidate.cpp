// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14185AB30;
struct Object_14187FF20;
struct Object_14187FFC0;
struct Object_14187F8B0;
struct Object_14187F8B0_1;
struct Object_14187F8B0_2;
struct Object_14187F8B0_3;
struct Object_14187F8B0_4;
struct Object_14187F8B0_5;
struct Object_14187F8B0_6;
struct Object_14187F8B0_7;
struct Object_14187F8B0_8;
struct Object_14187F8B0_9;
struct Object_14187F8B0_10;
struct Object_14187F8B0_11;
struct Object_14187F8B0_12;
struct Object_14187F8B0
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    int n20;                            // 0x20
};
struct Object_14187F8B0_1
{
    __m128 n00;                         // 0x00
};
struct Object_14187F8B0_2
{
    __m128 n00;                         // 0x00
};
struct Object_14187F8B0_3
{
    void* _unk0x00[2];
};
struct Object_14187F8B0_4
{
    __m128 n00;                         // 0x00
};
struct Object_14187F8B0_5
{
    __m128 n00;                         // 0x00
};
struct Object_14187F8B0_6
{
    __m128 n00;                         // 0x00
};
struct Object_14187F8B0_7
{
    void* _unk0x00[2];
};
struct Object_14187F8B0_8
{
    __m128 n00;                         // 0x00
};
struct Object_14187F8B0_9
{
    void* _unk0x00[2];
};
struct Object_14187F8B0_10
{
    void* _unk0x00[2];
};
struct Object_14187F8B0_11
{
    void* _unk0x00[2];
};
struct Object_14187F8B0_12
{
    void* _unk0x00[2];
};

__m128 sub_0000000141110BF0(void*, void*);   // 0x0000000141110BF0
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414DD330(void*, void*);   // 0x00000001414DD330
__m128 sub_00000001414DD6D0(void*, void*);   // 0x00000001414DD6D0
void* sub_000000014185AB30(Object_14185AB30*, int);   // 0x000000014185AB30
void* sub_000000014187FF20(Object_14187FF20*, int);   // 0x000000014187FF20
void* sub_000000014187FF60(void*, void*, int);   // 0x000000014187FF60
void* sub_000000014187FFC0(Object_14187FFC0*, int);   // 0x000000014187FFC0
void* sub_0000000141880010(void*, void*, int);   // 0x0000000141880010
void* sub_0000000141880070(void*, void*, int);   // 0x0000000141880070

// 0x000000014187F8B0
void sub_000000014187F8B0(Object_14187F8B0* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n20; ++nLocal1)
    {
        short nLocal2 = (short)((unsigned short*)pArg1->p00)[nLocal1];
        if (nLocal2 != -1)
        {
            __m128 nLocal3 = ((Object_14187F8B0_1*)sub_000000014187FF20((Object_14187FF20*)pArg2, nLocal2))->n00;
            Object_14187F8B0_3 tLocal5;
            __m128 nLocal4 = ((Object_14187F8B0_2*)sub_000000014187FF60(pArg3, &tLocal5, nLocal1))->n00;
            __m128 nLocal6 = ((Object_14187F8B0_4*)sub_000000014185AB30((Object_14185AB30*)pArg2, nLocal2))->n00;
            __m128 nLocal7 = nLocal4;
            __m128 nLocal8 = nLocal6;
            __m128 nLocal9 = sub_00000001414DCC20(&nLocal8, &nLocal7);
            __m128 nLocal10 = nLocal9;
            __m128 nLocal11 = ((Object_14187F8B0_5*)sub_000000014187FFC0((Object_14187FFC0*)pArg2, nLocal2))->n00;
            __m128 nLocal12 = sub_00000001414DD6D0(&nLocal11, &nLocal10);
            __m128 nLocal13 = nLocal12;
            __m128 nLocal14 = nLocal3;
            __m128 nLocal15 = nLocal13;
            __m128 nLocal16 = sub_0000000141110BF0(&nLocal15, &nLocal14);
            ((Object_14187F8B0_1*)sub_000000014187FF20((Object_14187FF20*)pArg2, nLocal1))->n00 = nLocal16;
            Object_14187F8B0_7 tLocal18;
            __m128 nLocal17 = ((Object_14187F8B0_6*)sub_0000000141880010(pArg3, &tLocal18, nLocal1))->n00;
            __m128 nLocal19 = ((Object_14187F8B0_5*)sub_000000014187FFC0((Object_14187FFC0*)pArg2, nLocal2))->n00;
            __m128 nLocal20 = nLocal17;
            __m128 nLocal21 = nLocal19;
            __m128 nLocal22 = sub_00000001414DD330(&nLocal21, &nLocal20);
            ((Object_14187F8B0_5*)sub_000000014187FFC0((Object_14187FFC0*)pArg2, nLocal1))->n00 = nLocal22;
            Object_14187F8B0_9 tLocal24;
            __m128 nLocal23 = ((Object_14187F8B0_8*)sub_0000000141880070(pArg3, &tLocal24, nLocal1))->n00;
            ((Object_14187F8B0_4*)sub_000000014185AB30((Object_14185AB30*)pArg2, nLocal1))->n00 = nLocal23;
        }
        else
        {
            Object_14187F8B0_10 tLocal26;
            __m128 nLocal25 = ((Object_14187F8B0_2*)sub_000000014187FF60(pArg3, &tLocal26, nLocal1))->n00;
            ((Object_14187F8B0_1*)sub_000000014187FF20((Object_14187FF20*)pArg2, nLocal1))->n00 = nLocal25;
            Object_14187F8B0_11 tLocal28;
            __m128 nLocal27 = ((Object_14187F8B0_6*)sub_0000000141880010(pArg3, &tLocal28, nLocal1))->n00;
            ((Object_14187F8B0_5*)sub_000000014187FFC0((Object_14187FFC0*)pArg2, nLocal1))->n00 = nLocal27;
            Object_14187F8B0_12 tLocal30;
            __m128 nLocal29 = ((Object_14187F8B0_8*)sub_0000000141880070(pArg3, &tLocal30, nLocal1))->n00;
            ((Object_14187F8B0_4*)sub_000000014185AB30((Object_14185AB30*)pArg2, nLocal1))->n00 = nLocal29;
        }
    }
}
