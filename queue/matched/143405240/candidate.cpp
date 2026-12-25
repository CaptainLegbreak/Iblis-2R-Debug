// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143405240
int sub_0000000143405240(unsigned short* pArg1, unsigned short* pArg2, int nArg3)
{
    if (nArg3 > 0)
    {
        unsigned short* pLocal1 = &pArg1[nArg3];
        while (pArg1 < pLocal1)
        {
            int nLocal2 = *pArg1 - *pArg2;
            if (nLocal2 != 0)
                return nLocal2;
            ++pArg1;
            ++pArg2;
        }
    }
    return 0;
}
