// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143498960;
struct Object_143498960
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned short* p18;                    // 0x18
};

// 0x0000000143498960
int sub_0000000143498960(Object_143498960* pArg1)
{
    pArg1->n0C = pArg1->n10;
    if (pArg1->n0C < pArg1->n14)
    {
        int nLocal1 = pArg1->p18[pArg1->n0C];
        ++pArg1->n0C;
        int nLocal2 = nLocal1;
        if ((nLocal2 & 0xFFFFFC00) == 0xD800 && pArg1->n0C != pArg1->n14)
        {
            unsigned short nLocal3 = pArg1->p18[pArg1->n0C];
            if ((nLocal3 & 0xFFFFFC00) == 0xDC00)
            {
                ++pArg1->n0C;
                nLocal2 = (nLocal2 << 10) + nLocal3 - 0x35FDC00;
            }
        }
        return nLocal2;
    }
    else
        return 0xFFFF;
}
