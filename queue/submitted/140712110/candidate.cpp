// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140712110;
struct Object_140712110
{
    char _unk0x00[0x1770C];
    int n1770C;                             // 0x1770C
    int n17710;                             // 0x17710
    char _unk0x17714[0x10];
    int n17724;                             // 0x17724
};

// 0x0000000140712110
int sub_0000000140712110(Object_140712110* pArg1, int nArg2, int nArg3)
{
    nArg2 -= pArg1->n1770C;
    nArg3 -= pArg1->n17710;
    if (nArg2 < 0)
        return 0;
    if (nArg3 < 0)
        return 0;
    if (nArg2 >= pArg1->n17724)
        return 0;
    if (nArg3 >= pArg1->n17724)
        return 0;
    return 1;
}
