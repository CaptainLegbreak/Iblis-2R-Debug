// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001444DE010
int sub_00000001444DE010(int nArg1, int nArg2, long long nArg3)
{
    if (nArg2 == 0 || nArg3 <= 0 || nArg1 <= 0)
        return 0;
    int nLocal1 = nArg1 * 100 + nArg2;
    if (nArg2 > 1023)
    {
        int nLocal2 = nArg2 >> 10;
        nArg2 /= nLocal2;
        nLocal1 /= nLocal2;
    }
    return (int)((long long)nArg2 * nArg3 / (long long)nLocal1) > 0 ? (int)((long long)nArg2 * nArg3 / (long long)nLocal1) : 0;
}
