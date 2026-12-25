// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned int g_0000000149AEC720[];   // 0x0000000149AEC720

// 0x000000014373A600
void* sub_000000014373A600(char* pArg1, int nArg2, unsigned long long nArg3)
{
    for (unsigned int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
    {
        int nLocal2 = ((int)(nArg3 >> 56) ^ pArg1[(unsigned long long)nLocal1]) & 0xFF;
        nArg3 = nArg3 << 8 ^ (unsigned long long)g_0000000149AEC720[nLocal2];
    }
    return (void*)nArg3;
}
