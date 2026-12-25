// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_143005420;
struct Object_143005420_1;
struct Object_143005420_2;
struct Object_143005420_3;
struct Object_143005420_4;
struct Object_143005420_5;
struct Object_143005420_5
{
    void* _unk0x00[8];
};
struct Object_143005420_4
{
    char _unk0x00[0x40];
};
struct Object_143005420_3
{
    void* _unk0x00[2];
};
struct Object_143005420_2
{
    void* _unk0x00[2];
};
struct Object_143005420_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};
struct Object_143005420
{
    void* _unk0x00[2];
};

void* sub_0000000143799E00(void*, void*, void*, void*);   // 0x0000000143799E00

// 0x0000000143005420
void* sub_0000000143005420(Object_143005420_4* pArg1, Object_143005420_1* pArg2)
{
    Object_143005420 tLocal1;
    *(Vector4*)(&tLocal1) = *(Vector4*)(&pArg2->n20);
    Object_143005420_2 tLocal2;
    *(Vector4*)(&tLocal2) = *(Vector4*)(&pArg2->n10);
    Object_143005420_3 tLocal3;
    *(Vector4*)(&tLocal3) = *(Vector4*)pArg2;
    Object_143005420_4 tLocal4;
    Object_143005420_5 tLocal5;
    tLocal4 = *(Object_143005420_4*)sub_0000000143799E00(&tLocal5, &tLocal3, &tLocal2, &tLocal1);
    *pArg1 = tLocal4;
    return pArg1;
}
