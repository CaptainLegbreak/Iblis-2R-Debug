// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143242B60
void sub_0000000143242B60(unsigned char** pArg1, unsigned char* pArg2)
{
    unsigned char* pLocal1 = *pArg1;
    while (pLocal1 < pArg2)
    {
        if (*pLocal1 == 13 || *pLocal1 == 10)
            break;
        ++pLocal1;
    }
    *pArg1 = pLocal1;
}
