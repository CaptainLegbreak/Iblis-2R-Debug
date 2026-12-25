// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1457AB1C0;
struct Object_1457AB1C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    unsigned char n12;                      // 0x12
    unsigned char n13;                      // 0x13
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};

extern char g_000000014949F4A0[];   // 0x000000014949F4A0

// 0x00000001457AB1C0
void* sub_00000001457AB1C0(Object_1457AB1C0* pArg1, void* pArg2)
{
    pArg1->p00 = g_000000014949F4A0;
    pArg1->p08 = pArg2;
    pArg1->n10 = 0;
    pArg1->n11 = 0;
    pArg1->n12 = 1;
    pArg1->n13 = 1;
    __stosb((unsigned char*)(&pArg1->n18), 0, 8);
    return pArg1;
}
