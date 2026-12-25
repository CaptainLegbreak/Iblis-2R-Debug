// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140D86140;
struct Object_140D86140
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
    unsigned char n61;                      // 0x61
    char _unk0x62[0x2];
    int n64;                                // 0x64
    unsigned char n68;                      // 0x68
    char _unk0x69[0x3];
    int n6C;                                // 0x6C
    unsigned char n70;                      // 0x70
    unsigned char n71;                      // 0x71
    char _unk0x72[0x2];
    int n74;                                // 0x74
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    int n80;                                // 0x80
    unsigned char n84;                      // 0x84
    char _unk0x85[0x13];
    unsigned char n98;                      // 0x98
    char _unk0x99[0xF];
    int nA8;                                // 0xA8
};

// 0x0000000140D86140
void* sub_0000000140D86140(Object_140D86140* pArg1)
{
    pArg1->n60 = 0;
    pArg1->n61 = 0;
    pArg1->n64 = 0;
    pArg1->n68 = 0;
    pArg1->n6C = 0;
    pArg1->n70 = 0;
    pArg1->n71 = 0;
    pArg1->n74 = 0;
    pArg1->n78 = 0;
    pArg1->n7C = 0;
    pArg1->n80 = 0;
    __stosb((unsigned char*)(&pArg1->n84), 0, 20);
    __stosb((unsigned char*)(&pArg1->n98), 0, 16);
    pArg1->nA8 = 0;
    return pArg1;
}
