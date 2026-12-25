// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_1418A6D10;
struct Object_1418A6D10_1;
struct Object_1418A6D10_2;
struct Object_1418A6D10_3;
struct Object_1418A6D10_3
{
    void* _unk0x00[2];
};
struct Object_1418A6D10_2
{
    void* _unk0x00[2];
};
struct Object_1418A6D10_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x23];
    int n34;                                // 0x34
    char _unk0x38[0x8];
};
struct Object_1418A6D10
{
    Object_1418A6D10_1* p00;                // 0x00
    int n08;                                // 0x08
};

void* sub_0000000141801750(void*, void*);   // 0x0000000141801750

// 0x00000001418A6D10
void sub_00000001418A6D10(Object_1418A6D10* pArg1, void* pArg2)
{
    int nLocal1 = pArg1->n08;
    for (int nLocal2 = 0; nLocal2 < nLocal1; ++nLocal2)
    {
        Object_1418A6D10_1* pLocal3 = &pArg1->p00[nLocal2];
        if (pLocal3->n34 < 0)
            continue;
        Object_1418A6D10_2 tLocal4;
        *(Vector4*)(&tLocal4) = *(Vector4*)pArg2;
        sub_0000000141801750(&pLocal3->n00, &tLocal4);
        Object_1418A6D10_3 tLocal5;
        *(Vector4*)(&tLocal5) = *(Vector4*)pArg2;
        sub_0000000141801750(&pLocal3->n10, &tLocal5);
    }
}
