// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_141902530;
struct Object_141902530
{
    char _unk0x00[0xC80];
    unsigned char nC80;                     // 0xC80
};

// 0x0000000141902530
void* sub_0000000141902530(Object_141902530* pArg1, void* pArg2)
{
    *(Vector4*)pArg2 = *(Vector4*)(&pArg1->nC80);
    return pArg2;
}
