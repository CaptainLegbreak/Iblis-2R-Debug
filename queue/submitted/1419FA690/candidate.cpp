// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1419FA690;
struct Object_1419FA690
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x37];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    unsigned char n60;                      // 0x60
};

void* sub_0000000140385710(void*);   // 0x0000000140385710
void* Text_1404B0220(void*);   // 0x00000001403D3CA0
void* sub_00000001404E2D40(void*, void*);   // 0x00000001404E2D40
bool sub_00000001437AC6D0(void*);   // 0x00000001437AC6D0

// 0x00000001419FA690
void* sub_00000001419FA690(Object_1419FA690* pArg1, void* pArg2)
{
    sub_0000000140385710(&pArg1->n08);
    Text_1404B0220(&pArg1->n20);
    pArg1->n58 = 0;
    __stosb((unsigned char*)(&pArg1->n60), 0, 8);
    sub_00000001404E2D40(&pArg1->n20, pArg2);
    sub_00000001437AC6D0(&pArg1->n00);
    return pArg1;
}
