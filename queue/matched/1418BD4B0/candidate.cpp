// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_1418BD4B0;
struct Object_1418BD4B0
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    int n14;                                // 0x14
};

// 0x00000001418BD4B0
void sub_00000001418BD4B0(Object_1418BD4B0* pArg1, void* pArg2, float fArg3)
{
    *(Vector4*)pArg1 = *(Vector4*)pArg2;
    pArg1->f10 = fArg3;
    pArg1->n14 = -1;
}
