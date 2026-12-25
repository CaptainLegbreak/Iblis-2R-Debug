// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140AB5620
void* sub_0000000140AB5620(int* pArg1, long long nArg2, int* pArg3)
{
    for (; nArg2 > 0; --nArg2, ++pArg1)
    {
        *pArg1 = *pArg3;
    }
    return pArg1;
}
