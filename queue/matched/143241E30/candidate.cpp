// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143241E30;
struct Object_143241E30_1;
struct Object_143241E30_1
{
    char _unk0x00[0x194];
    int n194;                               // 0x194
};
struct Object_143241E30
{
    char _unk0x00[0x328];
    Object_143241E30_1* p328;               // 0x328
};

// 0x0000000143241E30
int sub_0000000143241E30(Object_143241E30* pArg1)
{
    do
    {
    } while (0 != 0);
    return pArg1->p328->n194 << 16;
}
