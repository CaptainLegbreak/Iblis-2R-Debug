// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001443A6AC0
void sub_00000001443A6AC0(int nArg1, int nArg2, short* pArg3, long long nArg4, unsigned char* pArg5, long long nArg6, unsigned char* pArg7, long long nArg8)
{
    for (int nLocal1 = 0; nLocal1 < nArg1; ++nLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < nArg2; ++nLocal2)
        {
            pArg3[nLocal2] = (short)(pArg5[nLocal2] - pArg7[nLocal2]);
        }
        pArg3 = &pArg3[nArg4];
        pArg7 = (unsigned char*)((long long)pArg7 + nArg8);
        pArg5 = (unsigned char*)((long long)pArg5 + nArg6);
    }
}
