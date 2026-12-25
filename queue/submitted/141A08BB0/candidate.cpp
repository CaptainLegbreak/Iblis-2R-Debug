// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A08BB0;
struct Object_141A08BB0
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

void* sub_0000000141A08820(void*);   // 0x0000000141A08820
void* sub_0000000141A08870(void*);   // 0x0000000141A08870
void* sub_0000000141A088C0(void*);   // 0x0000000141A088C0
void* sub_0000000141A08910(void*);   // 0x0000000141A08910
void* sub_0000000141A08960(void*);   // 0x0000000141A08960
void* sub_0000000141A089B0(void*);   // 0x0000000141A089B0
void* sub_0000000141A08A00(void*);   // 0x0000000141A08A00
void* sub_0000000141A08A50(void*);   // 0x0000000141A08A50
void* sub_0000000141A08AA0(void*);   // 0x0000000141A08AA0

// 0x0000000141A08BB0
void* sub_0000000141A08BB0(Object_141A08BB0* pArg1)
{
    sub_0000000141A08AA0(&pArg1->n00);
    sub_0000000141A088C0(&pArg1->n28);
    sub_0000000141A08870(&pArg1->n50);
    sub_0000000141A08910(&pArg1->n78);
    sub_0000000141A08960(&pArg1->nA0);
    sub_0000000141A08A00(&pArg1->nC8);
    sub_0000000141A089B0(&pArg1->nF0);
    sub_0000000141A089B0(&pArg1->n118);
    sub_0000000141A08820(&pArg1->n140);
    sub_0000000141A08A50(&pArg1->n168);
    return pArg1;
}
