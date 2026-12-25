// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_142FAB5F0;
struct Object_142FAB5F0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

void* sub_00000001410EB160(void*);   // 0x00000001410EB160
void* sub_0000000142FB4BC0(void*);   // 0x0000000142FB4BC0

// 0x0000000142FAB5F0
void* sub_0000000142FAB5F0(Object_142FAB5F0* pArg1, void* pArg2, void* pArg3)
{
    *(Vector4*)pArg1 = *(Vector4*)sub_0000000142FB4BC0(pArg2);
    pArg1->n10 = *(int*)sub_00000001410EB160(pArg3);
    return pArg1;
}
