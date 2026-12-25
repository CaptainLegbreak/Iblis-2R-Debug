// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001443A6BC0
void* sub_00000001443A6BC0(short* pArg1, int nArg2, int nArg3)
{
    long long nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < nArg3; ++nLocal2)
    {
        for (int nLocal3 = 0; nLocal3 < nArg3; ++nLocal3)
        {
            short nLocal4 = pArg1[nLocal3];
            nLocal1 += (long long)(nLocal4 * nLocal4);
        }
        pArg1 = &pArg1[nArg2];
    }
    return (void*)nLocal1;
}
