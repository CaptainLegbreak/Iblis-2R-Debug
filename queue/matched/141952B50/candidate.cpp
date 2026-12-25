// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141952B50;
struct Object_141952B50_1;
struct Object_141952B50_2;
struct Object_141952B50_3;
struct Object_141952B50
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    int n30;                            // 0x30
    float f34;                          // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    unsigned short n50;                 // 0x50
    unsigned short n52;                 // 0x52
    unsigned short n54;                 // 0x54
};
struct Object_141952B50_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
    unsigned short n10;                 // 0x10
};
struct Object_141952B50_2
{
    __m128 n00;                         // 0x00
};
struct Object_141952B50_3
{
    void* _unk0x00[2];
};

__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 bcCross(void*, void*);   // 0x00000001414DD240
void* sub_0000000141802610(void*, void*);   // 0x0000000141802610
__m128 sub_0000000141805290(void*, void*, void*);   // 0x0000000141805290
float sub_000000014184C6B0(void*);   // 0x000000014184C6B0
__m128 sub_000000014188BD10(void*, void*, void*);   // 0x000000014188BD10
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_000000014188FD40(void*, void*, void*);   // 0x000000014188FD40

// 0x0000000141952B50
bool sub_0000000141952B50(Object_141952B50* pArg1, void* pArg2, Object_141952B50_1* pArg3)
{
    pArg1->n38 = pArg3->n00;
    pArg1->n3C = pArg3->n04;
    pArg1->n40 = pArg3->n08;
    pArg1->n50 = pArg3->n0C;
    pArg1->n52 = pArg3->n0E;
    pArg1->n54 = pArg3->n10;
    pArg1->n44 = -1;
    pArg1->n48 = -1;
    pArg1->n4C = -1;
    __m128 nLocal1 = ((__m128*)pArg2)[pArg1->n38];
    __m128 nLocal2 = ((__m128*)pArg2)[pArg1->n3C];
    __m128 nLocal3 = ((__m128*)pArg2)[pArg1->n40];
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = nLocal2;
    __m128 nLocal6 = nLocal1;
    if (sub_000000014188FD40(&nLocal6, &nLocal5, &nLocal4))
    {
        return false;
    }
    __m128 nLocal7 = nLocal3;
    __m128 nLocal8 = nLocal2;
    __m128 nLocal9 = nLocal1;
    __m128 nLocal10 = sub_000000014188BD10(&nLocal9, &nLocal8, &nLocal7);
    pArg1->n00 = nLocal10;
    __m128 nLocal11 = nLocal3;
    __m128 nLocal12 = nLocal2;
    __m128 nLocal13 = nLocal1;
    __m128 nLocal14 = sub_0000000141805290(&nLocal13, &nLocal12, &nLocal11);
    pArg1->n10 = nLocal14;
    void* pLocal15 = pArg1;
    Object_141952B50_3 tLocal16;
    pArg1->n20 = ((Object_141952B50_2*)sub_0000000141802610(pLocal15, &tLocal16))->n00;
    __m128 nLocal17 = nLocal1;
    __m128 nLocal18 = nLocal3;
    __m128 nLocal19 = sub_0000000141110BB0(&nLocal18, &nLocal17);
    __m128 nLocal20 = nLocal1;
    __m128 nLocal21 = nLocal2;
    __m128 nLocal22 = sub_0000000141110BB0(&nLocal21, &nLocal20);
    __m128 nLocal23 = nLocal19;
    __m128 nLocal24 = nLocal22;
    __m128 nLocal25 = bcCross(&nLocal24, &nLocal23);
    __m128 nLocal26 = nLocal25;
    pArg1->f34 = 0.5f * sub_000000014184C6B0(&nLocal26);
    pArg1->n30 = -1;
    return true;
}
