// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

double sub_00000001444CD8E0(int, int);   // 0x00000001444CD8E0
int sub_00000001444D13D0(double, double, double, double, int);   // 0x00000001444D13D0

// 0x00000001444D14C0
void sub_00000001444D14C0(int* pArg1, int* pArg2, int* pArg3, int* pArg4, int* pArg5, int* pArg6, int nArg7)
{
    for (int nLocal1 = 0; nLocal1 < 256; ++nLocal1)
    {
        double dLocal2 = sub_00000001444CD8E0(nLocal1, nArg7);
        pArg1[nLocal1] = sub_00000001444D13D0(dLocal2, 1e-06, -0.0004, 0.15, nArg7);
        pArg2[nLocal1] = sub_00000001444D13D0(dLocal2, 2.1e-06, -0.00125, 0.55, nArg7);
        pArg3[nLocal1] = sub_00000001444D13D0(dLocal2, 1.5e-06, -0.0009, 0.3, nArg7);
        pArg4[nLocal1] = sub_00000001444D13D0(dLocal2, 2.1e-06, -0.00125, 0.55, nArg7);
        pArg5[nLocal1] = sub_00000001444D13D0(dLocal2, 2.71e-06, -0.00113, 0.7, nArg7);
        pArg6[nLocal1] = sub_00000001444D13D0(dLocal2, 2.71e-06, -0.00113, 0.7, nArg7);
    }
}
