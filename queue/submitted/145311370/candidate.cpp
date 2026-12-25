// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145311370;
struct Object_145311370
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};

extern int g_00000001494588A0[];   // 0x00000001494588A0

// 0x0000000145311370
int sub_0000000145311370(Object_145311370* pArg1)
{
    return g_00000001494588A0[pArg1->n2C];
}
