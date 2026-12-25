// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141023EC0;
struct Object_141025160_1;
struct Object_142CC1790;
struct Object_142CC1790_2;
struct Object_142F002A0;
struct Object_142F002A0_3;
struct Object_143094630;
struct Object_143094630_1;
struct Object_143094630_2;
struct Object_143094630_3;
struct Object_143094630_4;
struct Object_143094630_4;
struct Object_143094630_6;
struct Object_143094630_7;
struct Object_143094630_8;
struct Object_143094630_9;
struct Object_143094630_10;
struct Object_143094630_11;
struct Object_143094630_12;
struct Object_143094630
{
    Object_143094630_2* p00;            // 0x00
};
struct Object_143094630_1
{
    void* p00;                          // 0x00
};
struct Object_143094630_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3CF];
    void* p3D0;                         // 0x3D0
    char _unk0x3D8[0x50];
    int n428;                           // 0x428
    char _unk0x42C[0x4];
    float f430;                         // 0x430
};
struct Object_143094630_3
{
    void* _unk0x00[2];
};
struct Object_143094630_4
{
    void* _unk0x00[2];
};
struct Object_143094630_6
{
    void* _unk0x00[2];
};
struct Object_143094630_7
{
    void* _unk0x00[2];
};
struct Object_143094630_8
{
    long long _unk0x00[12];
};
struct Object_143094630_9
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_143094630_10
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int _unk0x14;
};
struct Object_143094630_11
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                  // 0x50
};
struct Object_143094630_12
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
};

__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void* sub_0000000141023EC0(Object_141023EC0*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141025160(Object_141025160_1*, void*);   // 0x0000000141025160
void* sub_0000000142CC1790(Object_142CC1790*, Object_142CC1790*, Object_142CC1790_2*);   // 0x0000000142CC1790
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
__m128 sub_0000000142CE0970(void*);   // 0x0000000142CE0970
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void* sub_0000000142F002A0(Object_142F002A0*, Object_142F002A0_3*, unsigned int, int, int);   // 0x0000000142F002A0
// iblis: differs the caller passes 4 bytes
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

// 0x0000000143094630
int sub_0000000143094630(Object_143094630* pArg1, Object_143094630_9* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p00;
    sub_00000001430C1AF0(pLocal1, pArg2, 9);
    Object_143094630_3 tLocal3;
    void* pLocal2 = sub_0000000141023EC0((Object_141023EC0*)pArg3, &tLocal3, ((Object_143094630_1*)sub_0000000142CC6010(&pArg1->p00->n00))->p00);
    float aLocal4[] = { 0.0f, 0.0f, 0.0f, 1.0f };
    Object_143094630_4 tLocal5;
    tLocal5 = *(Object_143094630_4*)aLocal4;
    Object_143094630_6 tLocal7;
    void* pLocal6 = sub_0000000142CC1790((Object_142CC1790*)pLocal2, (Object_142CC1790*)(&tLocal7), (Object_142CC1790_2*)(&tLocal5));
    Object_143094630_7 tLocal8;
    sub_0000000141025160((Object_141025160_1*)pLocal6, &tLocal8);
    Object_143094630_11* pLocal9 = (Object_143094630_11*)((Object_143094630_8*)pArg1->p00->p3D0 + pArg1->p00->n428);
    void* pLocal10 = pArg2->p10;
    Object_143094630_10 tLocal11;
    sub_0000000142F002A0((Object_142F002A0*)pLocal10, (Object_142F002A0_3*)(&tLocal11), 112, 256, 0);
    Object_143094630_12* pLocal12 = (Object_143094630_12*)tLocal11.p08;
    __m128 nLocal13 = sub_0000000142CE0970(&pLocal9->n00);
    pLocal12->n00 = nLocal13;
    __m128 nLocal14 = sub_0000000142CE0970(&pLocal9->n10);
    pLocal12->n10 = nLocal14;
    __m128 nLocal15 = sub_0000000142CE0970(&pLocal9->n20);
    pLocal12->n20 = nLocal15;
    __m128 nLocal16 = sub_0000000142CE0970(&pLocal9->n30);
    pLocal12->n30 = nLocal16;
    __m128 nLocal17 = sub_0000000142CE0970(&pLocal9->n40);
    pLocal12->n40 = nLocal17;
    __m128 nLocal18 = sub_0000000142CE0970(&pLocal9->n50);
    pLocal12->n50 = nLocal18;
    __m128 nLocal19 = bcVecSet(pArg1->p00->f430, 0.0f, 0.0f, 0.0f);
    pLocal12->n60 = nLocal19;
    void* pLocal20 = pArg2->p00;
    return sub_0000000142EF66F0(pLocal20, 19, tLocal11.p00, tLocal11.n10, 112);
}
