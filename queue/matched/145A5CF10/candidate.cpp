// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A5CF10;
struct Object_145A5CF10
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

// 0x0000000145A5CF10
int sub_0000000145A5CF10(Object_145A5CF10* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n18;
    pArg1->n18 |= nArg2 & 0xFFFF;
    return nLocal1;
}
