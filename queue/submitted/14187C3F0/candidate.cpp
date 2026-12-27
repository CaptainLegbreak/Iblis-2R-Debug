// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141123440;
struct Object_141123440_1;
struct Object_141123480;
struct Object_141123480_1;
struct Object_1414E6A20;
struct Object_141824A10;
struct Object_14182FCA0;
struct Object_14184BD40;
struct Object_14184C5F0;
struct Object_14184C5F0_1;
struct Object_1418781C0;
struct Object_1418781C0_3;
struct Object_14187C3F0;
struct Object_14187C3F0_1;
struct Object_14187C3F0_2;
struct Object_14187C3F0_3;
struct Object_14187C3F0_4;
struct Object_14187C3F0_5;
struct Object_14187C3F0_6;
struct Object_14187C3F0_7;
struct Object_14187C3F0_8;
struct Object_14187C3F0_8;
struct Object_14187C3F0_8;
struct Object_14187C3F0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14187C3F0_1
{
    int n00;                            // 0x00
};
struct Object_14187C3F0_2
{
    __m128 n00;                         // 0x00
};
struct Object_14187C3F0_3
{
    long long _unk0x00[66];
};
struct Object_14187C3F0_4
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    __m128 n50;                         // 0x50
    char _unk0x60[0x10];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x8F];
};
struct Object_14187C3F0_5
{
    int n00;                            // 0x00
};
struct Object_14187C3F0_6
{
    long long _unk0x00[4];
};
struct Object_14187C3F0_7
{
    long long _unk0x00[4];
};
struct Object_14187C3F0_8
{
    long long _unk0x00[4];
};

struct Object_141823640
{
    Object_141823640();   // 0x0000000141823640
    void* _unk0x00[1];
};
struct Object_141824D10
{
    void* sub_0000000141824D10(int);   // 0x0000000141824D10
    void* _unk0x00[1];
};
extern __m128 g_0000000145FF5160;   // 0x0000000145FF5160
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123480(Object_141123480*, Object_141123480_1*);   // 0x0000000141123480
void* sub_00000001414E6A20(Object_1414E6A20*);   // 0x00000001414E6A20
bool dmLT(void*, void*);   // 0x0000000141804E10
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000141824A10(Object_141824A10*);   // 0x0000000141824A10
int sub_000000014182FCA0(Object_14182FCA0*);   // 0x000000014182FCA0
void* sub_0000000141847F90(void*);   // 0x0000000141847F90
void sub_000000014184BD40(Object_14184BD40*);   // 0x000000014184BD40
void sub_000000014184C5F0(Object_14184C5F0*, void*, int, Object_14184C5F0_1*);   // 0x000000014184C5F0
void sub_00000001418781C0(Object_1418781C0*, Object_1418781C0_3*, int);   // 0x00000001418781C0
void sub_00000001418790B0(void*, void*, void*, unsigned short);   // 0x00000001418790B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001418D70C0(void*, void*);   // 0x00000001418D70C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001418DB810(void*, void*);   // 0x00000001418DB810
// iblis: differs the types here are placeholders, and the code is the same

extern Object_14187C3F0_8 g_000000014826EEC0;   // 0x000000014826EEC0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014187C3F0
bool sub_000000014187C3F0(void* pArg1, void* pArg2, Object_14187C3F0_1* pArg3, Object_14187C3F0_2* pArg4, unsigned short nArg5)
{
    Object_14187C3F0 tLocal1;
    tLocal1.n10 = ((__m128*)pArg2)[0];
    tLocal1.n00 = tLocal1.n10;
    int nLocal2 = 1;
    for (; nLocal2 < pArg3->n00; ++nLocal2)
    {
        __m128 nLocal3 = ((__m128*)pArg2)[nLocal2];
        __m128 nLocal4 = tLocal1.n00;
        __m128 nLocal5 = sub_0000000141123480((Object_141123480*)(&nLocal4), (Object_141123480_1*)(&nLocal3));
        tLocal1.n00 = nLocal5;
        __m128 nLocal6 = ((__m128*)pArg2)[nLocal2];
        __m128 nLocal7 = tLocal1.n10;
        __m128 nLocal8 = sub_0000000141123440((Object_141123440*)(&nLocal7), (Object_141123440_1*)(&nLocal6));
        tLocal1.n10 = nLocal8;
    }
    __m128 nLocal9 = pArg4->n00;
    __m128 nLocal10 = tLocal1.n00;
    __m128 nLocal11 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal10), (Object_141110BB0_1*)(&nLocal9));
    tLocal1.n00 = nLocal11;
    __m128 nLocal12 = pArg4->n00;
    __m128 nLocal13 = tLocal1.n10;
    __m128 nLocal14 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal13), (Object_141110BF0_1*)(&nLocal12));
    tLocal1.n10 = nLocal14;
    Object_14187C3F0_3 tLocal15;
    ((Object_141823640*)(&tLocal15))->Object_141823640::Object_141823640();
    sub_00000001418790B0(pArg1, &tLocal15, &tLocal1, nArg5);
    Object_14187C3F0_4 tLocal16;
    sub_00000001414E6A20((Object_1414E6A20*)(&tLocal16.n70));
    int nLocal17 = 0;
    for (; nLocal17 < sub_000000014182FCA0((Object_14182FCA0*)(&tLocal15)); ++nLocal17)
    {
        sub_00000001418781C0((Object_1418781C0*)pArg1, (Object_1418781C0_3*)(&tLocal16.n70), ((Object_14187C3F0_5*)((Object_141824D10*)(&tLocal15))->sub_0000000141824D10(nLocal17))->n00);
        Object_14187C3F0_6 tLocal18;
        sub_0000000141847F90(&tLocal18);
        sub_00000001418D70C0(&tLocal18, &tLocal16.n70);
        __m128 nLocal19 = g_0000000145FF5160;
        Object_14187C3F0_7 tLocal20;
        sub_000000014184C5F0((Object_14184C5F0*)(&tLocal20), pArg2, pArg3->n00, (Object_14184C5F0_1*)(&nLocal19));
        Object_14187C3F0_8 tLocal21;
        tLocal21 = g_000000014826EEC0;
        Object_14187C3F0_8 tLocal22;
        tLocal22 = g_000000014826EEC0;
        tLocal16.n0C = 0;
        sub_000000014184BD40((Object_14184BD40*)(&tLocal16));
        sub_00000001418DB810(&tLocal16.n10, &tLocal18);
        __m128 nLocal23 = pArg4->n00;
        __m128 nLocal24 = tLocal16.n50;
        if (dmLT(&nLocal24, &nLocal23))
        {
            unsigned char nLocal25 = 1;
            sub_0000000141824A10((Object_141824A10*)(&tLocal15));
            return *(bool*)&nLocal25;
        }
    }
    unsigned char nLocal26 = 0;
    sub_0000000141824A10((Object_141824A10*)(&tLocal15));
    return *(bool*)&nLocal26;
}
