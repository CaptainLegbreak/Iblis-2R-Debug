// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_14184CB30;
struct Object_14184CB30_1;
struct Object_14184CB30_1
{
    void* _unk0x00[2];
};
struct Object_14184CB30
{
    void* _unk0x00[2];
};

void sub_0000000141853530(void*, void*, void*);   // 0x0000000141853530

// 0x000000014184CB30
void sub_000000014184CB30(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14184CB30 tLocal1;
    *(Vector4*)(&tLocal1) = *(Vector4*)pArg3;
    Object_14184CB30_1 tLocal2;
    *(Vector4*)(&tLocal2) = *(Vector4*)pArg2;
    sub_0000000141853530(pArg1, &tLocal2, &tLocal1);
}
