// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_14046D230;
struct Object_14046D230_1;
struct Object_14046D230_2;
struct Object_14046D230_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_14046D230_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x4];
};
struct Object_14046D230
{
    void* _unk0x00[2];
};

void sub_000000014046D390(void*, void*);   // 0x000000014046D390

// 0x000000014046D230
void* sub_000000014046D230(Object_14046D230_2* pArg1, void* pArg2)
{
    Object_14046D230 tLocal1;
    *(Vector4*)(&tLocal1) = *(Vector4*)pArg2;
    Object_14046D230_1 tLocal2;
    sub_000000014046D390(&tLocal2, &tLocal1);
    Object_14046D230_2 tLocal3;
    tLocal3.f00 = tLocal2.f00;
    tLocal3.f04 = tLocal2.f04;
    tLocal3.f08 = tLocal2.f08;
    *pArg1 = tLocal3;
    return pArg1;
}
