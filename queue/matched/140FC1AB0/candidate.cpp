// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140FC1AB0;
struct Object_140FC1AB0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3C];
    unsigned char n51;                      // 0x51
    char _unk0x52[0x3C];
    unsigned char n8E;                      // 0x8E
};

// 0x0000000140FC1AB0
void* sub_0000000140FC1AB0(Object_140FC1AB0* pArg1)
{
    pArg1->n00 = -1;
    pArg1->n04 = 0;
    pArg1->n08 = 99;
    pArg1->n0C = 8;
    pArg1->n10 = 0;
    __stosb((unsigned char*)(&pArg1->n14), 0, 61);
    __stosb((unsigned char*)(&pArg1->n51), 0, 61);
    pArg1->n8E = 0;
    return pArg1;
}
