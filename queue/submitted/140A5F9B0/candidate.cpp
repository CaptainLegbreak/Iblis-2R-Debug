// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140A5F9B0
void* sub_0000000140A5F9B0(long long* pArg1, long long* pArg2, unsigned int* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (*pArg1 == (unsigned long long)*pArg3)
            break;
    }
    return pArg1;
}
