// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140B07EC0
void sub_0000000140B07EC0(int* pArg1, int* pArg2)
{
    if (*pArg1 >= 0)
    {
        while (*pArg1 > 0x10000)
        {
            *pArg1 >>= 1;
            *pArg2 >>= 1;
        }
    }
    else
    {
        while (*pArg1 < -65536)
        {
            *pArg1 >>= 1;
            *pArg2 >>= 1;
        }
    }
    if (*pArg2 >= 0)
    {
        while (*pArg2 > 0x10000)
        {
            *pArg1 >>= 1;
            *pArg2 >>= 1;
        }
        return;
    }
    while (*pArg2 < -65536)
    {
        *pArg1 >>= 1;
        *pArg2 >>= 1;
    }
}
