// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001444CD320(int, int, int);   // 0x00000001444CD320

// 0x00000001444CD970
int sub_00000001444CD970(int nArg1, int nArg2, double dArg3)
{
    double dLocal1 = (double)(nArg1 * nArg2) * dArg3;
    int nLocal2 = sub_00000001444CD320((int)(dArg3 * 0.125), 4, 16);
    if (165888000.0 >= dLocal1)
        return nLocal2;
    else
        return nLocal2 > (int)(4.0 * dLocal1 / 165888000.0 + 0.5) ? nLocal2 : (int)(4.0 * dLocal1 / 165888000.0 + 0.5);
}
