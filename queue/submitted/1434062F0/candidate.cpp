// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001434062F0
int sub_00000001434062F0(unsigned short* pArg1, int nArg2)
{
    int nLocal1 = 0;
    unsigned short* pLocal2 = pArg1;
    if (pLocal2)
    {
        int nLocal3 = nArg2;
        int nLocal4 = (nLocal3 - 32) / 32 + 1;
        unsigned short* pLocal5 = &pLocal2[nLocal3];
        while (pLocal2 < pLocal5)
        {
            nLocal1 = nLocal1 * 37 + *pLocal2;
            pLocal2 = &pLocal2[nLocal4];
        }
    }
    return nLocal1;
}
