// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141034FD0;
struct Object_141034FD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x17];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x17];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x1F];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x1F];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x1F];
    unsigned char n138;                     // 0x138
};

void* sub_00000001403D4200(void*);   // 0x00000001403D4200
void* sub_0000000141034C00(void*);   // 0x0000000141034C00
void* sub_0000000141034C30(void*);   // 0x0000000141034C30
void* sub_0000000141034C60(void*);   // 0x0000000141034C60
void* sub_0000000141034C90(void*);   // 0x0000000141034C90
void* sub_0000000141034CC0(void*);   // 0x0000000141034CC0
void* sub_0000000141034CF0(void*);   // 0x0000000141034CF0
void* sub_0000000141034DC0(void*);   // 0x0000000141034DC0
void* sub_0000000141034E00(void*);   // 0x0000000141034E00
void* sub_0000000141034E40(void*);   // 0x0000000141034E40

// 0x0000000141034FD0
void* sub_0000000141034FD0(Object_141034FD0* pArg1)
{
    sub_0000000141034C30(&pArg1->n00);
    sub_0000000141034C30(&pArg1->n18);
    sub_0000000141034C60(&pArg1->n30);
    sub_0000000141034C00(&pArg1->n48);
    sub_0000000141034CF0(&pArg1->n60);
    sub_0000000141034CF0(&pArg1->n78);
    sub_0000000141034C90(&pArg1->n90);
    sub_0000000141034CC0(&pArg1->nA8);
    sub_00000001403D4200(&pArg1->nC0);
    sub_0000000141034E00(&pArg1->nD8);
    sub_0000000141034DC0(&pArg1->nF8);
    sub_0000000141034DC0(&pArg1->n118);
    sub_0000000141034E40(&pArg1->n138);
    return pArg1;
}
