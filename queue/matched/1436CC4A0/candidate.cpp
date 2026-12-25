// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001436CC4A0
int sub_00000001436CC4A0(unsigned char* pArg1, unsigned long long nArg2)
{
    int nLocal1 = 0;
    for (; nArg2 > 0 && nLocal1 < 4; ++nLocal1)
    {
        unsigned char nLocal2 = (unsigned char)(nArg2 % 128);
        nArg2 /= 128;
        if (nArg2 != 0)
            nLocal2 |= 128;
        pArg1[nLocal1] = nLocal2;
    }
    return nLocal1;
}
