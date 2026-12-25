// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001432588B0
int sub_00000001432588B0(int nArg1, short* pArg2, unsigned short nArg3)
{
    for (unsigned int nLocal1 = 0; nLocal1 < nArg1; nLocal1 += 2)
    {
        unsigned short nLocal2 = (unsigned short)(pArg2[(unsigned long long)(nLocal1 + 1)] - pArg2[(unsigned long long)nLocal1]);
        if ((short)nLocal2 > (short)nArg3)
            nArg3 = nLocal2;
    }
    return nArg3;
}
