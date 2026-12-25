// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14340F040;
struct Object_14340F040
{
    short* p00;                             // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};

void* sub_00000001433D8EC0(void*, char, void*, int);   // 0x00000001433D8EC0

// 0x000000014340F040
int sub_000000014340F040(Object_14340F040* pArg1, void* pArg2)
{
    unsigned short* pLocal1 = (unsigned short*)(&pArg1->p00[pArg1->n14 * pArg1->n0C]);
    if (pArg1->n18 >= pArg1->n0C || !pLocal1[pArg1->n18])
    {
        ++pArg1->n14;
        pLocal1 = &pLocal1[pArg1->n0C];
        pArg1->n18 = pArg1->n10;
    }
    if (pArg1->n14 >= pArg1->n08)
        return -1;
    int nLocal2 = pArg1->n10;
    while (nLocal2 > 0 && !pLocal1[nLocal2 - 1])
    {
        --nLocal2;
    }
    sub_00000001433D8EC0(pArg2, 0, pLocal1, nLocal2);
    int nLocal3 = pLocal1[pArg1->n18];
    ++pArg1->n18;
    int nLocal4 = nLocal3;
    if ((nLocal4 & 0xFFFFFC00) == 0xD800)
    {
        int nLocal5 = (nLocal4 << 10) + pLocal1[pArg1->n18] - 0x35FDC00;
        ++pArg1->n18;
        nLocal4 = nLocal5;
    }
    return nLocal4;
}
