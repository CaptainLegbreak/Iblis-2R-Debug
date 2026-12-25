// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140A95770
void* sub_0000000140A95770(char* pArg1)
{
    if (pArg1[0] == 34)
        ++pArg1;
    char* pLocal1 = pArg1;
    while (*pLocal1)
    {
        if (*pLocal1 == 34)
            *pLocal1 = 0;
        ++pLocal1;
    }
    return pArg1;
}
