// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143321E60;
struct Object_143321E60
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x37];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x57];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x17];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x17];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x17];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x17];
    unsigned char n130;                     // 0x130
};

void sub_0000000140345710(void*);   // 0x0000000140345710
void sub_0000000140587B00(void*);   // 0x0000000140587B00
void sub_00000001406C2900(void*);   // 0x00000001406C2900
void sub_00000001432801E0(void*);   // 0x00000001432801E0
void sub_0000000143322A00(void*);   // 0x0000000143322A00
void sub_0000000143322A20(void*);   // 0x0000000143322A20
void sub_0000000143322BC0(void*);   // 0x0000000143322BC0
float sub_0000000143323190(void*);   // 0x0000000143323190

// 0x0000000143321E60
void sub_0000000143321E60(Object_143321E60* pArg1)
{
    sub_0000000143322A20(&pArg1->n130);
    sub_0000000143322A00(&pArg1->n118);
    sub_0000000140587B00(&pArg1->n100);
    sub_00000001406C2900(&pArg1->nE8);
    sub_0000000140345710(&pArg1->nD0);
    sub_0000000143322BC0(&pArg1->n78);
    sub_0000000143323190(&pArg1->n40);
    sub_00000001432801E0(pArg1);
}
