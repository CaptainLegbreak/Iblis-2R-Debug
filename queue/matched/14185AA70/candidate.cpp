// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_14185AA70;
struct Object_14185AA70
{
    long long n00;                          // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
};

// 0x000000014185AA70
void* sub_000000014185AA70(Object_14185AA70* pArg1, void* pArg2, int nArg3)
{
    long long nLocal1 = (long long)(nArg3 * pArg1->n18) + pArg1->n00;
    *(Vector4*)pArg2 = *(Vector4*)nLocal1;
    return pArg2;
}
