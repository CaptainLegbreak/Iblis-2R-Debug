// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F6E8A0;
struct Object_144F6E8A0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x48];
    int n50;                                // 0x50
    int n54;                                // 0x54
    int n58;                                // 0x58
    int n5C;                                // 0x5C
};

// 0x0000000144F6E8A0
void sub_0000000144F6E8A0(Object_144F6E8A0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    pArg1->n04 = nArg2;
    pArg1->n50 = nArg4;
    pArg1->n54 = nArg5;
    pArg1->n58 = nArg6;
    pArg1->n5C = nArg7;
}
