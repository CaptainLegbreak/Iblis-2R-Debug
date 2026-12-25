// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001429B3770(unsigned int);   // 0x00000001429B3770

// 0x000000014299F880
int sub_000000014299F880(unsigned short* pArg1, unsigned short* pArg2)
{
    int nLocal1 = 0;
    while ((!pArg2 || pArg1 < pArg2) && *pArg1)
    {
        unsigned int nLocal2 = *pArg1;
        ++pArg1;
        unsigned int nLocal3 = nLocal2;
        if (nLocal3 < 128)
            ++nLocal1;
        else
            nLocal1 += sub_00000001429B3770(nLocal3);
    }
    return nLocal1;
}
