// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000144426830
int sub_0000000144426830(int nArg1)
{
    int nLocal1 = 0;
    nArg1 = nArg1 < 16 ? 16 : nArg1;
    while (nArg1 << nLocal1 < 1023)
    {
        ++nLocal1;
    }
    nLocal1 = nLocal1 < 9 ? nLocal1 : 9;
    return nLocal1;
}
