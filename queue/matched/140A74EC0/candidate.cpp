// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A74EC0;
struct Object_140A74EC0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x6];
    void** p18;                             // 0x18
};

// 0x0000000140A74EC0
unsigned char sub_0000000140A74EC0(Object_140A74EC0* pArg1, int nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5)
{
    int nLocal1 = 0;
    if (nArg2 > 0)
    {
        int nLocal2 = nArg2 - 1;
        for (int nLocal3 = nArg3; nLocal3 < nArg3 + nArg5; ++nLocal3)
        {
            if (pArg1->p18[nLocal3 * pArg1->n10 + nLocal2])
                ++nLocal1;
        }
    }
    else
        nLocal1 += nArg5;
    if (nArg2 + nArg4 < pArg1->n10)
    {
        int nLocal4 = nArg2 + nArg4;
        for (int nLocal5 = nArg3; nLocal5 < nArg3 + nArg5; ++nLocal5)
        {
            if (pArg1->p18[nLocal5 * pArg1->n10 + nLocal4])
                ++nLocal1;
        }
    }
    else
        nLocal1 += nArg5;
    if (nArg3 > 0)
    {
        int nLocal6 = nArg3 - 1;
        for (int nLocal7 = nArg2; nLocal7 < nArg2 + nArg4; ++nLocal7)
        {
            if (pArg1->p18[nLocal6 * pArg1->n10 + nLocal7])
                ++nLocal1;
        }
    }
    else
        nLocal1 += nArg4;
    if (nArg3 + nArg5 < pArg1->n11)
    {
        int nLocal8 = nArg3 + nArg5;
        for (int nLocal9 = nArg2; nLocal9 < nArg2 + nArg4; ++nLocal9)
        {
            if (pArg1->p18[nLocal8 * pArg1->n10 + nLocal9])
                ++nLocal1;
        }
    }
    else
        nLocal1 += nArg4;
    int nLocal10 = nArg4 * 2 + (nArg5 << 1);
    if (nLocal1 >= nLocal10)
        nLocal1 = 255;
    return (unsigned char)nLocal1;
}
