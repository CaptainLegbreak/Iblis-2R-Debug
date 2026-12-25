// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141861260;
struct Object_141861260
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};

int sub_00000001418612A0(void*);   // 0x00000001418612A0

// 0x0000000141861260
int sub_0000000141861260(Object_141861260* pArg1)
{
    pArg1->n1C = -1;
    pArg1->n20 = -1;
    return sub_00000001418612A0(pArg1);
}
