// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014509C1F0
void* sub_000000014509C1F0(double* pArg1, long long nArg2, double* pArg3)
{
    for (; (unsigned long long)nArg2 > 0; --nArg2, ++pArg1)
    {
        *pArg1 = *pArg3;
    }
    return pArg1;
}
