// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1418823D0;
struct Object_141885B50;
struct Object_141885B50_1;
struct Object_14183FD50;
struct Object_14183FD50_1;
struct Object_14183FD50_2;
struct Object_14183FD50_3;
struct Object_14183FD50
{
    __m128 n00;                         // 0x00
};
struct Object_14183FD50_1
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_14183FD50_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
};
struct Object_14183FD50_3
{
    char _unk0x00[0x640];
    unsigned char n640;                 // 0x640
    char _unk0x641[0x17];
    unsigned char n658;                 // 0x658
    char _unk0x659[0x17];
    unsigned char n670;                 // 0x670
};

__m128 sub_0000000141802B10(void*, void*);   // 0x0000000141802B10
void* sub_00000001418488E0(void*, int);   // 0x00000001418488E0
void* sub_0000000141848AB0(void*, int);   // 0x0000000141848AB0
void* sub_0000000141848B20(void*, int);   // 0x0000000141848B20
float sub_00000001418823D0(Object_1418823D0*, void*);   // 0x00000001418823D0
float sub_0000000141885B50(Object_141885B50*, Object_141885B50_1*);   // 0x0000000141885B50
float sub_00000001418EB810(void*, void*);   // 0x00000001418EB810

// 0x000000014183FD50
float sub_000000014183FD50(Object_14183FD50_2* pArg1, Object_14183FD50_3* pArg2, Object_14183FD50_1* pArg3, Object_14183FD50* pArg4)
{
    __m128 nLocal1 = pArg4->n00;
    __m128 nLocal2 = pArg3->n10;
    __m128 nLocal3 = sub_0000000141802B10(&nLocal2, &nLocal1);
    switch (pArg1->n20)
    {
    case 0:
    {
        void* pLocal4 = &pArg2->n640;
        void* pLocal5 = sub_0000000141848B20(pLocal4, pArg1->n24);
        __m128 nLocal6 = nLocal3;
        return sub_00000001418823D0((Object_1418823D0*)pLocal5, &nLocal6);
    }
    case 1:
    {
        void* pLocal7 = &pArg2->n658;
        void* pLocal8 = sub_00000001418488E0(pLocal7, pArg1->n24);
        __m128 nLocal9 = nLocal3;
        return sub_0000000141885B50((Object_141885B50*)pLocal8, (Object_141885B50_1*)(&nLocal9));
    }
    case 2:
    {
        void* pLocal10 = &pArg2->n670;
        void* pLocal11 = sub_0000000141848AB0(pLocal10, pArg1->n24);
        __m128 nLocal12 = nLocal3;
        return sub_00000001418EB810(pLocal11, &nLocal12);
    }
    default:
        return 0.0f;
    }
}
