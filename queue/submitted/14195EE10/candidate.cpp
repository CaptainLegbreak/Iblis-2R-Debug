// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_14195EE10;
struct Object_14195EE10_1;
struct Object_14195EE10_2;
struct Object_14195EE10_3;
struct Object_14195EE10_4;
struct Object_14195EE10_5;
struct Object_14195EE10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7F];
    void* p80;                          // 0x80
    void* p88;                          // 0x88
};
struct Object_14195EE10_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14195EE10_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};
struct Object_14195EE10_3
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};
struct Object_14195EE10_4
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_14195EE10_5
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};

__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141450650(void*, void*);   // 0x0000000141450650
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
bool dmGEZ(void*);   // 0x00000001418045E0
void sub_000000014184C3B0(void*, void*, int);   // 0x000000014184C3B0
bool dmLEZ(void*);   // 0x0000000141893E30
void sub_000000014194CF90(void*, void*, int);   // 0x000000014194CF90
void* sub_000000014194D1B0(void*, int);   // 0x000000014194D1B0

// 0x000000014195EE10
bool sub_000000014195EE10(Object_14195EE10* pArg1, Object_14195EE10_1* pArg2)
{
    void* pLocal1 = pArg1->p80;
    Object_14195EE10_2* pLocal2 = (Object_14195EE10_2*)sub_000000014194D1B0(pLocal1, pArg2->n00);
    Object_14195EE10_4* pLocal3 = (Object_14195EE10_4*)(&pLocal2->n04);
    void* pLocal4 = pArg1->p88;
    Object_14195EE10_3* pLocal5 = (Object_14195EE10_3*)sub_000000014194D1B0(pLocal4, pArg2->n04);
    Object_14195EE10_5* pLocal6 = (Object_14195EE10_5*)(&pLocal5->n04);
    void* pLocal7 = pArg1->p80;
    __m128 nLocal8;
    sub_000000014184C3B0(pLocal7, &nLocal8, pLocal2->n02);
    void* pLocal9 = pArg1->p80;
    __m128 nLocal10;
    sub_000000014184C3B0(pLocal9, &nLocal10, pLocal3->n02);
    void* pLocal11 = pArg1->p80;
    __m128 nLocal12;
    sub_000000014194CF90(pLocal11, &nLocal12, pArg2->n00);
    void* pLocal13 = pArg1->p88;
    __m128 nLocal14;
    sub_000000014184C3B0(pLocal13, &nLocal14, pLocal5->n02);
    void* pLocal15 = pArg1->p88;
    __m128 nLocal16;
    sub_000000014184C3B0(pLocal15, &nLocal16, pLocal6->n02);
    void* pLocal17 = pArg1->p88;
    __m128 nLocal18;
    sub_000000014194CF90(pLocal17, &nLocal18, pArg2->n04);
    __m128 nLocal19 = nLocal8;
    __m128 nLocal20 = sub_00000001418004B0(&nLocal19);
    nLocal8 = nLocal20;
    __m128 nLocal21 = nLocal10;
    __m128 nLocal22 = sub_00000001418004B0(&nLocal21);
    nLocal10 = nLocal22;
    __m128 nLocal23 = nLocal14;
    __m128 nLocal24 = sub_0000000141450650(&pArg1->n00, &nLocal23);
    nLocal14 = nLocal24;
    __m128 nLocal25 = nLocal16;
    __m128 nLocal26 = sub_0000000141450650(&pArg1->n00, &nLocal25);
    nLocal16 = nLocal26;
    __m128 nLocal27 = nLocal18;
    __m128 nLocal28 = sub_0000000141450650(&pArg1->n00, &nLocal27);
    nLocal18 = nLocal28;
    __m128 nLocal29 = nLocal12;
    __m128 nLocal30 = nLocal18;
    __m128 nLocal31 = nLocal29;
    __m128 nLocal32 = nLocal14;
    __m128 nLocal33 = bcDot3(&nLocal32, &nLocal31);
    __m128 nLocal34 = nLocal29;
    __m128 nLocal35 = nLocal16;
    __m128 nLocal36 = bcDot3(&nLocal35, &nLocal34);
    __m128 nLocal37 = nLocal30;
    __m128 nLocal38 = nLocal8;
    __m128 nLocal39 = bcDot3(&nLocal38, &nLocal37);
    __m128 nLocal40 = nLocal30;
    __m128 nLocal41 = nLocal10;
    __m128 nLocal42 = bcDot3(&nLocal41, &nLocal40);
    __m128 nLocal43 = nLocal36;
    __m128 nLocal44 = nLocal33;
    __m128 nLocal45 = sub_00000001414DCC20(&nLocal44, &nLocal43);
    __m128 nLocal46 = nLocal45;
    if (dmGEZ(&nLocal46))
    {
        return false;
    }
    __m128 nLocal47 = nLocal42;
    __m128 nLocal48 = nLocal39;
    __m128 nLocal49 = sub_00000001414DCC20(&nLocal48, &nLocal47);
    __m128 nLocal50 = nLocal49;
    if (dmGEZ(&nLocal50))
    {
        return false;
    }
    __m128 nLocal51 = nLocal42;
    __m128 nLocal52 = nLocal33;
    __m128 nLocal53 = sub_00000001414DCC20(&nLocal52, &nLocal51);
    __m128 nLocal54 = nLocal53;
    if (dmLEZ(&nLocal54))
    {
        return false;
    }
    return true;
}
