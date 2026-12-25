// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140517A60;
struct Object_140517A60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x7];
    unsigned char n3C;                      // 0x3C
    unsigned char n3D;                      // 0x3D
    char _unk0x3E[0x2];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x7];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x7];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x7];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
};

void* sub_00000001405177E0(void*);   // 0x00000001405177E0

// 0x0000000140517A60
void* sub_0000000140517A60(Object_140517A60* pArg1)
{
    sub_00000001405177E0(&pArg1->n00);
    __stosb((unsigned char*)(&pArg1->n10), 0, 8);
    __stosb((unsigned char*)(&pArg1->n18), 0, 8);
    __stosb((unsigned char*)(&pArg1->n20), 0, 8);
    __stosb((unsigned char*)(&pArg1->n28), 0, 8);
    pArg1->n30 = 0;
    __stosb((unsigned char*)(&pArg1->n34), 0, 8);
    pArg1->n3C = 0;
    pArg1->n3D = 0;
    __stosb((unsigned char*)(&pArg1->n40), 0, 8);
    __stosb((unsigned char*)(&pArg1->n48), 0, 8);
    __stosb((unsigned char*)(&pArg1->n50), 0, 8);
    __stosb((unsigned char*)(&pArg1->n58), 0, 8);
    __stosb((unsigned char*)(&pArg1->n60), 0, 8);
    pArg1->n68 = 0;
    __stosb((unsigned char*)(&pArg1->n70), 0, 8);
    __stosb((unsigned char*)(&pArg1->n78), 0, 8);
    __stosb((unsigned char*)(&pArg1->n80), 0, 8);
    __stosb((unsigned char*)(&pArg1->n88), 0, 8);
    __stosb((unsigned char*)(&pArg1->n90), 0, 8);
    __stosb((unsigned char*)(&pArg1->n98), 0, 8);
    __stosb((unsigned char*)(&pArg1->nA0), 0, 8);
    __stosb((unsigned char*)(&pArg1->nA8), 0, 8);
    pArg1->nB0 = 0;
    __stosb((unsigned char*)(&pArg1->nB8), 0, 8);
    __stosb((unsigned char*)(&pArg1->nC0), 0, 8);
    return pArg1;
}
