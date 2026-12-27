// iblis: std:c++17
#include <xmmintrin.h>

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct bcMtx44;
struct Object_142EBCB50_1;
struct Object_142EBCB50_3;
struct Object_142EBCB50_3;
struct Object_142EBCB50_3;
struct Object_142EBCB50_6;
struct Object_142EBCB50_7;
struct Object_142EBCB50_8;
struct Object_142EBCB50_3;
struct Object_142EBCB50_10;
struct Object_142EBCB50_3;
struct Object_142EBCB50_14;
struct Object_142EBCB50_15;
struct Object_142EBCB50_15;
struct Object_142EBCB50_17;
struct Object_142EBCB50_18;
struct Object_142EBCB50_19;
struct Object_142EBCB50_15;
struct Object_142EBCB50_21;
struct Object_142EBCB50_15;
struct Object_142EBCB50_23;
struct Object_142EBCB50_15;
struct Object_142EBCB50_25;
struct Object_142EBCB50_15;
struct Object_142EBCB50_27;
struct Object_142EBCB50_15;
struct Object_142EBCB50_29;
struct Object_142EBCB50_15;
struct Object_142EBCB50_31;
struct Object_142EBCB50_15;
struct bcMtx44
{
    __m128 r0;                              // 0x00
    __m128 r1;                              // 0x10
    __m128 r2;                              // 0x20
    __m128 r3;                              // 0x30
};
struct Object_142EBCB50_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x3F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xB];
    int n8C;                                // 0x8C
    float f90;                              // 0x90
    float f94;                              // 0x94
};
struct Object_142EBCB50_3
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x4];
};
struct __declspec(align(16)) Object_142EBCB50_6
{
    Object_142EBCB50_6() = default; Object_142EBCB50_6(int);
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct __declspec(align(16)) Object_142EBCB50_7
{
    Object_142EBCB50_7() = default; Object_142EBCB50_7(int);
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct __declspec(align(16)) Object_142EBCB50_8
{
    Object_142EBCB50_8() = default; Object_142EBCB50_8(int);
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct __declspec(align(16)) Object_142EBCB50_10
{
    Object_142EBCB50_10() = default; Object_142EBCB50_10(int);
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_142EBCB50_14
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_142EBCB50_15
{
    int _unk0x00[3];
};
struct Object_142EBCB50_18
{
    int _unk0x00[3];
};
struct Object_142EBCB50_17
{
    Object_142EBCB50_18 a00[8];
};
struct Object_142EBCB50_19
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_142EBCB50_21
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_142EBCB50_23
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_142EBCB50_25
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_142EBCB50_27
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_142EBCB50_29
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_142EBCB50_31
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

Object_142EBCB50_15 sub_00000001413D58D0(void*, void*);   // 0x00000001413D58D0
// iblis: differs it hands back a struct
Object_142EBCB50_3 sub_0000000142CE08E0(void*);   // 0x0000000142CE08E0
// iblis: differs it hands back a struct
void sub_0000000142EBD5D0(void*, Object_142EBCB50_15, void*);   // 0x0000000142EBD5D0
// iblis: differs a struct is passed by value
Object_142EBCB50_15 sub_0000000142EBF700(void*, void*);   // 0x0000000142EBF700
// iblis: differs it hands back a struct
bcMtx44 bcInverse44(void*);   // 0x000000014379B630
// iblis: differs it hands back a struct

// 0x0000000142EBCB50
void sub_0000000142EBCB50(void* pArg1, Object_142EBCB50_1* pArg2, void* pArg3, int nArg4)
{
    bcMtx44 tLocal1;
    tLocal1 = *(bcMtx44*)(&pArg2->n40);
    if (!pArg2->n8C)
    {
        __m128 nLocal2 = tLocal1.r2;
        Object_142EBCB50_3 tLocal3 = sub_0000000142CE08E0(&nLocal2);
        if (tLocal3.f08 == 0.0f)
        {
            float fLocal4;
            if (nArg4 == 2)
            {
                fLocal4 = pArg2->f90;
            }
            else
            {
                __m128 nLocal5 = tLocal1.r3;
                Object_142EBCB50_3 tLocal6 = sub_0000000142CE08E0(&nLocal5);
                fLocal4 = tLocal6.f08;
            }
            Object_142EBCB50_6 tLocal7;
            tLocal7.f00 = 0.0f;
            tLocal7.f04 = 0.0f;
            tLocal7.f08 = pArg2->f94 / (fLocal4 - pArg2->f94);
            tLocal7.f0C = -1.0f;
            tLocal1.r2 = *(__m128*)((char*)&tLocal7 + 0);
            Object_142EBCB50_7 tLocal8;
            tLocal8.f00 = 0.0f;
            tLocal8.f04 = 0.0f;
            tLocal8.f08 = fLocal4 * pArg2->f94 / (fLocal4 - pArg2->f94);
            tLocal8.f0C = 0.0f;
            tLocal1.r3 = *(__m128*)((char*)&tLocal8 + 0);
        }
    }
    else
    {
        Object_142EBCB50_8 tLocal9;
        tLocal9.f00 = 0.0f;
        tLocal9.f04 = 0.0f;
        tLocal9.f08 = 1.0f / (pArg2->f90 - pArg2->f94);
        tLocal9.f0C = 0.0f;
        tLocal1.r2 = *(__m128*)((char*)&tLocal9 + 0);
        __m128 nLocal10 = tLocal1.r3;
        Object_142EBCB50_3 tLocal11 = sub_0000000142CE08E0(&nLocal10);
        Object_142EBCB50_10 tLocal12;
        tLocal12.f00 = tLocal11.f00;
        __m128 nLocal13 = tLocal1.r3;
        Object_142EBCB50_3 tLocal14 = sub_0000000142CE08E0(&nLocal13);
        tLocal12.f04 = tLocal14.f04;
        tLocal12.f08 = pArg2->f90 / (pArg2->f90 - pArg2->f94);
        tLocal12.f0C = 1.0f;
        tLocal1.r3 = *(__m128*)((char*)&tLocal12 + 0);
    }
    bcMtx44 tLocal15 = bcInverse44(&tLocal1);
    bcMtx44 tLocal16 = bcInverse44(&pArg2->n00);
    Object_142EBCB50_14 tLocal17;
    tLocal17.f00 = -1.0f;
    tLocal17.f04 = -1.0f;
    tLocal17.f08 = 0.0f;
    Object_142EBCB50_15 tLocal18;
    tLocal18 = *(Object_142EBCB50_15*)(&tLocal17);
    Object_142EBCB50_17 tLocal19;
    *(Object_142EBCB50_15*)(&tLocal19.a00[0]) = sub_00000001413D58D0(&tLocal16, (void*)&(const Object_142EBCB50_15&)sub_0000000142EBF700(&tLocal15, &tLocal18));
    Object_142EBCB50_19 tLocal20;
    tLocal20.f00 = -1.0f;
    tLocal20.f04 = 1.0f;
    tLocal20.f08 = 0.0f;
    Object_142EBCB50_15 tLocal21;
    tLocal21 = *(Object_142EBCB50_15*)(&tLocal20);
    *(Object_142EBCB50_15*)(&tLocal19.a00[1]) = sub_00000001413D58D0(&tLocal16, (void*)&(const Object_142EBCB50_15&)sub_0000000142EBF700(&tLocal15, &tLocal21));
    Object_142EBCB50_21 tLocal22;
    tLocal22.f00 = 1.0f;
    tLocal22.f04 = 1.0f;
    tLocal22.f08 = 0.0f;
    Object_142EBCB50_15 tLocal23;
    tLocal23 = *(Object_142EBCB50_15*)(&tLocal22);
    *(Object_142EBCB50_15*)(&tLocal19.a00[2]) = sub_00000001413D58D0(&tLocal16, (void*)&(const Object_142EBCB50_15&)sub_0000000142EBF700(&tLocal15, &tLocal23));
    Object_142EBCB50_23 tLocal24;
    tLocal24.f00 = 1.0f;
    tLocal24.f04 = -1.0f;
    tLocal24.f08 = 0.0f;
    Object_142EBCB50_15 tLocal25;
    tLocal25 = *(Object_142EBCB50_15*)(&tLocal24);
    *(Object_142EBCB50_15*)(&tLocal19.a00[3]) = sub_00000001413D58D0(&tLocal16, (void*)&(const Object_142EBCB50_15&)sub_0000000142EBF700(&tLocal15, &tLocal25));
    Object_142EBCB50_25 tLocal26;
    tLocal26.f00 = -1.0f;
    tLocal26.f04 = -1.0f;
    tLocal26.f08 = 1.0f;
    Object_142EBCB50_15 tLocal27;
    tLocal27 = *(Object_142EBCB50_15*)(&tLocal26);
    *(Object_142EBCB50_15*)(&tLocal19.a00[4]) = sub_00000001413D58D0(&tLocal16, (void*)&(const Object_142EBCB50_15&)sub_0000000142EBF700(&tLocal15, &tLocal27));
    Object_142EBCB50_27 tLocal28;
    tLocal28.f00 = -1.0f;
    tLocal28.f04 = 1.0f;
    tLocal28.f08 = 1.0f;
    Object_142EBCB50_15 tLocal29;
    tLocal29 = *(Object_142EBCB50_15*)(&tLocal28);
    *(Object_142EBCB50_15*)(&tLocal19.a00[5]) = sub_00000001413D58D0(&tLocal16, (void*)&(const Object_142EBCB50_15&)sub_0000000142EBF700(&tLocal15, &tLocal29));
    Object_142EBCB50_29 tLocal30;
    tLocal30.f00 = 1.0f;
    tLocal30.f04 = 1.0f;
    tLocal30.f08 = 1.0f;
    Object_142EBCB50_15 tLocal31;
    tLocal31 = *(Object_142EBCB50_15*)(&tLocal30);
    *(Object_142EBCB50_15*)(&tLocal19.a00[6]) = sub_00000001413D58D0(&tLocal16, (void*)&(const Object_142EBCB50_15&)sub_0000000142EBF700(&tLocal15, &tLocal31));
    Object_142EBCB50_31 tLocal32;
    tLocal32.f00 = 1.0f;
    tLocal32.f04 = -1.0f;
    tLocal32.f08 = 1.0f;
    Object_142EBCB50_15 tLocal33;
    tLocal33 = *(Object_142EBCB50_15*)(&tLocal32);
    *(Object_142EBCB50_15*)(&tLocal19.a00[7]) = sub_00000001413D58D0(&tLocal16, (void*)&(const Object_142EBCB50_15&)sub_0000000142EBF700(&tLocal15, &tLocal33));
    sub_0000000142EBD5D0(&tLocal19, *(Object_142EBCB50_15*)(&pArg2->n80), pArg3);
}
