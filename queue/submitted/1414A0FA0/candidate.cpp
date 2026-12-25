// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_1414A0FA0;
struct Object_1414A0FA0_1;
struct Object_1414A0FA0_1
{
    void* _unk0x00[2];
};
struct Object_1414A0FA0
{
    void* _unk0x00[2];
};

void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void sub_00000001414A0F10(void*, int, void*, void*);   // 0x00000001414A0F10

// 0x00000001414A0FA0
void sub_00000001414A0FA0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg2;
    int* pLocal2 = (int*)sub_0000000140689B60(pLocal1);
    for (int* pLocal3 = (int*)sub_000000014068AEE0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        int nLocal4 = *pLocal2;
        Object_1414A0FA0 tLocal5;
        *(Vector4*)(&tLocal5) = *(Vector4*)pArg4;
        Object_1414A0FA0_1 tLocal6;
        *(Vector4*)(&tLocal6) = *(Vector4*)pArg3;
        sub_00000001414A0F10(pArg1, nLocal4, &tLocal6, &tLocal5);
    }
}
