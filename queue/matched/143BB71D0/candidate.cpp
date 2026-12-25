// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x0000000143BB71D0
int sub_0000000143BB71D0(int nArg1, int nArg2, int nArg3)
{
    int nLocal1 = nArg1 + nArg2 - nArg3;
    int nLocal2 = sub_0000000143AAECE0(nLocal1 - nArg1);
    int nLocal3 = sub_0000000143AAECE0(nLocal1 - nArg2);
    int nLocal4 = sub_0000000143AAECE0(nLocal1 - nArg3);
    if (nLocal2 <= nLocal3 && nLocal2 <= nLocal4)
        return nArg1 & 0xFF;
    if (nLocal3 <= nLocal4)
        return nArg2 & 0xFF;
    return nArg3 & 0xFF;
}
