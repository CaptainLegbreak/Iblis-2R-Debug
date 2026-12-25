// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14348DFB0;
struct Object_14348DFB0
{
    char* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

// 0x000000014348DFB0
int sub_000000014348DFB0(Object_14348DFB0* pArg1)
{
    int nLocal1 = pArg1->n10;
    int nLocal2;
    while ((++nLocal1) < pArg1->n08)
    {
        if (pArg1->p00[nLocal1])
        {
            pArg1->p00[nLocal1] = 0;
            --pArg1->n0C;
            nLocal2 = nLocal1 - pArg1->n10;
            pArg1->n10 = nLocal1;
            return nLocal2;
        }
    }
    nLocal2 = pArg1->n08 - pArg1->n10;
    nLocal1 = 0;
    while (!pArg1->p00[nLocal1])
    {
        ++nLocal1;
    }
    pArg1->p00[nLocal1] = 0;
    --pArg1->n0C;
    pArg1->n10 = nLocal1;
    nLocal2 += nLocal1;
    return nLocal2;
}
