// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_142CE08E0;
struct Object_142CE08E0_1;
struct Object_142CE08E0_1
{
    char _unk0x00[0x10];
};
struct Object_142CE08E0
{
    char _unk0x00[0x10];
};

void sub_000000014046D390(void*, void*);   // 0x000000014046D390

// 0x0000000142CE08E0
void* sub_0000000142CE08E0(Object_142CE08E0_1* pArg1, void* pArg2)
{
    Object_142CE08E0 tLocal1;
    *(Vector4*)(&tLocal1) = *(Vector4*)pArg2;
    Object_142CE08E0_1 tLocal2;
    sub_000000014046D390(&tLocal2, &tLocal1);
    *pArg1 = tLocal2;
    return pArg1;
}
