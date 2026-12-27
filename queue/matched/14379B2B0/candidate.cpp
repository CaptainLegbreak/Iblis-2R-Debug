// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_14379B2B0;
struct Object_14379B2B0_1;
struct Object_14379B2B0_10;
struct bcVec4;
struct Object_14379B2B0_12;
struct Object_14379B2B0_3;
struct Object_14379B2B0_4;
struct Object_14379B2B0_6;
struct Object_14379B2B0_7;
struct Object_14379B2B0_9;
struct Object_14379B2B0_12
{
    void* _unk0x00[2];
};
struct Object_14379B2B0_10
{
    void* _unk0x00[2];
};
struct Object_14379B2B0_9
{
    void* _unk0x00[2];
};
struct Object_14379B2B0_7
{
    void* _unk0x00[2];
};
struct Object_14379B2B0_6
{
    void* _unk0x00[2];
};
struct Object_14379B2B0_4
{
    void* _unk0x00[2];
};
struct Object_14379B2B0_3
{
    void* _unk0x00[2];
};
struct bcVec4
{
    float x;                                // 0x00
    float y;                                // 0x04
    float z;                                // 0x08
    float w;                                // 0x0C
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
// iblis: differs the types here are placeholders, and the code is the same
float Det(float, float, float, float, float, float, float, float, float);   // 0x000000014379C070

// 0x000000014379B2B0
float bcDeterminant44(Object_14379B2B0_1* m)
{
    Object_14379B2B0 tLocal1;
    *(Vector4*)(&tLocal1) = *(Vector4*)m;
    bcVec4 x;
    Object_14379B2B0_3 tLocal3;
    x = *(bcVec4*)sub_0000000142CE08E0(&tLocal3, &tLocal1);
    Object_14379B2B0_4 tLocal4;
    *(Vector4*)(&tLocal4) = *(Vector4*)(&m->n10);
    bcVec4 y;
    Object_14379B2B0_6 tLocal6;
    y = *(bcVec4*)sub_0000000142CE08E0(&tLocal6, &tLocal4);
    Object_14379B2B0_7 tLocal7;
    *(Vector4*)(&tLocal7) = *(Vector4*)(&m->n20);
    bcVec4 z;
    Object_14379B2B0_9 tLocal9;
    z = *(bcVec4*)sub_0000000142CE08E0(&tLocal9, &tLocal7);
    Object_14379B2B0_10 tLocal10;
    *(Vector4*)(&tLocal10) = *(Vector4*)(&m->n30);
    bcVec4 w;
    Object_14379B2B0_12 tLocal12;
    w = *(bcVec4*)sub_0000000142CE08E0(&tLocal12, &tLocal10);
    return x.x * Det(y.y, y.z, y.w, z.y, z.z, z.w, w.y, w.z, w.w) - x.y * Det(y.x, y.z, y.w, z.x, z.z, z.w, w.x, w.z, w.w) + x.z * Det(y.x, y.y, y.w, z.x, z.y, z.w, w.x, w.y, w.w) - x.w * Det(y.x, y.y, y.z, z.x, z.y, z.z, w.x, w.y, w.z);
}
