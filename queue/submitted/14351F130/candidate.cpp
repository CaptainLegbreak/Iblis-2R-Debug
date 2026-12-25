// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014351F130
void sub_000000014351F130(int* pArg1, unsigned char* pArg2, int nArg3)
{
    unsigned int nLocal1 = 0;
    for (unsigned int nLocal2 = 0; nLocal2 < nArg3; ++nLocal1, nLocal2 += 4)
    {
        pArg1[(unsigned long long)nLocal1] = pArg2[(unsigned long long)nLocal2] | pArg2[(unsigned long long)(nLocal2 + 1)] << 8 | pArg2[(unsigned long long)(nLocal2 + 2)] << 16 | pArg2[(unsigned long long)(nLocal2 + 3)] << 24;
    }
}
