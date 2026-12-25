// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_1418AF9B0;
struct Object_1418AF9B0_1;
struct Object_1418AF9B0_1
{
    void* _unk0x00[2];
};
struct Object_1418AF9B0
{
    void* _unk0x00[2];
};

float sub_00000001406EA8B0(void*);   // 0x00000001406EA8B0
void* sub_00000001418AF760(void*, void*);   // 0x00000001418AF760

// 0x00000001418AF9B0
float sub_00000001418AF9B0(void* pArg1)
{
    Object_1418AF9B0 tLocal1;
    Object_1418AF9B0_1 tLocal2;
    *(Vector4*)(&tLocal2) = *(Vector4*)sub_00000001418AF760(pArg1, &tLocal1);
    return sub_00000001406EA8B0(&tLocal2);
}
