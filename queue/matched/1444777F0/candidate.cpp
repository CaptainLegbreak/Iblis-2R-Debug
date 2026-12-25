// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001444777F0
void sub_00000001444777F0(int* pArg1, int* pArg2)
{
    pArg1[0] = pArg2[0];
    pArg1[1] = pArg2[1];
    pArg1[2] = pArg2[2];
    for (int nLocal1 = 3; nLocal1 < 11; ++nLocal1)
    {
        pArg1[2] += pArg2[nLocal1];
    }
    pArg1[3] = pArg2[11];
}
