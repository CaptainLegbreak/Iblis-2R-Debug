// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x00000001441BBD70
int sub_00000001441BBD70(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    nArg3 &= 0x7FFF;
    nArg4 &= 0x7FFF;
    int nLocal1 = nArg4 - nArg3;
    int nLocal2 = nArg2 - nArg1;
    int nLocal3 = sub_0000000143AAECE0(nLocal1);
    int nLocal4 = nLocal3 * (nArg5 - nArg1);
    int nLocal5 = nLocal4 / nLocal2;
    if (nLocal1 < 0)
        return nArg3 - nLocal5;
    return nArg3 + nLocal5;
}
