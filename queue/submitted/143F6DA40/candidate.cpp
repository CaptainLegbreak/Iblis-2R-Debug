// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    int n168;                               // 0x168
    unsigned char n16C;                     // 0x16C
    char _unk0x16D[0xB];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x7];
    unsigned char n180;                     // 0x180
    char _unk0x181[0xEF];
    unsigned char n270;                     // 0x270
};

extern char g_00000001489CCBE8[];   // 0x00000001489CCBE8
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x0000000143F6DA40
void* sub_0000000143F6DA40(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489CCBE8;
    pArg1->n168 = -1;
    __stosb((unsigned char*)(&pArg1->n16C), 0, 12);
    __stosb((unsigned char*)(&pArg1->n178), 0, 8);
    __stosb((unsigned char*)(&pArg1->n180), 0, 240);
    __stosb((unsigned char*)(&pArg1->n270), 0, 1896);
    return pArg1;
}
