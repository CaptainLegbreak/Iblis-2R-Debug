// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C8DE0;
struct Object_1443C8DE0_1;
struct Object_1443C8DE0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1443C8DE0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x00000001443C8DE0
int sub_00000001443C8DE0(Object_1443C8DE0_1* pArg1, int nArg2, int nArg3, int nArg4, Object_1443C8DE0* pArg5)
{
    return nArg3 + pArg5->n00 >= 0 && nArg2 + pArg5->n04 >= pArg1->n08 && nArg3 + pArg5->n00 < nArg4 && nArg2 + pArg5->n04 < pArg1->n0C ? 1 : 0;
}
