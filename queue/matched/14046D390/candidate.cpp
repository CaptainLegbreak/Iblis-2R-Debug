// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

// 0x000000014046D390
void sub_000000014046D390(void* pArg1, void* pArg2)
{
    *(Vector4*)pArg1 = *(Vector4*)pArg2;
}
