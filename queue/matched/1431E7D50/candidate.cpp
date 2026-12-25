// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_1431E7D50;
struct Object_1431E7D50_1;
struct Object_1431E7D50_1
{
    float af00[1];                          // 0x00
    char _unk0x04[0xC];
};
struct Object_1431E7D50
{
    void* _unk0x00[2];
};

void sub_000000014046D390(void*, void*);   // 0x000000014046D390

// 0x00000001431E7D50
void sub_00000001431E7D50(void* pArg1, float* pArg2)
{
    Object_1431E7D50 tLocal1;
    *(Vector4*)(&tLocal1) = *(Vector4*)pArg1;
    Object_1431E7D50_1 tLocal2;
    sub_000000014046D390(&tLocal2, &tLocal1);
    pArg2[0] = tLocal2.af00[0];
    pArg2[1] = tLocal2.af00[1];
    pArg2[2] = tLocal2.af00[2];
}
