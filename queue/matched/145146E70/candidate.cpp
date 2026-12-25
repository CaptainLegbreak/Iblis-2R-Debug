// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145146E70;
struct Object_145146E70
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
    char _unk0xC9[0x1F];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0xF];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x1F];
    unsigned char n118;                     // 0x118
    unsigned char n119;                     // 0x119
    unsigned char n11A;                     // 0x11A
    char _unk0x11B[0x5];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x27];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x27];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x27];
    unsigned char n198;                     // 0x198
    char _unk0x199[0x3];
    int n19C;                               // 0x19C
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x7];
    unsigned char n1A8;                     // 0x1A8
};

void* InlineString16(void*);   // 0x0000000140339830
void* Map_1413144C0(void*);   // 0x00000001404764E0
void* sub_0000000145146810(void*);   // 0x0000000145146810
void* sub_0000000145146860(void*);   // 0x0000000145146860
void* sub_00000001451468B0(void*);   // 0x00000001451468B0
void* sub_0000000145146A20(void*);   // 0x0000000145146A20
void* sub_0000000145146B90(void*);   // 0x0000000145146B90

// 0x0000000145146E70
void* sub_0000000145146E70(Object_145146E70* pArg1)
{
    sub_00000001451468B0(&pArg1->n00);
    sub_0000000145146810(&pArg1->n28);
    sub_0000000145146860(&pArg1->n50);
    sub_0000000145146860(&pArg1->n78);
    InlineString16(&pArg1->nA0);
    Map_1413144C0(&pArg1->nC8);
    sub_0000000145146B90(&pArg1->nE8);
    Map_1413144C0(&pArg1->nF8);
    pArg1->n118 = 1;
    pArg1->n119 = 1;
    pArg1->n11A = 1;
    InlineString16(&pArg1->n120);
    InlineString16(&pArg1->n148);
    InlineString16(&pArg1->n170);
    pArg1->n198 = 0;
    pArg1->n19C = 0;
    sub_0000000145146A20(&pArg1->n1A0);
    sub_0000000145146A20(&pArg1->n1A8);
    return pArg1;
}
