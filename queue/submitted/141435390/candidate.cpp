// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_141435390;
struct Object_141435390_1;
struct Object_141435390_2;
struct Object_141435390_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    void* _unk0x08[1];
};
struct Object_141435390_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    char _unk0x08[0x8];
};
struct Object_141435390
{
    void* _unk0x00[2];
};

void sub_000000014046D390(void*, void*);   // 0x000000014046D390

// 0x0000000141435390
void* sub_0000000141435390(void* pArg1)
{
    Object_141435390 tLocal1;
    *(Vector4*)(&tLocal1) = *(Vector4*)pArg1;
    Object_141435390_1 tLocal2;
    sub_000000014046D390(&tLocal2, &tLocal1);
    Object_141435390_2 tLocal3;
    tLocal3.f00 = tLocal2.f00;
    tLocal3.f04 = tLocal2.f04;
    return (void*)*(long long*)&tLocal3;
}
