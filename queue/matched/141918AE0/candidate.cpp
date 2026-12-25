// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_141918AE0;
struct Object_141918AE0_1;
struct Object_141918AE0_2;
struct Object_141918AE0_3;
struct Object_141918AE0_4;
struct Object_141918AE0_5;
struct Object_141918AE0
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
};
struct Object_141918AE0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_141918AE0_1
{
    char _unk0x00[0xB0];
    Object_141918AE0_2 aB0[1];
};
struct Object_141918AE0_3
{
    char _unk0x00[0x60];
    __m128 n60;                         // 0x60
};
struct Object_141918AE0_4
{
    char _unk0x00[0x60];
    __m128 n60;                         // 0x60
};
struct Object_141918AE0_5
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    char _unk0x30[0x10];
    __m128 n40;                         // 0x40
    char _unk0x50[0x278];
    float f2C8;                         // 0x2C8
};

float bcGetZ(void*);   // 0x00000001406EA8E0
__m128 sub_00000001414DD200(void*);   // 0x00000001414DD200
__m128 sub_00000001414DD330(void*, void*);   // 0x00000001414DD330
float bcGetW(void*);   // 0x0000000141802A90
float sub_00000001418A1D40(float, float);   // 0x00000001418A1D40
void* sub_0000000141907820(void*, int);   // 0x0000000141907820

// 0x0000000141918AE0
float sub_0000000141918AE0(Object_141918AE0_5* pArg1, Object_141918AE0* pArg2, Object_141918AE0_1* pArg3)
{
    void* pLocal1 = &pArg2->n5F8;
    Object_141918AE0_3* pLocal2 = (Object_141918AE0_3*)sub_0000000141907820(pLocal1, pArg3->aB0[0].n00);
    void* pLocal3 = &pArg2->n5F8;
    Object_141918AE0_4* pLocal4 = (Object_141918AE0_4*)sub_0000000141907820(pLocal3, pArg3->aB0[1].n00);
    __m128 nLocal5 = pLocal2->n60;
    __m128 nLocal6 = pLocal4->n60;
    __m128 nLocal7 = pArg1->n20;
    __m128 nLocal8 = nLocal5;
    __m128 nLocal9 = sub_00000001414DD330(&nLocal8, &nLocal7);
    __m128 nLocal10 = pArg1->n40;
    __m128 nLocal11 = nLocal6;
    __m128 nLocal12 = sub_00000001414DD330(&nLocal11, &nLocal10);
    __m128 nLocal13 = nLocal9;
    __m128 nLocal14 = sub_00000001414DD200(&nLocal13);
    __m128 nLocal15 = nLocal12;
    __m128 nLocal16 = nLocal14;
    __m128 nLocal17 = sub_00000001414DD330(&nLocal16, &nLocal15);
    __m128 nLocal18 = nLocal17;
    float fLocal19 = bcGetW(&nLocal18);
    __m128 nLocal20 = nLocal17;
    float fLocal21 = bcGetZ(&nLocal20);
    float fLocal22 = 2.0f * sub_00000001418A1D40(fLocal21, fLocal19);
    float fLocal23 = fLocal22 - pArg1->f2C8;
    if (-6.28318548f > fLocal23)
    {
        fLocal23 += 12.566371f;
    }
    else
    {
        if (fLocal23 > 6.28318548f)
        {
            fLocal23 -= 12.566371f;
        }
    }
    return pArg1->f2C8 + fLocal23;
}
