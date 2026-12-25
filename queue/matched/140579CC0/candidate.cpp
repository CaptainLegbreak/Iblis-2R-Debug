// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140579CC0;
struct Object_140579CC0
{
    char _unk0x00[0x3];
    bool b03;                               // 0x03
    short n04;                              // 0x04
};

extern int g_0000000149DCCEE8;   // 0x0000000149DCCEE8
extern bool g_0000000149DCCEF8[];   // 0x0000000149DCCEF8

// 0x0000000140579CC0
unsigned char sub_0000000140579CC0(Object_140579CC0* pArg1)
{
    g_0000000149DCCEE8 = pArg1->n04;
    if (g_0000000149DCCEE8 > 5 || g_0000000149DCCEE8 < 0)
        g_0000000149DCCEE8 = 666;
    if (g_0000000149DCCEE8 != 5)
    {
        g_0000000149DCCEF8[1] = pArg1->b03;
        return 1;
    }
    return 0;
}
