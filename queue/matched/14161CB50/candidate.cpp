// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014161CB50
void* sub_000000014161CB50(unsigned char* pArg1, unsigned char* pArg2, unsigned char* pArg3)
{
    long long nLocal1 = 0;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (*pArg1 == *pArg3)
            ++nLocal1;
    }
    return (void*)nLocal1;
}
