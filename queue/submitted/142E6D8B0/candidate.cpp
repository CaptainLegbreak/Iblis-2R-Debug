// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E6D8B0;
struct Object_142E6D8B0_1;
struct Object_142E70160;
struct Object_142E6D8B0_1
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_142E6D8B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x10F];
    float f110;                             // 0x110
    float f114;                             // 0x114
    float f118;                             // 0x118
    unsigned char n11C;                     // 0x11C
    char _unk0x11D[0xF];
    Object_142E6D8B0_1 t12C;                // 0x12C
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

extern Object_142E6D8B0_1 g_0000000147A980B0;   // 0x0000000147A980B0
void sub_0000000142E6E200(void*, float);   // 0x0000000142E6E200
void* sub_0000000142E70160(Object_142E70160*);   // 0x0000000142E70160

// 0x0000000142E6D8B0
void* sub_0000000142E6D8B0(Object_142E6D8B0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->f110 = 0.0f;
    pArg1->f114 = 5.0f;
    pArg1->f118 = -15.0f;
    sub_0000000142E70160((Object_142E70160*)(&pArg1->n11C));
    pArg1->t12C = g_0000000147A980B0;
    pArg1->f13C = 45.0f;
    pArg1->f140 = 15.0f;
    pArg1->f144 = 0.0f;
    pArg1->f148 = 1.0f;
    pArg1->f14C = 1.0f;
    pArg1->f150 = 1.0f;
    pArg1->f154 = 1.0f;
    pArg1->f158 = 1e+01f;
    pArg1->f15C = 1e+04f;
    pArg1->f160 = 0.0f;
    pArg1->f164 = 2048.0f;
    pArg1->n168 = 0;
    pArg1->n16C = 0;
    pArg1->n170 = 1;
    pArg1->n171 = 1;
    sub_0000000142E6E200(pArg1, pArg1->f140);
    return pArg1;
}
