// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_14379B2B0;
struct Object_14379B2B0_1;
struct Object_14379B2B0_10;
struct Object_14379B2B0_11;
struct Object_14379B2B0_12;
struct Object_14379B2B0_2;
struct Object_14379B2B0_3;
struct Object_14379B2B0_4;
struct Object_14379B2B0_5;
struct Object_14379B2B0_6;
struct Object_14379B2B0_7;
struct Object_14379B2B0_8;
struct Object_14379B2B0_9;
struct Object_14379B2B0_12
{
    void* _unk0x00[2];
};
struct Object_14379B2B0_11
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_14379B2B0_10
{
    void* _unk0x00[2];
};
struct Object_14379B2B0_9
{
    void* _unk0x00[2];
};
struct Object_14379B2B0_8
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_14379B2B0_7
{
    void* _unk0x00[2];
};
struct Object_14379B2B0_6
{
    void* _unk0x00[2];
};
struct Object_14379B2B0_5
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_14379B2B0_4
{
    void* _unk0x00[2];
};
struct Object_14379B2B0_3
{
    void* _unk0x00[2];
};
struct Object_14379B2B0_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_14379B2B0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
};
struct Object_14379B2B0
{
    void* _unk0x00[2];
};

void* sub_0000000142CE08E0(void*, void*);   // 0x0000000142CE08E0
float sub_000000014379C070(float, float, float, float, float, float, float, float, float);   // 0x000000014379C070

// 0x000000014379B2B0
float bcDeterminant44(Object_14379B2B0_1* pArg1)
{
    Object_14379B2B0 tLocal1;
    *(Vector4*)(&tLocal1) = *(Vector4*)pArg1;
    Object_14379B2B0_2 tLocal2;
    Object_14379B2B0_3 tLocal3;
    tLocal2 = *(Object_14379B2B0_2*)sub_0000000142CE08E0(&tLocal3, &tLocal1);
    Object_14379B2B0_4 tLocal4;
    *(Vector4*)(&tLocal4) = *(Vector4*)(&pArg1->n10);
    Object_14379B2B0_5 tLocal5;
    Object_14379B2B0_6 tLocal6;
    tLocal5 = *(Object_14379B2B0_5*)sub_0000000142CE08E0(&tLocal6, &tLocal4);
    Object_14379B2B0_7 tLocal7;
    *(Vector4*)(&tLocal7) = *(Vector4*)(&pArg1->n20);
    Object_14379B2B0_8 tLocal8;
    Object_14379B2B0_9 tLocal9;
    tLocal8 = *(Object_14379B2B0_8*)sub_0000000142CE08E0(&tLocal9, &tLocal7);
    Object_14379B2B0_10 tLocal10;
    *(Vector4*)(&tLocal10) = *(Vector4*)(&pArg1->n30);
    Object_14379B2B0_11 tLocal11;
    Object_14379B2B0_12 tLocal12;
    tLocal11 = *(Object_14379B2B0_11*)sub_0000000142CE08E0(&tLocal12, &tLocal10);
    return tLocal2.f00 * sub_000000014379C070(tLocal5.f04, tLocal5.f08, tLocal5.f0C, tLocal8.f04, tLocal8.f08, tLocal8.f0C, tLocal11.f04, tLocal11.f08, tLocal11.f0C) - tLocal2.f04 * sub_000000014379C070(tLocal5.f00, tLocal5.f08, tLocal5.f0C, tLocal8.f00, tLocal8.f08, tLocal8.f0C, tLocal11.f00, tLocal11.f08, tLocal11.f0C) + tLocal2.f08 * sub_000000014379C070(tLocal5.f00, tLocal5.f04, tLocal5.f0C, tLocal8.f00, tLocal8.f04, tLocal8.f0C, tLocal11.f00, tLocal11.f04, tLocal11.f0C) - tLocal2.f0C * sub_000000014379C070(tLocal5.f00, tLocal5.f04, tLocal5.f08, tLocal8.f00, tLocal8.f04, tLocal8.f08, tLocal11.f00, tLocal11.f04, tLocal11.f08);
}
