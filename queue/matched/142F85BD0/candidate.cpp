// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_142E88100;
struct Object_142F85BD0;
struct Object_142F85BD0_1;
struct Object_142F85BD0_2;
struct Object_142F85BD0_3;
struct Object_142F85BD0_4;
struct Object_142F85BD0_5;
struct Object_142F85BD0_5
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_142F85BD0_4
{
    void* _unk0x00[2];
};
struct Object_142F85BD0_3
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
};
struct Object_142F85BD0_2
{
    void* _unk0x00[2];
};
struct Object_142F85BD0_1
{
    char _unk0x00[0xC8];
    int nC8;                                // 0xC8
    char _unk0xCC[0x4];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x47];
    unsigned char n118;                     // 0x118
};
struct Object_142F85BD0
{
    Object_142F85BD0_1* p00;                // 0x00
    void** p08;                             // 0x08
    Object_142F85BD0_5* p10;                // 0x10
    void** p18;                             // 0x18
    void* p20;                              // 0x20
};

int sub_0000000142CAAB00(int);   // 0x0000000142CAAB00
int sub_0000000142CAAB20(int, int);   // 0x0000000142CAAB20
void sub_0000000142E750A0(void*, void*, void*, int, void*, void*, void*, void*, void*, void*, int);   // 0x0000000142E750A0
int sub_0000000142E88100(Object_142E88100*);   // 0x0000000142E88100
bool sub_0000000142FF17C0(void*, void*, void*);   // 0x0000000142FF17C0

// 0x0000000142F85BD0
void sub_0000000142F85BD0(Object_142F85BD0* pArg1, int nArg2, void* pArg3, Object_142E88100* pArg4, Object_142F85BD0_3* pArg5)
{
    if (sub_0000000142CAAB00(sub_0000000142CAAB20(sub_0000000142E88100(pArg4), pArg1->p00->nC8)))
    {
        void* pLocal1 = &pArg1->p00->nD0;
        Object_142F85BD0_2 tLocal2;
        *(Vector4*)(&tLocal2) = *(Vector4*)(&pArg5->n50);
        Object_142F85BD0_4 tLocal3;
        *(Vector4*)(&tLocal3) = *(Vector4*)(&pArg5->n40);
        if (sub_0000000142FF17C0(pLocal1, &tLocal3, &tLocal2))
            sub_0000000142E750A0(*pArg1->p08, pArg1->p10->p10, *pArg1->p18, nArg2, pArg3, pArg4, nullptr, &pArg1->p00->nD0, pArg1->p20, &pArg1->p00->n118, 1);
    }
}
