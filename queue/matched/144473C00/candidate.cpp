// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144473C00;
struct Object_144473C00
{
    char _unk0x00[0x2D3F4];
    int n2D3F4;                             // 0x2D3F4
    char _unk0x2D3F8[0x85A1C];
    int nB2E14;                             // 0xB2E14
};

// 0x0000000144473C00
int sub_0000000144473C00(Object_144473C00* pArg1)
{
    return pArg1->nB2E14 != 0 && pArg1->n2D3F4 != 0 ? 1 : 0;
}
