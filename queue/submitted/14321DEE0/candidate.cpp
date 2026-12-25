// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14321DEE0;
struct Object_14321DEE0
{
    char _unk0x00[0x2C0];
    int n2C0;                               // 0x2C0
    int n2C4;                               // 0x2C4
    int n2C8;                               // 0x2C8
};

// 0x000000014321DEE0
int sub_000000014321DEE0(Object_14321DEE0* pArg1, int nArg2, int nArg3)
{
    int nLocal1;
    if (nArg2 >= 0)
    {
        nLocal1 = nArg2 + (pArg1->n2C8 - pArg1->n2C4 + nArg3) & -pArg1->n2C0;
        nLocal1 += pArg1->n2C4;
        if (nLocal1 < 0)
            nLocal1 = pArg1->n2C4;
    }
    else
    {
        nLocal1 = 0 - (pArg1->n2C8 - pArg1->n2C4 + nArg3 - nArg2 & -pArg1->n2C0);
        nLocal1 -= pArg1->n2C4;
        if (nLocal1 > 0)
            nLocal1 = -pArg1->n2C4;
    }
    return nLocal1;
}
