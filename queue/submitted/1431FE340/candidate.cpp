// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001431FE340
int sub_00000001431FE340(int nArg1, int nArg2, int nArg3, int nArg4)
{
    long long nLocal1 = (long long)nArg1 * (long long)nArg4 - (long long)nArg2 * (long long)nArg3;
    return (nLocal1 > 0 ? 1 : 0) - (nLocal1 < 0 ? 1 : 0);
}
