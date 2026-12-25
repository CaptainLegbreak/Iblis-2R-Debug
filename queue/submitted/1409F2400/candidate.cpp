// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1409F2400;
struct Object_1409F2400
{
    char _unk0x00[0x138];
    int n138;                               // 0x138
    int n13C;                               // 0x13C
    unsigned char n140;                     // 0x140
    char _unk0x141[0x3];
    unsigned char n144;                     // 0x144
    char _unk0x145[0x3];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x1];
    unsigned char n14A;                     // 0x14A
};

// 0x00000001409F2400
void* sub_00000001409F2400(Object_1409F2400* pArg1)
{
    pArg1->n138 = 0;
    pArg1->n13C = -1;
    __stosb((unsigned char*)(&pArg1->n140), 0, 4);
    __stosb((unsigned char*)(&pArg1->n144), 0, 4);
    pArg1->n148 = 0;
    __stosb((unsigned char*)(&pArg1->n14A), 0, 4);
    return pArg1;
}
