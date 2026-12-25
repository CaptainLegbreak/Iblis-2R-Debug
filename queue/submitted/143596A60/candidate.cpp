// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143596A60;
struct Object_143596A60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x6F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x17];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x6F];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x17];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x5F];
    unsigned char n1D0;                     // 0x1D0
};

void sub_0000000143530BA0(void*);   // 0x0000000143530BA0
void sub_0000000143531190(void*);   // 0x0000000143531190
void sub_00000001435DC000(void*);   // 0x00000001435DC000
void sub_000000014378F680(void*);   // 0x000000014378F680

// 0x0000000143596A60
void sub_0000000143596A60(Object_143596A60* pArg1)
{
    sub_000000014378F680(&pArg1->n00);
    sub_00000001435DC000(&pArg1->n1D0);
    sub_00000001435DC000(&pArg1->n170);
    sub_0000000143530BA0(&pArg1->n158);
    sub_00000001435DC000(&pArg1->nE8);
    sub_0000000143530BA0(&pArg1->nD0);
    sub_00000001435DC000(&pArg1->n60);
    sub_0000000143531190(&pArg1->n30);
    sub_0000000143531190(&pArg1->n10);
}
