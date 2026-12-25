// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1416C4380;
struct Object_1416C4380
{
    void* p00;                              // 0x00
    char _unk0x08[0x2F8];
    int n300;                               // 0x300
    int n304;                               // 0x304
    unsigned char n308;                     // 0x308
    char _unk0x309[0x7F];
    unsigned char n388;                     // 0x388
    unsigned char n389;                     // 0x389
    unsigned char n38A;                     // 0x38A
    unsigned char n38B;                     // 0x38B
    unsigned char n38C;                     // 0x38C
    char _unk0x38D[0x3];
    unsigned char n390;                     // 0x390
};

extern char g_0000000145FC8000[];   // 0x0000000145FC8000
void* sub_00000001415A0060(void*, void*, void*);   // 0x00000001415A0060
void* sub_00000001416C40F0(void*);   // 0x00000001416C40F0

// 0x00000001416C4380
void* sub_00000001416C4380(Object_1416C4380* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415A0060(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FC8000;
    pArg1->n300 = 5;
    pArg1->n304 = 0;
    __stosb((unsigned char*)(&pArg1->n308), 0, 128);
    pArg1->n388 = 0;
    pArg1->n389 = 0;
    pArg1->n38A = 0;
    pArg1->n38B = 0;
    pArg1->n38C = 0;
    sub_00000001416C40F0(&pArg1->n390);
    return pArg1;
}
