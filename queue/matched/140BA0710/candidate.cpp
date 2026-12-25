// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140BA0710
void* sub_0000000140BA0710(unsigned int* pArg1, unsigned int* pArg2, unsigned int* pArg3)
{
    unsigned int* pLocal1;
    if (*pArg1 < *pArg2)
        pLocal1 = pArg2;
    else
    {
        unsigned int* pLocal2 = *pArg1 > *pArg3 ? pArg3 : pArg1;
        pLocal1 = pLocal2;
    }
    unsigned int* pLocal3 = pLocal1;
    return pLocal3;
}
