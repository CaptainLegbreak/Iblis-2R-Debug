// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430E7D80;
struct Object_1430E7D80_1;
struct Object_1430E7D80_1
{
    char _unk0x00[0x10];
    bool b10;                               // 0x10
    char _unk0x11[0x3];
};
struct Object_1430E7D80
{
    char _unk0x00[0x808];
    int n808;                               // 0x808
    char _unk0x80C[0xC4];
    int n8D0;                               // 0x8D0
};

extern Object_1430E7D80_1 g_0000000147CBF920[];   // 0x0000000147CBF920

// 0x00000001430E7D80
bool sub_00000001430E7D80(Object_1430E7D80* pArg1)
{
    switch (pArg1->n808)
    {
    case 0:
        return pArg1->n8D0 != 0 ? true : false;
    }
    return g_0000000147CBF920[pArg1->n808].b10;
}
