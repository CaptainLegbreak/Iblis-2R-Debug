// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141456BA0;
struct Object_141456BA0_1;
struct Object_141456BA0_2;
struct Object_141456BA0_3;
struct Object_141456BA0_4;
struct Object_141456BA0_5;
struct Object_141456BA0_6;
struct Object_141456BA0_7;
struct Object_141456BA0_7
{
    char _unk0x00[0x10];
};
struct Object_141456BA0_6
{
    char _unk0x00[0xC];
};
struct Object_141456BA0_5
{
    char _unk0x00[0x40];
};
struct Object_141456BA0_4
{
    char _unk0x00[0x40];
};
struct Object_141456BA0_3
{
    char _unk0x00[0x40];
};
struct Object_141456BA0_2
{
    char _unk0x00[0x40];
};
#pragma pack(push, 1)
struct Object_141456BA0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    Object_141456BA0_2 t10;                 // 0x10
    Object_141456BA0_3 t50;                 // 0x50
    Object_141456BA0_4 t90;                 // 0x90
    Object_141456BA0_5 tD0;                 // 0xD0
    Object_141456BA0_6 t110;                // 0x110
    unsigned char n11C;                     // 0x11C
    char _unk0x11D[0xF];
    Object_141456BA0_7 t12C;                // 0x12C
    float f13C;                             // 0x13C
    float f140;                             // 0x140
    float f144;                             // 0x144
    float f148;                             // 0x148
    float f14C;                             // 0x14C
    float f150;                             // 0x150
    float f154;                             // 0x154
    float f158;                             // 0x158
    float f15C;                             // 0x15C
    float f160;                             // 0x160
    float f164;                             // 0x164
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    unsigned char n170;                     // 0x170
    unsigned char n171;                     // 0x171
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_141456BA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    Object_141456BA0_2 t10;                 // 0x10
    Object_141456BA0_3 t50;                 // 0x50
    Object_141456BA0_4 t90;                 // 0x90
    Object_141456BA0_5 tD0;                 // 0xD0
    Object_141456BA0_6 t110;                // 0x110
    unsigned char n11C;                     // 0x11C
    char _unk0x11D[0xF];
    Object_141456BA0_7 t12C;                // 0x12C
    float f13C;                             // 0x13C
    float f140;                             // 0x140
    float f144;                             // 0x144
    float f148;                             // 0x148
    float f14C;                             // 0x14C
    float f150;                             // 0x150
    float f154;                             // 0x154
    float f158;                             // 0x158
    float f15C;                             // 0x15C
    float f160;                             // 0x160
    float f164;                             // 0x164
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    unsigned char n170;                     // 0x170
    unsigned char n171;                     // 0x171
};
#pragma pack(pop)

void sub_0000000141456B20(void*, void*);   // 0x0000000141456B20

// 0x0000000141456BA0
void* sub_0000000141456BA0(Object_141456BA0* pArg1, Object_141456BA0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->t10 = pArg2->t10;
    pArg1->t50 = pArg2->t50;
    pArg1->t90 = pArg2->t90;
    pArg1->tD0 = pArg2->tD0;
    pArg1->t110 = pArg2->t110;
    sub_0000000141456B20(&pArg1->n11C, &pArg2->n11C);
    pArg1->t12C = pArg2->t12C;
    pArg1->f13C = pArg2->f13C;
    pArg1->f140 = pArg2->f140;
    pArg1->f144 = pArg2->f144;
    pArg1->f148 = pArg2->f148;
    pArg1->f14C = pArg2->f14C;
    pArg1->f150 = pArg2->f150;
    pArg1->f154 = pArg2->f154;
    pArg1->f158 = pArg2->f158;
    pArg1->f15C = pArg2->f15C;
    pArg1->f160 = pArg2->f160;
    pArg1->f164 = pArg2->f164;
    pArg1->n168 = pArg2->n168;
    pArg1->n16C = pArg2->n16C;
    pArg1->n170 = pArg2->n170;
    pArg1->n171 = pArg2->n171;
    return pArg1;
}
