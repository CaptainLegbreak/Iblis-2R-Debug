// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

void* sub_0000000142FB4BE0(void*);   // 0x0000000142FB4BE0
void* sub_0000000142FB4C30(void*);   // 0x0000000142FB4C30

// 0x0000000142FABB10
void* sub_0000000142FABB10(void* pArg1, void* pArg2, void* pArg3)
{
    *(Vector4*)pArg1 = *(Vector4*)sub_0000000142FB4C30(pArg2);
    sub_0000000142FB4BE0(pArg3);
    return pArg1;
}
