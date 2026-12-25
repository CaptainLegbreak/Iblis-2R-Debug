// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014299ED80
void* sub_000000014299ED80(unsigned short* pArg1, unsigned short* pArg2)
{
    while (pArg1 > pArg2 && pArg1[-1] != 10)
    {
        --pArg1;
    }
    return pArg1;
}
