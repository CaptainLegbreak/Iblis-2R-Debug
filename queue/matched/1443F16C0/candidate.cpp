// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001443F16C0
int sub_00000001443F16C0(long long nArg1, int nArg2, int nArg3)
{
    return nArg1 >= (long long)nArg2 * (long long)nArg3 >> 5 && nArg2 != 0x7FFFFFFF ? 0 : 1;
}
