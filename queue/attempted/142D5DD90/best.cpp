// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class S8 : signed char {};
struct D2Record141374A40Strc;
struct Object_1410CA130;
struct Object_1413AD9E0;
struct Object_141801700;
struct Object_142D58650_1;
struct Object_142D58770;
struct Object_142D590D0;
struct Object_142D59FA0_1;
struct Object_142D59FA0_2;
struct Object_142D59FA0_4;
struct Object_142D5DD90;
struct Object_142D5DD90_1;
struct Object_142D5DD90_2;
struct Object_142D5DD90_3;
struct Object_142D5DD90_4;
struct Object_142D5DD90_5;
struct Object_142D5DD90_6;
struct Object_142D5DD90_7;
struct Object_142D5DD90_8;
struct Object_142D5DD90;
struct Object_142D5DD90_10;
struct Object_142D5DD90_11;
struct Object_142D5DD90_12;
struct Object_142D5DD90_13;
struct Object_142D5DD90_14;
struct Object_142D5DD90_15;
struct Object_142D5DD90_16;
struct Object_142D5DD90_17;
struct Object_142D5DD90_18;
struct Object_142D5DD90;
struct Object_142D5DD90_20;
struct Object_142D5DD90_21;
struct Object_142D5DD90;
struct Object_142D5DD90_23;
struct Object_142D5DD90_24;
struct Matrix_142D5DD90
{
    float r0[4]; float r1[4]; float r2[4]; float r3[4];
};
struct Object_142D5DD90
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
};
struct Object_142D5DD90_1
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
    unsigned char n40;                  // 0x40
    char _unk0x41[0xB];
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0xB];
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                  // 0x68
    char _unk0x69[0xB];
    unsigned char n74;                  // 0x74
    char _unk0x75[0xB];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xB];
};
struct Object_142D5DD90_2
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_142D5DD90_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x10];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x97];
    int nC0;                            // 0xC0
    float fC4;                          // 0xC4
    int nC8;                            // 0xC8
    float fCC;                          // 0xCC
    char nD0;                           // 0xD0
};
struct Object_142D5DD90_4
{
    long long _unk0x00[16];
};
struct Object_142D5DD90_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142D5DD90_6
{
    int _unk0x00[3];
};
struct Object_142D5DD90_7
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142D5DD90_8
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142D5DD90_10
{
    void* p00;                          // 0x00
    Object_142D5DD90_14* p08;           // 0x08
    void* p10;                          // 0x10
};
struct Object_142D5DD90_11
{
    char _unk0x00[0xE];
    unsigned char n0E;                  // 0x0E
};
struct Object_142D5DD90_12
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142D5DD90_13
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x4];
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    char _unk0x2C[0x4];
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
};
struct Object_142D5DD90_14
{
    char n00;                           // 0x00
};
struct Object_142D5DD90_15
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    char _unk0x28[0x8];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x3F];
};
struct Object_142D5DD90_16
{
    Object_142D5DD90_16() = default; Object_142D5DD90_16(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_142D5DD90_17
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    float f18;                          // 0x18
    char _unk0x1C[0x4];
};
struct Object_142D5DD90_18
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142D5DD90_20
{
    long long _unk0x00[16];
};
struct Object_142D5DD90_21
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    char _more;
};
struct Object_142D5DD90_23
{
    long long _unk0x00[14];
};
struct Object_142D5DD90_24
{
    long long _unk0x00[14];
};

extern char g_0000000149A631DE[];   // 0x0000000149A631DE
extern float g_0000000149A63AD4;   // 0x0000000149A63AD4
extern float g_0000000149A63AD8;   // 0x0000000149A63AD8
extern float g_0000000149A63ADC;   // 0x0000000149A63ADC
extern float g_0000000149A63AE0;   // 0x0000000149A63AE0
extern char g_000000014AFCDFF0[];   // 0x000000014AFCDFF0
// iblis: differs only its bytes are used here
extern char g_000000014AFEC9C3[];   // 0x000000014AFEC9C3
void sub_0000000140386E20(void**);   // 0x0000000140386E20
bool sub_0000000140388800(void*);   // 0x0000000140388800
void* sub_00000001403888C0(void*);   // 0x00000001403888C0
float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
bool sub_000000014066A300(void*, void*);   // 0x000000014066A300
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_0000000141024840(void*);   // 0x0000000141024840
void sub_00000001410CA130(Object_1410CA130*, void*, void*, int);   // 0x00000001410CA130
void* sub_00000001413AD9E0(Object_1413AD9E0*);   // 0x00000001413AD9E0
void* sub_0000000141801700(Object_141801700*, __m128);   // 0x0000000141801700
// iblis: differs a struct is passed by value
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142D366D0(void*, void*);   // 0x0000000142D366D0
__m128 sub_0000000142D578E0(float);   // 0x0000000142D578E0
bool sub_0000000142D58340(void*, void*);   // 0x0000000142D58340
void* sub_0000000142D58650(Object_142D58650_1*);   // 0x0000000142D58650
void* sub_0000000142D58770(void*, Object_142D58770*);   // 0x0000000142D58770
Object_142D5DD90 sub_0000000142D58980(void*);   // 0x0000000142D58980
// iblis: differs it hands back a struct
Object_142D5DD90 sub_0000000142D59020(void*);   // 0x0000000142D59020
// iblis: differs it hands back a struct
Matrix_142D5DD90 sub_0000000142D590D0(Object_142D590D0*, int);   // 0x0000000142D590D0
// iblis: differs it hands back a struct
void sub_0000000142D59FA0(void*, Object_142D59FA0_4*, Object_142D59FA0_1*, Object_142D59FA0_2*);   // 0x0000000142D59FA0
Object_142D5DD90_6 sub_0000000142D6B080(char);   // 0x0000000142D6B080
// iblis: differs it hands back a struct
Object_142D5DD90 bcInverse44(void*);   // 0x000000014379B630
// iblis: differs it hands back a struct

// 0x0000000142D5DD90
void sub_0000000142D5DD90(Object_142D5DD90_10* pArg1, int nArg2, Object_142D5DD90_3* pArg3, void* pArg4)
{
    Object_142D5DD90_1 tLocal1;
    *(Object_142D5DD90*)(&tLocal1) = *(Object_142D5DD90*)sub_00000001406E8540((D2Record141374A40Strc*)pArg4);
    __m128 nLocal2 = sub_0000000142D578E0(-bcGetY(tLocal1.n30) + bcGetY(((Object_142D5DD90_2*)sub_0000000141024840(pArg4))->n30));
    sub_0000000141801700((Object_141801700*)(&tLocal1.n30), nLocal2);
    *(Matrix_142D5DD90*)(&tLocal1) = sub_0000000142D590D0((Object_142D590D0*)(&tLocal1), pArg3->nC8);
    Object_142D5DD90_4 tLocal3;
    sub_0000000142D58770(&tLocal3, (Object_142D58770*)(&tLocal1));
    if (*(unsigned char*)g_000000014AFEC9C3)
    {
        Object_142D5DD90_5 tLocal4;
        tLocal4.f00 = 0.0f;
        tLocal4.f04 = 0.5f;
        tLocal4.f08 = 0.0f;
        *(Object_142D5DD90_6*)(&tLocal1.n58) = *(Object_142D5DD90_6*)(&tLocal4);
        Object_142D5DD90_7 tLocal5;
        tLocal5.f00 = -g_0000000149A63AD4;
        tLocal5.f04 = 0.0f;
        tLocal5.f08 = -g_0000000149A63AD4;
        *(Object_142D5DD90_6*)(&tLocal1.n40) = *(Object_142D5DD90_6*)(&tLocal5);
        Object_142D5DD90_8 tLocal6;
        tLocal6.f00 = g_0000000149A63AD4;
        tLocal6.f04 = g_0000000149A63AD8;
        tLocal6.f08 = g_0000000149A63AD4;
        *(Object_142D5DD90_6*)(&tLocal1.n4C) = *(Object_142D5DD90_6*)(&tLocal6);
        Object_142D5DD90 tLocal7 = sub_0000000142D58980(&tLocal3);
        void* pLocal8 = sub_0000000142B78350();
        sub_00000001410CA130((Object_1410CA130*)pLocal8, &tLocal7, &tLocal1.n40, 0);
    }
    if (*(unsigned char*)g_0000000149A631DE && !sub_0000000142D58340(pArg1->p00, &tLocal3))
    {
        return;
    }
    Object_142D5DD90_13 tLocal10;
    if (*(unsigned char*)g_000000014AFEC9C3 || ((Object_142D5DD90_11*)sub_00000001413AD9E0((Object_1413AD9E0*)sub_0000000142B78350()))->n0E)
    {
        Object_142D5DD90_12 tLocal9;
        tLocal9.f00 = -0.5f;
        tLocal9.f04 = -0.5f;
        tLocal9.f08 = -0.5f;
        *(Object_142D5DD90_6*)(&tLocal1.n68) = *(Object_142D5DD90_6*)(&tLocal9);
        tLocal10.f00 = 0.5f;
        tLocal10.f04 = 0.5f;
        tLocal10.f08 = 0.5f;
        *(Object_142D5DD90_6*)(&tLocal1.n74) = *(Object_142D5DD90_6*)(&tLocal10);
        *(Object_142D5DD90_6*)(&tLocal1.n80) = sub_0000000142D6B080(pArg3->nD0);
        void* pLocal11 = sub_0000000142B78350();
        void* pLocal12 = sub_00000001406E8540((D2Record141374A40Strc*)pArg4);
        sub_00000001410CA130((Object_1410CA130*)pLocal11, pLocal12, &tLocal1.n68, 0);
    }
    if (*(S8*)&pArg3->nD0 > *(S8*)&pArg1->p08->n00)
    {
        return;
    }
    if (pArg3->n00 == 0xFFFF || pArg3->n04 == 0xFFFF || pArg3->n10 == 0xFFFF || pArg3->n14 == 0xFFFF || pArg3->n08 == 0xFFFF || pArg3->n0C == 0xFFFF)
    {
        return;
    }
    Object_142D5DD90_15 tLocal13;
    tLocal13.n00 = 1;
    tLocal13.n08 = pArg3->n00;
    tLocal13.n0C = pArg3->n04;
    tLocal13.n10 = pArg3->n10;
    tLocal13.n14 = pArg3->n14;
    tLocal13.n1C = pArg3->n08;
    tLocal13.n18 = pArg3->n0C;
    tLocal13.f24 = pArg3->fCC;
    tLocal13.f20 = pArg3->fC4;
    *(Object_142D5DD90*)(&tLocal13.n30) = bcInverse44(&tLocal1);
    void* pLocal14 = sub_0000000142D58650((Object_142D58650_1*)(&tLocal1));
    struct { Object_142D5DD90_16 a; int b; } g_318_340;
    sub_0000000142D59FA0(&tLocal3, (Object_142D59FA0_4*)(&pLocal14), (Object_142D59FA0_1*)(&g_318_340.a), (Object_142D59FA0_2*)(&g_318_340.a.n08));
    int nLocal16 = g_318_340.a.n04;
    for (; nLocal16 <= g_318_340.a.n0C; ++nLocal16)
    {
        int nLocal17 = g_318_340.a.n00;
        for (; nLocal17 <= g_318_340.a.n08; ++nLocal17)
        {
            void* pLocal18;
            sub_0000000142D366D0(&pLocal18, &((Object_142D5DD90_17*)g_000000014AFCDFF0)[nLocal16 * 18 + nLocal17].n10);
            if (!sub_0000000140388800(&pLocal18) || sub_000000014066A300(&pArg3->n28, &((Object_142D5DD90_18*)sub_00000001403888C0(&pLocal18))->n08))
            {
                sub_0000000140386E20(&pLocal18);
                continue;
            }
            if (pArg3->nC0 == -1)
            {
                sub_0000000140386E20(&pLocal18);
                continue;
            }
            tLocal13.n04 = pArg3->nC0;
            g_318_340.a.n10 = nLocal17;
            g_318_340.b = nLocal16;
            Object_142D5DD90 tLocal20 = sub_0000000142D59020(&g_318_340.a.n10);
            Object_142D5DD90_20 tLocal21;
            sub_0000000142D58770(&tLocal21, (Object_142D58770*)(&tLocal20));
            if (*(unsigned char*)g_000000014AFEC9C3)
            {
                tLocal10.f30 = 0.5f;
                tLocal10.f34 = 0.0f;
                tLocal10.f38 = 0.0f;
                Object_142D5DD90_21 tLocal22;
                *(Object_142D5DD90_6*)(&tLocal22.n18) = *(Object_142D5DD90_6*)(&tLocal10.f30);
                tLocal10.f10 = -g_0000000149A63ADC;
                tLocal10.f14 = 0.0f;
                tLocal10.f18 = -g_0000000149A63ADC;
                *(Object_142D5DD90_6*)(&tLocal22) = *(Object_142D5DD90_6*)(&tLocal10.f10);
                tLocal10.f20 = g_0000000149A63ADC;
                tLocal10.f24 = g_0000000149A63AE0;
                tLocal10.f28 = g_0000000149A63ADC;
                *(Object_142D5DD90_6*)(&tLocal22.n0C) = *(Object_142D5DD90_6*)(&tLocal10.f20);
                Object_142D5DD90 tLocal23;
                tLocal23 = tLocal20;
                __m128 nLocal24 = sub_0000000142D578E0(((Object_142D5DD90_17*)g_000000014AFCDFF0)[nLocal16 * 18 + nLocal17].f18);
                sub_0000000141801700((Object_141801700*)(&tLocal23.n30), nLocal24);
                void* pLocal25 = sub_0000000142B78350();
                sub_00000001410CA130((Object_1410CA130*)pLocal25, &tLocal23, &tLocal22, 0);
            }
            if (sub_0000000142D58340(&tLocal3, &tLocal21))
            {
                *(Object_142D5DD90_23*)((Object_142D5DD90_24*)pArg1->p10 + (nLocal16 * 18 + nLocal17)) = *(Object_142D5DD90_23*)(&tLocal13);
            }
            sub_0000000140386E20(&pLocal18);
        }
    }
}
