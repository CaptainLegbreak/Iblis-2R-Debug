// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_141834A00;
struct Object_141834A00_1;
struct Object_141834A00_2;
struct Object_141834A00_3;
struct Object_141834A00_4;
struct Object_141834A00_4
{
    void* _unk0x00[2];
};
struct Object_141834A00_3
{
    void* _unk0x00[2];
};
struct Object_141834A00_2
{
    void* _unk0x00[2];
};
struct Object_141834A00_1
{
    void* _unk0x00[2];
};
struct Object_141834A00
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
};

void sub_00000001418A6D10(void*, void*);   // 0x00000001418A6D10

// 0x0000000141834A00
void sub_0000000141834A00(Object_141834A00* pArg1, void* pArg2)
{
    void* pLocal1 = &(&pArg1[2] + 1)->n08;
    Object_141834A00_1 tLocal2;
    *(Vector4*)(&tLocal2) = *(Vector4*)pArg2;
    sub_00000001418A6D10(pLocal1, &tLocal2);
    void* pLocal3 = &(&pArg1[1] + 1)->n08;
    Object_141834A00_2 tLocal4;
    *(Vector4*)(&tLocal4) = *(Vector4*)pArg2;
    sub_00000001418A6D10(pLocal3, &tLocal4);
    void* pLocal5 = &(&pArg1[0] + 1)->n08;
    Object_141834A00_3 tLocal6;
    *(Vector4*)(&tLocal6) = *(Vector4*)pArg2;
    sub_00000001418A6D10(pLocal5, &tLocal6);
    void* pLocal7 = &(&pArg1[3] + 1)->n08;
    Object_141834A00_4 tLocal8;
    *(Vector4*)(&tLocal8) = *(Vector4*)pArg2;
    sub_00000001418A6D10(pLocal7, &tLocal8);
}
