// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140485BF0;
struct Object_140485BF0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    short n10;                              // 0x10
    short n12;                              // 0x12
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0xF];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x13];
    short n40;                              // 0x40
    short n42;                              // 0x42
};

// 0x0000000140485BF0
void* sub_0000000140485BF0(Object_140485BF0* pArg1)
{
    pArg1->n00 = 0xAA55AA55;
    pArg1->n04 = 2;
    pArg1->n08 = 105;
    pArg1->n0C = 0;
    pArg1->n10 = 68;
    pArg1->n12 = 0;
    pArg1->n14 = 0;
    __stosb((unsigned char*)(&pArg1->n15), 0, 3);
    pArg1->n18 = 0;
    __stosb((unsigned char*)(&pArg1->n1C), 0, 16);
    __stosb((unsigned char*)(&pArg1->n2C), 0, 20);
    pArg1->n40 = 0x4D4A;
    pArg1->n42 = 0;
    return pArg1;
}
