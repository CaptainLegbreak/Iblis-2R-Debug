// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441D0E30;
struct Object_1441D0E30
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};

// 0x00000001441D0E30
int sub_00000001441D0E30(Object_1441D0E30* pArg1)
{
    return (pArg1->n0C - pArg1->n14) * 32 + pArg1->n10 * 8 - pArg1->n18;
}
