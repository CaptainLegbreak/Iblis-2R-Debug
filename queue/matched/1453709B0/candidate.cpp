// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001453709B0
double sub_00000001453709B0(double dArg1, int nArg2)
{
    long long nLocal1 = (long long)nArg2 + 1023 << 52;
    double dLocal2 = *(double*)&nLocal1;
    return dArg1 * dLocal2;
}
