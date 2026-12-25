// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143F8AA70
void* sub_0000000143F8AA70(int* pArg1, int* pArg2)
{
    if (pArg1 == pArg2)
        return pArg2;
    int* pLocal1 = pArg1;
    ++pArg1;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (*pArg1 < *pLocal1)
            pLocal1 = pArg1;
    }
    return pLocal1;
}
