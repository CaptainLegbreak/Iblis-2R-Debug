// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_141921C60;
struct Object_141921C60_1;
struct Object_141921C60_2;
struct Object_141921C60_3;
struct Object_141921C60_4;
struct Object_141921C60_5;
struct Object_141921C60
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
};
struct Object_141921C60_2
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_141921C60_1
{
    char _unk0x00[0xB0];
    Object_141921C60_2 aB0[1];
};
struct Object_141921C60_3
{
    char _unk0x00[0x60];
    __m128 n60;                         // 0x60
};
struct Object_141921C60_4
{
    char _unk0x00[0x60];
    __m128 n60;                         // 0x60
};
struct Object_141921C60_5
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
    __m128 n40;                         // 0x40
};

float bcGetZ(void*);   // 0x00000001406EA8E0
__m128 sub_00000001414DD200(void*);   // 0x00000001414DD200
__m128 sub_00000001414DD330(void*, void*);   // 0x00000001414DD330
float bcGetW(void*);   // 0x0000000141802A90
float sub_00000001418A1D40(float, float);   // 0x00000001418A1D40
void* sub_0000000141907820(void*, int);   // 0x0000000141907820

// 0x0000000141921C60
float sub_0000000141921C60(Object_141921C60_5* pArg1, Object_141921C60* pArg2, Object_141921C60_1* pArg3)
{
    void* pLocal2 = &pArg2->n5F8;
    Object_141921C60_3* pLocal3 = (Object_141921C60_3*)sub_0000000141907820(pLocal2, pArg3->aB0[0].n00);
    void* pLocal4 = &pArg2->n5F8;
    Object_141921C60_4* pLocal5 = (Object_141921C60_4*)sub_0000000141907820(pLocal4, pArg3->aB0[1].n00);
    __m128 nLocal6 = pLocal3->n60;
    __m128 nLocal7 = pLocal5->n60;
    __m128 nLocal8 = pArg1->n20;
    __m128 nLocal9 = nLocal6;
    __m128 nLocal10 = sub_00000001414DD330(&nLocal9, &nLocal8);
    __m128 nLocal11 = pArg1->n40;
    __m128 nLocal12 = nLocal7;
    __m128 nLocal13 = sub_00000001414DD330(&nLocal12, &nLocal11);
    __m128 nLocal14 = nLocal10;
    __m128 nLocal15 = sub_00000001414DD200(&nLocal14);
    __m128 nLocal16 = nLocal13;
    __m128 nLocal17 = nLocal15;
    __m128 nLocal18 = sub_00000001414DD330(&nLocal17, &nLocal16);
    __m128 nLocal19 = nLocal18;
    float fLocal20 = bcGetW(&nLocal19);
    __m128 nLocal21 = nLocal18;
    float fLocal22 = bcGetZ(&nLocal21);
    float fLocal1 = 2.0f * sub_00000001418A1D40(fLocal22, fLocal20);
    if (-3.14159274f > fLocal1)
    {
        fLocal1 += 6.28318548f;
    }
    else
    {
        if (fLocal1 > 3.14159274f)
        {
            fLocal1 -= 6.28318548f;
        }
    }
    return fLocal1;
}
