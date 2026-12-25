// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143440150
int sub_0000000143440150(int* pArg1)
{
    if (*pArg1 < 0)
        *pArg1 = 0;
    else if (*pArg1 > 0x10FFFF)
        *pArg1 = 0x10FFFF;
    return *pArg1;
}
