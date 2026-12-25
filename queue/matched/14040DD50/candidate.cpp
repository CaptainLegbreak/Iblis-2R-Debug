// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14040DD50;
struct Object_14040DD50
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    unsigned char n1D;                      // 0x1D
    unsigned char n1E;                      // 0x1E
    char _unk0x1F[0x1];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    float f48;                              // 0x48
    float f4C;                              // 0x4C
    float f50;                              // 0x50
    float f54;                              // 0x54
    unsigned char n58;                      // 0x58
    char _unk0x59[0x3];
    float f5C;                              // 0x5C
    unsigned char n60;                      // 0x60
    char _unk0x61[0x17];
    float f78;                              // 0x78
    float f7C;                              // 0x7C
    float f80;                              // 0x80
    float f84;                              // 0x84
    float f88;                              // 0x88
    float f8C;                              // 0x8C
    float f90;                              // 0x90
    float f94;                              // 0x94
    float f98;                              // 0x98
    float f9C;                              // 0x9C
    float fA0;                              // 0xA0
};

void* sub_000000014040D610(void*, int, int, int, int);   // 0x000000014040D610
void* sub_000000014040DCE0(void*);   // 0x000000014040DCE0

// 0x000000014040DD50
void* sub_000000014040DD50(Object_14040DD50* pArg1)
{
    pArg1->f00 = 1.0f;
    pArg1->f04 = 1.0f;
    pArg1->f08 = 1.0f;
    pArg1->f0C = 0.0f;
    pArg1->f10 = 1.0f;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    pArg1->n1D = 0;
    pArg1->n1E = 0;
    void* pLocal1 = &pArg1->n20;
    sub_000000014040D610(pLocal1, 0, 0, 0, 0);
    sub_000000014040DCE0(&pArg1->n30);
    pArg1->f48 = 0.0f;
    pArg1->f4C = 0.0f;
    pArg1->f50 = 0.0f;
    pArg1->f54 = 0.0f;
    pArg1->n58 = 0;
    pArg1->f5C = 0.0f;
    __stosb((unsigned char*)(&pArg1->n60), 0, 24);
    pArg1->f78 = 0.0f;
    pArg1->f7C = 0.0f;
    pArg1->f80 = 0.0f;
    pArg1->f84 = 0.0f;
    pArg1->f88 = 0.0f;
    pArg1->f8C = 0.0f;
    pArg1->f90 = 0.0f;
    pArg1->f94 = 0.0f;
    pArg1->f98 = 0.0f;
    pArg1->f9C = 0.0f;
    pArg1->fA0 = 0.0f;
    return pArg1;
}
