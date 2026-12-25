// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_1431E7E90;
struct Object_1431E7E90_1;
struct Object_1431E7E90_2;
struct Object_1431E7E90_3;
struct Object_1431E7E90_3
{
    void* _unk0x00[2];
};
struct Object_1431E7E90_2
{
    void* _unk0x00[2];
};
struct Object_1431E7E90_1
{
    void* _unk0x00[2];
};
struct Object_1431E7E90
{
    void* _unk0x00[2];
};

float sub_000000014046D1F0(void*);   // 0x000000014046D1F0
float sub_00000001406EA8B0(void*);   // 0x00000001406EA8B0
float sub_00000001406EA8E0(void*);   // 0x00000001406EA8E0
float sub_0000000141802A90(void*);   // 0x0000000141802A90

// 0x00000001431E7E90
void sub_00000001431E7E90(void* pArg1, float* pArg2)
{
    Object_1431E7E90 tLocal1;
    *(Vector4*)(&tLocal1) = *(Vector4*)pArg1;
    pArg2[0] = sub_00000001406EA8B0(&tLocal1);
    Object_1431E7E90_1 tLocal2;
    *(Vector4*)(&tLocal2) = *(Vector4*)pArg1;
    pArg2[1] = sub_000000014046D1F0(&tLocal2);
    Object_1431E7E90_2 tLocal3;
    *(Vector4*)(&tLocal3) = *(Vector4*)pArg1;
    pArg2[2] = sub_00000001406EA8E0(&tLocal3);
    Object_1431E7E90_3 tLocal4;
    *(Vector4*)(&tLocal4) = *(Vector4*)pArg1;
    pArg2[3] = sub_0000000141802A90(&tLocal4);
}
