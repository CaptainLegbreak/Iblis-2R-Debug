// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435C4380;
struct Object_1435C4380
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x47];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x17];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x17];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x17];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x17];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x17];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x1F];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x17];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x1F];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x17];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x1F];
    unsigned char n1C0;                     // 0x1C0
};

void sub_0000000143530BA0(void*);   // 0x0000000143530BA0
void sub_0000000143549360(void*);   // 0x0000000143549360
void sub_0000000143573640(void*);   // 0x0000000143573640
void sub_000000014359A870(void*);   // 0x000000014359A870
int sub_00000001435C3D70(void*);   // 0x00000001435C3D70
void sub_00000001435C3F10(void*);   // 0x00000001435C3F10
void sub_00000001435C3F70(void*);   // 0x00000001435C3F70
void sub_00000001435C3FD0(void*);   // 0x00000001435C3FD0
void sub_00000001435C4030(void*);   // 0x00000001435C4030
void sub_00000001435C40F0(void*);   // 0x00000001435C40F0
void sub_00000001435C4150(void*);   // 0x00000001435C4150
void sub_00000001435C4210(void*);   // 0x00000001435C4210
void sub_00000001435C4270(void*);   // 0x00000001435C4270

// 0x00000001435C4380
void sub_00000001435C4380(Object_1435C4380* pArg1)
{
    sub_00000001435C3D70(&pArg1->n1C0);
    sub_00000001435C4210(&pArg1->n1A0);
    sub_00000001435C4030(&pArg1->n188);
    sub_000000014359A870(&pArg1->n168);
    sub_00000001435C4270(&pArg1->n150);
    sub_00000001435C3FD0(&pArg1->n130);
    sub_00000001435C3F10(&pArg1->n118);
    sub_00000001435C3F70(&pArg1->n100);
    sub_00000001435C4030(&pArg1->nE8);
    sub_00000001435C40F0(&pArg1->nD0);
    sub_00000001435C4150(&pArg1->nB8);
    sub_0000000143573640(&pArg1->n70);
    sub_0000000143530BA0(&pArg1->n50);
    sub_0000000143549360(pArg1);
}
