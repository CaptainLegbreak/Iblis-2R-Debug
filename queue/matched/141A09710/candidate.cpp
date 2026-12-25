// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A09710;
struct Object_141A09710_1;
struct Object_141A09710_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x27];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x27];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x27];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x27];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x27];
    unsigned char n168;                     // 0x168
};
struct Object_141A09710
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x27];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x27];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x27];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x27];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x27];
    unsigned char n168;                     // 0x168
};

void* sub_0000000141A094D0(void*, void*);   // 0x0000000141A094D0
void* sub_0000000141A09510(void*, void*);   // 0x0000000141A09510
void* sub_0000000141A09550(void*, void*);   // 0x0000000141A09550
void* sub_0000000141A09590(void*, void*);   // 0x0000000141A09590
void* sub_0000000141A095D0(void*, void*);   // 0x0000000141A095D0
void* sub_0000000141A09610(void*, void*);   // 0x0000000141A09610
void* sub_0000000141A09650(void*, void*);   // 0x0000000141A09650
void* sub_0000000141A09690(void*, void*);   // 0x0000000141A09690
void* sub_0000000141A096D0(void*, void*);   // 0x0000000141A096D0

// 0x0000000141A09710
void* sub_0000000141A09710(Object_141A09710* pArg1, Object_141A09710_1* pArg2)
{
    sub_0000000141A096D0(&pArg1->n00, &pArg2->n00);
    sub_0000000141A09550(&pArg1->n28, &pArg2->n28);
    sub_0000000141A09510(&pArg1->n50, &pArg2->n50);
    sub_0000000141A09590(&pArg1->n78, &pArg2->n78);
    sub_0000000141A095D0(&pArg1->nA0, &pArg2->nA0);
    sub_0000000141A09650(&pArg1->nC8, &pArg2->nC8);
    sub_0000000141A09610(&pArg1->nF0, &pArg2->nF0);
    sub_0000000141A09610(&pArg1->n118, &pArg2->n118);
    sub_0000000141A094D0(&pArg1->n140, &pArg2->n140);
    sub_0000000141A09690(&pArg1->n168, &pArg2->n168);
    return pArg1;
}
