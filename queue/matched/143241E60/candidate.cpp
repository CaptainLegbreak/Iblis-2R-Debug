// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143241E60;
struct Object_143241E60_1;
struct Object_143241E60_1
{
    char _unk0x00[0x190];
    int n190;                               // 0x190
};
struct Object_143241E60
{
    char _unk0x00[0x328];
    Object_143241E60_1* p328;               // 0x328
};

// 0x0000000143241E60
int sub_0000000143241E60(Object_143241E60* pArg1)
{
    do
    {
    } while (0 != 0);
    return pArg1->p328->n190 << 16;
}
