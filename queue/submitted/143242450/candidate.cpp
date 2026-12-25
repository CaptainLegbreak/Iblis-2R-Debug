// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143242450;
struct Object_143242450_1;
struct Object_143242450_1
{
    char _unk0x00[0x220];
    int n220;                               // 0x220
};
struct Object_143242450
{
    char _unk0x00[0x328];
    Object_143242450_1* p328;               // 0x328
};

// 0x0000000143242450
int sub_0000000143242450(Object_143242450* pArg1)
{
    do
    {
    } while (0 != 0);
    return pArg1->p328->n220 << 16;
}
