// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14101B4E0;
struct Object_14101B4E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
};

void* sub_00000001403EF270(void*);   // 0x00000001403EF270

// 0x000000014101B4E0
void* sub_000000014101B4E0(Object_14101B4E0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    sub_00000001403EF270(&pArg1->n10);
    __stosb((unsigned char*)(&pArg1->n18), 0, 8);
    __stosb((unsigned char*)(&pArg1->n20), 0, 8);
    return pArg1;
}
