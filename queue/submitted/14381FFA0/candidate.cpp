// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014381FFA0
unsigned char sub_000000014381FFA0(void* pArg1, void** pArg2, int nArg3)
{
    for (unsigned int nLocal1 = 0; nLocal1 < nArg3; ++nLocal1)
    {
        if (pArg2[(unsigned long long)nLocal1] && pArg1 == pArg2[(unsigned long long)nLocal1])
            return 1;
    }
    return 0;
}
