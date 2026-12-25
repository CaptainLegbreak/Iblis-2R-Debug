// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140678020;
struct Object_140678020_1;
struct Object_140678020_1
{
    char _unk0x00[0x7];
};
struct Object_140678020
{
    void* p00;                              // 0x00
    Object_140678020_1 t08;                 // 0x08
    unsigned char n0F;                      // 0x0F
    char _unk0x10[0x8];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x34];
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    void* p70;                              // 0x70
};

extern Object_140678020_1 g_0000000145C6B2B4;   // 0x0000000145C6B2B4

// 0x0000000140678020
void* sub_0000000140678020(Object_140678020* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->t08 = g_0000000145C6B2B4;
    __stosb((unsigned char*)(&pArg1->n0F), 0, 9);
    pArg1->n18 = 110;
    pArg1->n1C = -1;
    pArg1->n20 = -1;
    pArg1->n24 = -1;
    pArg1->n28 = -1;
    pArg1->n2C = -1;
    pArg1->n30 = -1;
    pArg1->n68 = -1;
    pArg1->p70 = nullptr;
    return pArg1;
}
