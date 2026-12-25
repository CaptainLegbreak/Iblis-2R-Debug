// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143255C70
int sub_0000000143255C70(int nArg1, int nArg2)
{
    int nLocal1 = 4;
    int nLocal2 = nArg1 < 0 ? -nArg1 : nArg1;
    int nLocal3 = nArg2 < 0 ? -nArg2 : nArg2;
    if (nLocal3 * 12 < nLocal2)
        nLocal1 = nArg1 >= 0 ? 2 : -2;
    else if (nLocal2 * 12 < nLocal3)
        nLocal1 = nArg2 >= 0 ? -1 : 1;
    return nLocal1;
}
