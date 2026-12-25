// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E6E740;
struct Object_142E6E740
{
    char _unk0x00[0x16C];
    int n16C;                               // 0x16C
};

// 0x0000000142E6E740
void sub_0000000142E6E740(Object_142E6E740* pArg1, int nArg2, unsigned char nArg3)
{
    if (nArg3)
    {
        pArg1->n16C |= nArg2;
        return;
    }
    pArg1->n16C &= ~nArg2;
}
