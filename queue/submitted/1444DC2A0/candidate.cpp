// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444DC2A0;
struct Object_1444DC2A0_1;
struct Object_1444DC2A0_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x48BB];
    int n2D6CC;                             // 0x2D6CC
    char _unk0x2D6D0[0x847CC];
    int nB1E9C;                             // 0xB1E9C
    char _unk0xB1EA0[0x8F50];
    int nBADF0;                             // 0xBADF0
};
struct Object_1444DC2A0
{
    char _unk0x00[0x338];
    int n338;                               // 0x338
    char _unk0x33C[0x41E8];
    int n4524;                              // 0x4524
};

// 0x00000001444DC2A0
void sub_00000001444DC2A0(Object_1444DC2A0_1* pArg1)
{
    Object_1444DC2A0* pLocal1 = (Object_1444DC2A0*)(&pArg1->n28E10);
    if (pArg1->n2D6CC == 0 && (pLocal1->n4524 == 0 || pArg1->nBADF0 & 1))
        pLocal1->n338 = 0;
    else
        pLocal1->n338 = 1;
    pArg1->nB1E9C = 0x7FFFFFFF;
}
