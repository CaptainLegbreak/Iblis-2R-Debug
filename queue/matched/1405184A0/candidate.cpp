// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1405184A0;
struct Object_1405184A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x1A];
    unsigned char n22;                      // 0x22
    char _unk0x23[0x2D];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                      // 0x58
};

extern char g_0000000145C21028[];   // 0x0000000145C21028
void* sub_0000000140518450(void*, int, int);   // 0x0000000140518450
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001405184A0
void* sub_00000001405184A0(Object_1405184A0* pArg1, int nArg2, int nArg3)
{
    sub_0000000140518450(pArg1, nArg2, nArg3);
    pArg1->p00 = g_0000000145C21028;
    __stosb((unsigned char*)(&pArg1->n50), 0, 8);
    pArg1->n58 = 0;
    pArg1->n22 = 1;
    return pArg1;
}
