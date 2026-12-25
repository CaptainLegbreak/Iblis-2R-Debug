// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14101D820;
struct Object_14101D820
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0xA];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0xF];
    unsigned char n3C;                      // 0x3C
    unsigned char n3D;                      // 0x3D
    unsigned char n3E;                      // 0x3E
    char _unk0x3F[0x1];
    unsigned char n40;                      // 0x40
};

void* sub_000000014101D1C0(void*);   // 0x000000014101D1C0
void* sub_000000014101D930(void*);   // 0x000000014101D930
int sub_0000000141023070(int, int);   // 0x0000000141023070

// 0x000000014101D820
void* sub_000000014101D820(Object_14101D820* pArg1)
{
    pArg1->n00 = 2;
    pArg1->n04 = sub_0000000141023070(1, 8);
    pArg1->n08 = 31;
    sub_000000014101D930(&pArg1->n09);
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = 1;
    pArg1->n20 = 1;
    pArg1->n24 = 1;
    pArg1->n28 = 0;
    __stosb((unsigned char*)(&pArg1->n2C), 0, 16);
    pArg1->n3C = 0;
    pArg1->n3D = 0;
    pArg1->n3E = 0;
    sub_000000014101D1C0(&pArg1->n40);
    return pArg1;
}
