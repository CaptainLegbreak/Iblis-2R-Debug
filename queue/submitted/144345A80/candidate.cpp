// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000144345A80
void sub_0000000144345A80(unsigned char* pArg1, unsigned char* pArg2, int nArg3, int nArg4, unsigned char* pArg5, int nArg6)
{
    for (int nLocal1 = 0; nLocal1 < nArg4; ++nLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < nArg3; ++nLocal2)
        {
            int nLocal3 = pArg2[nLocal2] + pArg5[nLocal2];
            pArg1[nLocal2] = (unsigned char)(nLocal3 + 1 >> 1);
        }
        pArg1 = (unsigned char*)((long long)pArg1 + (long long)nArg3);
        pArg2 = (unsigned char*)((long long)pArg2 + (long long)nArg3);
        pArg5 = (unsigned char*)((long long)pArg5 + (long long)nArg6);
    }
}
