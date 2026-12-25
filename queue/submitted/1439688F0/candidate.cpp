// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <emmintrin.h>

typedef __declspec(align(1)) __m128i Vector16;     // sixteen bytes at any address

// 0x00000001439688F0
void sub_00000001439688F0(void** pArg1, void* pArg2)
{
    *(Vector16*)*pArg1 = *(Vector16*)pArg2;
}
