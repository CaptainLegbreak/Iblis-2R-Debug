// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143207DE0
int sub_0000000143207DE0(int nArg1)
{
    int nLocal1 = 1;
    if (nArg1 < 0)
    {
        nArg1 = -nArg1;
        nLocal1 = -1;
    }
    nArg1 = (int)((unsigned long long)((long long)nArg1 * 0xDBD95B16 + 0x40000000) >> 32);
    return nLocal1 < 0 ? -nArg1 : nArg1;
}
