// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E90570;
struct Object_140E90570
{
    char _unk0x00[0x38];
    unsigned short n38;                     // 0x38
};

// 0x0000000140E90570
int sub_0000000140E90570(Object_140E90570* pArg1, unsigned short nArg2)
{
    if ((pArg1->n38 & nArg2) != 0)
        return 1;
    else
        return 0;
}
