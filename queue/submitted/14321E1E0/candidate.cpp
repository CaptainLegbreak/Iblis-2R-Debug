// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14321E1E0;
struct Object_14321E1E0
{
    char _unk0x00[0x2C0];
    int n2C0;                               // 0x2C0
    int n2C4;                               // 0x2C4
    int n2C8;                               // 0x2C8
};

// 0x000000014321E1E0
void sub_000000014321E1E0(Object_14321E1E0* pArg1, short nArg2, int nArg3)
{
    switch (nArg3 & 0xC0)
    {
    case 0:
        pArg1->n2C0 = nArg2 / 2;
        break;
    case 64:
        pArg1->n2C0 = nArg2;
        break;
    case 128:
        pArg1->n2C0 = nArg2 << 1;
        break;
    case 192:
        pArg1->n2C0 = nArg2;
    }
    switch (nArg3 & 0x30)
    {
    case 0:
        pArg1->n2C4 = 0;
        break;
    case 16:
        pArg1->n2C4 = pArg1->n2C0 / 4;
        break;
    case 32:
        pArg1->n2C4 = pArg1->n2C0 / 2;
        break;
    case 48:
        pArg1->n2C4 = pArg1->n2C0 * 3 / 4;
    }
    if (!(nArg3 & 0xF))
        pArg1->n2C8 = pArg1->n2C0 - 1;
    else
        pArg1->n2C8 = ((nArg3 & 0xF) - 4) * pArg1->n2C0 / 8;
    pArg1->n2C0 >>= 8;
    pArg1->n2C4 >>= 8;
    pArg1->n2C8 >>= 8;
}
