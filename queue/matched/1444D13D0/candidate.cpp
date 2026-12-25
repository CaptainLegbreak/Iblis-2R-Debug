// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

double sub_00000001444CD8E0(int, int);   // 0x00000001444CD8E0

// 0x00000001444D13D0
int sub_00000001444D13D0(double dArg1, double dArg2, double dArg3, double dArg4, int nArg5)
{
    double dLocal1 = dArg1 > ((dArg2 * dArg1 + dArg3) * dArg1 + dArg4) * dArg1 ? ((dArg2 * dArg1 + dArg3) * dArg1 + dArg4) * dArg1 : dArg1;
    if (2.0 >= dLocal1)
        return 0;
    for (int nLocal2 = 0; nLocal2 < 256; ++nLocal2)
    {
        if (sub_00000001444CD8E0(nLocal2, nArg5) >= dLocal1)
            return nLocal2;
    }
    return 255;
}
