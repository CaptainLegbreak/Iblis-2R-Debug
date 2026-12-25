// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BC1C90;
struct Object_143BC1C90
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x24];
    int n4C;                                // 0x4C
};

// 0x0000000143BC1C90
void sub_0000000143BC1C90(Object_143BC1C90* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    pArg1->n08 = nArg2;
    pArg1->n0C = nArg3;
    pArg1->n20 = nArg4;
    pArg1->n24 = nArg5;
    pArg1->n4C = nArg6;
}
