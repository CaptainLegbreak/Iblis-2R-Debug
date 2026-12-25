// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000145355120
int sub_0000000145355120(short* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = 0;
    do
    {
        int nLocal2 = (unsigned int)nArg3 % nArg4;
        pArg1[nLocal1] = (short)(nLocal2 <= 9 ? nLocal2 + 48 : nLocal2 + 55);
        ++nLocal1;
        nArg3 = (unsigned int)nArg3 / nArg4;
    } while (nArg3 != 0 && nLocal1 < nArg2);
    while (nLocal1 < nArg5)
    {
        pArg1[nLocal1] = 48;
        ++nLocal1;
    }
    if (nLocal1 < nArg2)
        pArg1[nLocal1] = 0;
    for (int nLocal3 = 0; nLocal3 < nLocal1 / 2; ++nLocal3)
    {
        short nLocal4 = pArg1[nLocal1 - 1 - nLocal3];
        pArg1[nLocal1 - 1 - nLocal3] = pArg1[nLocal3];
        pArg1[nLocal3] = nLocal4;
    }
    return nLocal1;
}
