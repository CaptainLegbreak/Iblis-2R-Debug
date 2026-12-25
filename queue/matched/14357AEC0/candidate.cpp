// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14357AEC0;
struct Object_14357AEC0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0xF];
    unsigned char n21;                      // 0x21
    char _unk0x22[0xF];
    unsigned char n31;                      // 0x31
    char _unk0x32[0xF];
    unsigned char n41;                      // 0x41
    char _unk0x42[0xF];
    unsigned char n51;                      // 0x51
    char _unk0x52[0x16];
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    int n78;                                // 0x78
    char _unk0x7C[0x4];
    void* p80;                              // 0x80
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    void* pA8;                              // 0xA8
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C

// 0x000000014357AEC0
void* sub_000000014357AEC0(Object_14357AEC0* pArg1)
{
    pArg1->p00 = gszEmptyAssertText;
    pArg1->p08 = (void*)"default";
    pArg1->n10 = 0;
    __stosb((unsigned char*)(&pArg1->n11), 0, 16);
    __stosb((unsigned char*)(&pArg1->n21), 0, 16);
    __stosb((unsigned char*)(&pArg1->n31), 0, 16);
    __stosb((unsigned char*)(&pArg1->n41), 0, 16);
    __stosb((unsigned char*)(&pArg1->n51), 0, 16);
    pArg1->p68 = gszEmptyAssertText;
    pArg1->p70 = nullptr;
    pArg1->n78 = 0;
    pArg1->p80 = nullptr;
    pArg1->n88 = 0;
    pArg1->p90 = gszEmptyAssertText;
    pArg1->p98 = gszEmptyAssertText;
    pArg1->pA0 = gszEmptyAssertText;
    pArg1->pA8 = gszEmptyAssertText;
    return pArg1;
}
