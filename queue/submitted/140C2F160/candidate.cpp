// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140C2F160
int sub_0000000140C2F160(int nArg1, int nArg2, int nArg3)
{
    if (nArg3 <= 0 || nArg3 >= 32)
        return nArg1;
    if (nArg1 > 0x7FFFFFFF >> nArg3 + (nArg2 >> nArg3))
        return (nArg1 >> nArg3) * nArg2;
    else
        return nArg1 * nArg2 >> nArg3;
}
