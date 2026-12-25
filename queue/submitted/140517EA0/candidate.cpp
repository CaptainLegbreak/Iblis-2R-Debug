// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140517EA0;
struct Object_140517EA0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x20];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    unsigned char n49;                      // 0x49
    unsigned char n4A;                      // 0x4A
};

extern char g_0000000145C20FC8[];   // 0x0000000145C20FC8

// 0x0000000140517EA0
void* sub_0000000140517EA0(Object_140517EA0* pArg1, int nArg2, int nArg3)
{
    pArg1->p00 = g_0000000145C20FC8;
    __stosb((unsigned char*)(&pArg1->n08), 0, 56);
    __stosb((unsigned char*)(&pArg1->n40), 0, 8);
    pArg1->n48 = 0;
    pArg1->n49 = 0;
    pArg1->n4A = 0;
    pArg1->n18 = nArg2;
    pArg1->n1C = nArg3;
    return pArg1;
}
