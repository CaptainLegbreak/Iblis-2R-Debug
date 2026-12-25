// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000145344210
unsigned char sub_0000000145344210(unsigned short* pArg1, unsigned short* pArg2)
{
    unsigned short* pLocal1 = pArg1;
    unsigned short* pLocal2 = pArg2;
    if (pLocal1 == pLocal2)
        return 1;
    if (!pLocal1 || !pLocal2)
        return 0;
    while (*pLocal1 && *pLocal1 == *pLocal2)
    {
        ++pLocal1;
        ++pLocal2;
    }
    return *pLocal1 == *pLocal2 ? true : false;
}
