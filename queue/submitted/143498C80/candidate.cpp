// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143498C80;
struct Object_143498C80
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned short* p18;                    // 0x18
};

// 0x0000000143498C80
int sub_0000000143498C80(Object_143498C80* pArg1, int nArg2)
{
    if (nArg2 < pArg1->n10)
        nArg2 = pArg1->n10;
    else if (nArg2 > pArg1->n14)
        nArg2 = pArg1->n14;
    if (nArg2 < pArg1->n14)
    {
        if ((pArg1->p18[nArg2] & 0xFFFFFC00) == 0xDC00 && nArg2 > pArg1->n10 && (pArg1->p18[nArg2 - 1] & 0xFFFFFC00) == 0xD800)
            --nArg2;
        pArg1->n0C = nArg2;
        int nLocal1 = nArg2;
        int nLocal2 = pArg1->p18[nLocal1];
        ++nLocal1;
        int nLocal3 = nLocal2;
        if ((nLocal3 & 0xFFFFFC00) == 0xD800 && nLocal1 != pArg1->n14)
        {
            unsigned short nLocal4 = pArg1->p18[nLocal1];
            if ((nLocal4 & 0xFFFFFC00) == 0xDC00)
            {
                ++nLocal1;
                nLocal3 = (nLocal3 << 10) + nLocal4 - 0x35FDC00;
            }
        }
        return nLocal3;
    }
    else
    {
        pArg1->n0C = nArg2;
        return 0xFFFF;
    }
}
