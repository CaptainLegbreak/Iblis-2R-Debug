// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CF6C0;
struct Object_1444CF6C0_1;
struct Object_1444CF6C0_2;
struct Object_1444CF6C0_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    char _unk0x10[0x138];
    int n148;                               // 0x148
};
struct Object_1444CF6C0_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x4633];
    int n2D444;                             // 0x2D444
    char _unk0x2D448[0x849E0];
    unsigned char nB1E28;                   // 0xB1E28
};
struct Object_1444CF6C0
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
};

extern double g_0000000148A48FD8[];   // 0x0000000148A48FD8

// 0x00000001444CF6C0
void sub_00000001444CF6C0(Object_1444CF6C0_1* pArg1, int nArg2)
{
    Object_1444CF6C0* pLocal1 = (Object_1444CF6C0*)(&pArg1->n28E10);
    Object_1444CF6C0_2* pLocal2 = (Object_1444CF6C0_2*)(&pArg1->nB1E28);
    pLocal2->n04 = nArg2;
    if (pArg1->n2D444 == 2 && pLocal2->n148 != 0)
        pLocal2->n04 = (int)((double)pLocal2->n04 * g_0000000148A48FD8[pLocal2->n148]);
    pLocal2->n0C = (int)((long long)pLocal2->n04 * 64 * 64 / (long long)(pLocal1->n168 * pLocal1->n16C));
}
