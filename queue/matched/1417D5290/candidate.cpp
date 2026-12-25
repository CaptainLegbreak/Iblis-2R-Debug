// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_1417D5290;
struct Object_1417D5290
{
    char _unk0x00[0x320];
    unsigned char n320;                     // 0x320
};

// 0x00000001417D5290
void sub_00000001417D5290(Object_1417D5290* pArg1, void* pArg2)
{
    *(Vector4*)(&pArg1->n320) = *(Vector4*)pArg2;
}
