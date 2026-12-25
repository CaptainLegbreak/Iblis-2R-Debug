// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140B79FF0
int sub_0000000140B79FF0(unsigned int nArg1, unsigned int nArg2)
{
    int nLocal1 = (unsigned short)nArg1 - (unsigned short)nArg2;
    if (nLocal1 < 0)
        nLocal1 = -nLocal1;
    int nLocal2 = (unsigned short)*(short*)((char*)&nArg1 + 2) - (unsigned short)*(short*)((char*)&nArg2 + 2);
    if (nLocal2 < 0)
        nLocal2 = -nLocal2;
    if (nLocal1 >= nLocal2)
        return nLocal2 + nLocal1 * 2;
    else
        return nLocal1 + nLocal2 * 2;
}
