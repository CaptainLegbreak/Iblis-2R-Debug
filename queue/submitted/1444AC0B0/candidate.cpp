// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

double sub_00000001444CD8E0(int, int);   // 0x00000001444CD8E0

// 0x00000001444AC0B0
void sub_00000001444AC0B0(int* pArg1, int* pArg2, int nArg3, int nArg4)
{
    for (int nLocal1 = 0; nLocal1 < nArg3; ++nLocal1)
    {
        double dLocal2 = sub_00000001444CD8E0(nLocal1, nArg4);
        pArg1[nLocal1] = (int)(0.0418 * dLocal2 + 2.4107);
        pArg2[nLocal1] = (int)(0.063 * dLocal2 + 2.742);
    }
}
