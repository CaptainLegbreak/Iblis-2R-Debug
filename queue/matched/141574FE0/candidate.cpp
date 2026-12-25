// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_141574FE0;
struct Object_141574FE0
{
    int n00;                                // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0xB];
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x3];
    int n20;                                // 0x20
    int n24;                                // 0x24
    float f28;                              // 0x28
    float f2C;                              // 0x2C
    float f30;                              // 0x30
    float f34;                              // 0x34
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    int n40;                                // 0x40
    unsigned char n44;                      // 0x44
    unsigned char n45;                      // 0x45
    char _unk0x46[0x2];
    int n48;                                // 0x48
};

void* sub_0000000140FB5880(void*);   // 0x0000000140FB5880

// 0x0000000141574FE0
void* sub_0000000141574FE0(Object_141574FE0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->f04 = 1.0f;
    pArg1->f08 = 0.5f;
    pArg1->f0C = 1.0f;
    __stosb((unsigned char*)(&pArg1->n10), 0, 12);
    pArg1->n1C = 0;
    pArg1->n20 = 0;
    pArg1->n24 = 1;
    pArg1->f28 = 0.0f;
    pArg1->f2C = 0.0f;
    pArg1->f30 = 1.0f;
    pArg1->f34 = 0.0f;
    sub_0000000140FB5880(&pArg1->n38);
    pArg1->n40 = 0;
    pArg1->n44 = 0;
    pArg1->n45 = 0;
    pArg1->n48 = 0;
    return pArg1;
}
