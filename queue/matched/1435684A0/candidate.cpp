// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1435684A0;
struct Object_1435684A0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    unsigned char n1D;                      // 0x1D
    unsigned char n1E;                      // 0x1E
    unsigned char n1F;                      // 0x1F
    short n20;                              // 0x20
    char _unk0x22[0x2];
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    unsigned char n78;                      // 0x78
};

void* sub_0000000143537330();   // 0x0000000143537330
void* sub_000000014356AA30(void*, void*);   // 0x000000014356AA30

// 0x00000001435684A0
void* sub_00000001435684A0(Object_1435684A0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    __stosb((unsigned char*)(&pArg1->n08), 0, 16);
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    pArg1->n1D = 0;
    pArg1->n1E = 0;
    pArg1->n1F = 0;
    pArg1->n20 = 0;
    pArg1->n24 = 0;
    sub_000000014356AA30(&pArg1->n28, sub_0000000143537330());
    __stosb((unsigned char*)(&pArg1->n40), 0, 36);
    pArg1->p68 = nullptr;
    pArg1->p70 = nullptr;
    pArg1->n78 = 0;
    return pArg1;
}
