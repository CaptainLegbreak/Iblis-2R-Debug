// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000144300DF0
void sub_0000000144300DF0(unsigned char* pArg1, long long nArg2, unsigned char* pArg3, long long nArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, int nArg9, int nArg10)
{
    for (int nLocal1 = 0; nLocal1 < nArg10; ++nLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < nArg9; ++nLocal2)
        {
            pArg3[nLocal2] = (unsigned char)(pArg3[nLocal2] + pArg1[nLocal2] + 1 >> 1);
        }
        pArg1 = (unsigned char*)((long long)pArg1 + nArg2);
        pArg3 = (unsigned char*)((long long)pArg3 + nArg4);
    }
}
