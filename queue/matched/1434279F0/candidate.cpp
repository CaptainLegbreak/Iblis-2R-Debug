// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434279F0;
struct Object_1434279F0_1;
struct Object_1434279F0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
};
struct Object_1434279F0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_1434279F0_1* p10;                // 0x10
};

// 0x00000001434279F0
int sub_00000001434279F0(Object_1434279F0* pArg1, int nArg2)
{
    return nArg2 >= 0 && nArg2 < pArg1->n08 ? pArg1->p10[nArg2].n00 : 0;
}
