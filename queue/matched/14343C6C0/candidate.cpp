// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14343C6C0;
struct Object_14343C6C0
{
    char _unk0x00[0x18];
    int* p18;                               // 0x18
};

// 0x000000014343C6C0
int sub_000000014343C6C0(Object_14343C6C0* pArg1, int nArg2)
{
    if (nArg2 < 0 || nArg2 > 0x10FFFF)
        return -1;
    int nLocal1 = 0;
    int nLocal2 = 0;
    for (;;)
    {
        int nLocal3 = pArg1->p18[nLocal1];
        ++nLocal1;
        int nLocal4 = nLocal3;
        if (nArg2 < nLocal4)
            return -1;
        int nLocal5 = pArg1->p18[nLocal1];
        ++nLocal1;
        int nLocal6 = nLocal5;
        if (nArg2 < nLocal6)
            return nLocal2 + nArg2 - nLocal4;
        nLocal2 += nLocal6 - nLocal4;
    }
}
