// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444D3DF0;
struct Object_1444D3DF0_1;
struct Object_1444D3DF0_1
{
    char _unk0x00[0xB1E28];
    unsigned char nB1E28;                   // 0xB1E28
};
struct Object_1444D3DF0
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x28];
    int n84;                                // 0x84
    int n88;                                // 0x88
};

// 0x00000001444D3DF0
void sub_00000001444D3DF0(Object_1444D3DF0_1* pArg1)
{
    Object_1444D3DF0* pLocal1 = (Object_1444D3DF0*)(&pArg1->nB1E28);
    pLocal1->n58 = 0;
    pLocal1->n84 = 0;
    pLocal1->n88 = 1;
}
