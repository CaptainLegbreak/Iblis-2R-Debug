// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x00000001443A69C0
int sub_00000001443A69C0(unsigned char* pArg1, int nArg2, unsigned char* pArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < nArg6; ++nLocal2)
    {
        for (int nLocal3 = 0; nLocal3 < nArg5; ++nLocal3)
        {
            nLocal1 += sub_0000000143AAECE0(pArg1[nLocal3] - pArg3[nLocal3]);
        }
        pArg1 = (unsigned char*)((long long)pArg1 + (long long)nArg2);
        pArg3 = (unsigned char*)((long long)pArg3 + (long long)nArg4);
    }
    return nLocal1;
}
