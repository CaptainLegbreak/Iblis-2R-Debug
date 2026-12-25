// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001443F08E0
void* sub_00000001443F08E0(short* pArg1, short* pArg2, int nArg3)
{
    long long nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < nArg3; ++nLocal2)
    {
        int nLocal3 = pArg1[nLocal2] - pArg2[nLocal2];
        nLocal1 += (long long)(nLocal3 * nLocal3);
    }
    return (void*)nLocal1;
}
