// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001443F0810
void* sub_00000001443F0810(short* pArg1, short* pArg2, long long nArg3, long long* pArg4)
{
    long long nLocal1 = 0;
    long long nLocal2 = 0;
    for (int nLocal3 = 0; (long long)nLocal3 < nArg3; ++nLocal3)
    {
        int nLocal4 = pArg1[nLocal3] - pArg2[nLocal3];
        nLocal1 += (long long)(nLocal4 * nLocal4);
        nLocal2 += (long long)(pArg1[nLocal3] * pArg1[nLocal3]);
    }
    *pArg4 = nLocal2;
    return (void*)nLocal1;
}
