// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143509610;
struct Object_143509610
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    void* p50;                              // 0x50
    int n58;                                // 0x58
    unsigned char n5C;                      // 0x5C
    char _unk0x5D[0x3];
    int n60;                                // 0x60
    int n64;                                // 0x64
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    void* p70;                              // 0x70
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    void* p80;                              // 0x80
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    void* p90;                              // 0x90
    int n98;                                // 0x98
    int n9C;                                // 0x9C
    int nA0;                                // 0xA0
    char _unk0xA4[0x4];
    void* pA8;                              // 0xA8
    void* pB0;                              // 0xB0
    void* pB8;                              // 0xB8
    void* pC0;                              // 0xC0
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x7];
    void* pD0;                              // 0xD0
    void* pD8;                              // 0xD8
    void* pE0;                              // 0xE0
    void* pE8;                              // 0xE8
    void* pF0;                              // 0xF0
    void* pF8;                              // 0xF8
    void* p100;                             // 0x100
    void* p108;                             // 0x108
    void* p110;                             // 0x110
    void* p118;                             // 0x118
    void* p120;                             // 0x120
    void* p128;                             // 0x128
    void* p130;                             // 0x130
    void* p138;                             // 0x138
    unsigned char n140;                     // 0x140
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C

// 0x0000000143509610
void* sub_0000000143509610(Object_143509610* pArg1)
{
    pArg1->n00 = 0;
    pArg1->p08 = nullptr;
    __stosb((unsigned char*)(&pArg1->n10), 0, 16);
    pArg1->p20 = nullptr;
    __stosb((unsigned char*)(&pArg1->n28), 0, 16);
    pArg1->p38 = nullptr;
    pArg1->p40 = nullptr;
    pArg1->n48 = 0;
    pArg1->p50 = gszEmptyAssertText;
    pArg1->n58 = 200;
    pArg1->n5C = 1;
    pArg1->n60 = 16;
    pArg1->n64 = 32;
    pArg1->n68 = 0x20000;
    pArg1->n6C = 0;
    pArg1->p70 = (void*)-1;
    pArg1->n78 = 4;
    pArg1->n7C = 1;
    pArg1->p80 = (void*)-1;
    pArg1->n88 = 4;
    pArg1->p90 = (void*)-1;
    pArg1->n98 = 4;
    pArg1->n9C = 1;
    pArg1->nA0 = 0;
    pArg1->pA8 = nullptr;
    pArg1->pB0 = nullptr;
    pArg1->pB8 = nullptr;
    pArg1->pC0 = nullptr;
    pArg1->nC8 = 1;
    pArg1->pD0 = nullptr;
    pArg1->pD8 = nullptr;
    pArg1->pE0 = nullptr;
    pArg1->pE8 = nullptr;
    pArg1->pF0 = nullptr;
    pArg1->pF8 = nullptr;
    pArg1->p100 = nullptr;
    pArg1->p108 = nullptr;
    pArg1->p110 = nullptr;
    pArg1->p118 = nullptr;
    pArg1->p120 = nullptr;
    pArg1->p128 = nullptr;
    pArg1->p130 = nullptr;
    pArg1->p138 = nullptr;
    pArg1->n140 = 0;
    return pArg1;
}
