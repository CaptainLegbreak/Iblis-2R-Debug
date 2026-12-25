// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140502C70
void* sub_0000000140502C70(int* pArg1, int* pArg2, int* pArg3)
{
    int* pLocal1;
    if (*pArg1 < *pArg2)
        pLocal1 = pArg2;
    else
    {
        int* pLocal2 = *pArg1 > *pArg3 ? pArg3 : pArg1;
        pLocal1 = pLocal2;
    }
    int* pLocal3 = pLocal1;
    return pLocal3;
}
