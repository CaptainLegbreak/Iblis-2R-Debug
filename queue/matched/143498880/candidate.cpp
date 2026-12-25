// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143498880;
struct Object_143498880
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned short* p18;                    // 0x18
};

// 0x0000000143498880
int sub_0000000143498880(Object_143498880* pArg1)
{
    pArg1->n0C = pArg1->n10;
    if (pArg1->n0C < pArg1->n14)
    {
        int nLocal1 = pArg1->n0C;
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
        return 0xFFFF;
}
