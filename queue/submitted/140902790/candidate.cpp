// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140902790;
struct Object_140902790
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};

// 0x0000000140902790
int sub_0000000140902790(Object_140902790* pArg1, int nArg2)
{
    return nArg2 & pArg1->n40;
}
