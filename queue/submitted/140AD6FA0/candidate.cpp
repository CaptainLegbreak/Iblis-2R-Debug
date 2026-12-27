// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_140AD6FA0_1;
struct Object_140AD6FA0_2;
struct Object_140AD6FA0_1
{
    char _unk0x00[0x4];
};
struct Object_140AD6FA0_2
{
    char _unk0x00[0x4];
    Object_140AD6FA0_1 t04;                 // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct D2DynamicPathStrc
{
    char _unk0x00[0x10];
    Object_140AD6FA0_1 t10;                 // 0x10
    char _unk0x14[0x34];
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    int n50;                                // 0x50
    char _unk0x54[0x4C];
    int nA0;                                // 0xA0
    char _unk0xA4[0x4];
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
};

// 0x0000000140AD6FA0
void sub_0000000140AD6FA0(void* pArg1, D2DynamicPathStrc* pArg2, Object_140AD6FA0_2* pArg3)
{
    pArg2->t10 = pArg3->t04;
    pArg2->nA0 = pArg3->n10;
    pArg2->nA8 = pArg3->n14;
    pArg2->nAC = pArg3->n18;
    pArg2->nB0 = pArg3->n1C;
    pArg2->n50 = pArg3->n20;
    pArg2->n48 = pArg3->n24;
}
