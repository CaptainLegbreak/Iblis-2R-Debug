// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_141837540;
struct Object_141837540_1;
struct Object_141837540_2;
struct Object_141837540_3;
struct Object_141837540_4;
struct Object_141837540_4
{
    void* _unk0x00[8];
};
struct Object_141837540_3
{
    char _unk0x00[0x40];
};
struct Object_141837540_2
{
    void* _unk0x00[2];
};
struct Object_141837540_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141837540
{
    void* _unk0x00[2];
};

void* sub_0000000141805550(void*, void*, void*);   // 0x0000000141805550

// 0x0000000141837540
void* sub_0000000141837540(Object_141837540_3* pArg1, Object_141837540_1* pArg2)
{
    Object_141837540 tLocal1;
    *(Vector4*)(&tLocal1) = *(Vector4*)pArg2;
    Object_141837540_2 tLocal2;
    *(Vector4*)(&tLocal2) = *(Vector4*)(&pArg2->n10);
    Object_141837540_3 tLocal3;
    Object_141837540_4 tLocal4;
    tLocal3 = *(Object_141837540_3*)sub_0000000141805550(&tLocal4, &tLocal2, &tLocal1);
    *pArg1 = tLocal3;
    return pArg1;
}
