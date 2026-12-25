// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444DC1A0;
struct Object_1444DC1A0
{
    char _unk0x00[0x35C];
    int n35C;                               // 0x35C
    char _unk0x360[0x4];
    int n364;                               // 0x364
};

// 0x00000001444DC1A0
unsigned char sub_00000001444DC1A0(Object_1444DC1A0* pArg1, int nArg2, int nArg3)
{
    if (nArg3 * 2 + 1 < pArg1->n364)
        return (unsigned char)(nArg2 * 2 + 1 < pArg1->n35C ? 6 : 5);
    else
        return (unsigned char)(nArg2 * 2 + 1 < pArg1->n35C ? 4 : 3);
}
