// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145211DA0;
struct Object_145211DA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x27];
    unsigned char nC8;                      // 0xC8
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014055D2E0(void*);   // 0x000000014055D2E0
void* sub_000000014520CCE0(void*);   // 0x000000014520CCE0
void* sub_0000000145211390(void*);   // 0x0000000145211390

// 0x0000000145211DA0
void* sub_0000000145211DA0(Object_145211DA0* pArg1)
{
    sub_000000014520CCE0(&pArg1->n00);
    sub_0000000145211390(&pArg1->n10);
    pArg1->n28 = 0;
    sub_000000014055D2E0(&pArg1->n30);
    InlineString16(&pArg1->n50);
    InlineString16(&pArg1->n78);
    InlineString16(&pArg1->nA0);
    InlineString16(&pArg1->nC8);
    return pArg1;
}
