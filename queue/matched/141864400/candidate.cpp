// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_141864400;
struct Object_141864400_1;
struct Object_141864400_2;
struct Object_141864400_3;
struct Object_141864400_3
{
    void* _unk0x00[2];
};
struct Object_141864400_2
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};
struct Object_141864400_1
{
    char _unk0x00[0x628];
    unsigned char n628;                     // 0x628
};
struct Object_141864400
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x147];
    int n158;                               // 0x158
};

float sub_000000014183FD50(void*, void*, void*, void*);   // 0x000000014183FD50
void* sub_0000000141848950(void*, int);   // 0x0000000141848950

// 0x0000000141864400
float sub_0000000141864400(Object_141864400* pArg1, Object_141864400_1* pArg2, void* pArg3)
{
    float fLocal1 = 0.0f;
    void* pLocal3;
    for (int nLocal2 = pArg1->n158; nLocal2 != -1; pLocal3 = &pArg2->n628, nLocal2 = ((Object_141864400_2*)sub_0000000141848950(pLocal3, nLocal2))->n3C)
    {
        void* pLocal4 = &pArg2->n628;
        void* pLocal5 = sub_0000000141848950(pLocal4, nLocal2);
        Object_141864400_3 tLocal6;
        *(Vector4*)(&tLocal6) = *(Vector4*)pArg3;
        fLocal1 += sub_000000014183FD50(pLocal5, pArg2, &pArg1->n10, &tLocal6);
    }
    return fLocal1;
}
