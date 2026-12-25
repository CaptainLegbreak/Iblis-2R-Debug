// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140B08E50
int sub_0000000140B08E50(unsigned int nArg1, unsigned int nArg2)
{
    int nLocal1 = (unsigned short)nArg2 - (unsigned short)nArg1;
    int nLocal2 = (unsigned short)*(short*)((char*)&nArg2 + 2) - (unsigned short)*(short*)((char*)&nArg1 + 2);
    int nLocal3 = nLocal1;
    int nLocal4 = nLocal2;
    if (nLocal1 < 0)
        nLocal1 = -nLocal1;
    if (nLocal2 < 0)
        nLocal2 = -nLocal2;
    if (nLocal1 >= nLocal2 << 1)
    {
        if (nLocal4 < 0)
            nLocal4 = -1;
        else
            nLocal4 &= 1;
    }
    else if (nLocal2 >= nLocal1 << 1)
    {
        if (nLocal3 < 0)
            nLocal3 = -1;
        else
            nLocal3 &= 1;
    }
    if (nLocal3 < -1)
        nLocal3 = -2;
    else if (nLocal3 > 1)
        nLocal3 = 2;
    if (nLocal4 < -1)
        nLocal4 = -2;
    else if (nLocal4 > 1)
        nLocal4 = 2;
    return (nLocal3 + 2) * 5 + nLocal4 + 2;
}
