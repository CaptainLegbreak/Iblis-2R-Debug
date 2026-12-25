// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140B53530
int sub_0000000140B53530(unsigned char* pArg1)
{
    int nLocal1 = 0;
    unsigned char* pLocal2 = pArg1;
    while (*pLocal2)
    {
        int nLocal3 = *pLocal2;
        ++pLocal2;
        nLocal1 += nLocal3;
    }
    return nLocal1 & 0xFF;
}
