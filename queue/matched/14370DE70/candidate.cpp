// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14370DE70;
struct Object_14370DE70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x80047];
    unsigned char n80048;                   // 0x80048
    char _unk0x80049[0x800CF];
    unsigned char n100118;                  // 0x100118
    char _unk0x100119[0x1E77];
    unsigned char n101F90;                  // 0x101F90
};

void* sub_000000014370DEE0(void*);   // 0x000000014370DEE0

// 0x000000014370DE70
void* sub_000000014370DE70(Object_14370DE70* pArg1)
{
    sub_000000014370DEE0(&pArg1->n00);
    sub_000000014370DEE0(&pArg1->n80048);
    __stosb((unsigned char*)(&pArg1->n100118), 0, 7800);
    pArg1->n101F90 = 1;
    return pArg1;
}
