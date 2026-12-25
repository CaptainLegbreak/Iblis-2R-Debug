// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140982990
void* sub_0000000140982990(short* pArg1, short* pArg2, long long nArg3)
{
    while ((unsigned long long)nArg3-- > 0)
    {
        *pArg1 = *pArg2;
        ++pArg1;
    }
    return pArg1;
}
