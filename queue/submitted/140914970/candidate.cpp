// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140914970;
struct Object_140914970
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

// 0x0000000140914970
void sub_0000000140914970(Object_140914970* pArg1, int nArg2, int nArg3)
{
    pArg1->n0C = nArg3;
    pArg1->n08 = nArg2;
}
