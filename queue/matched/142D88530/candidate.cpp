// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000142D91780(void*, void*, void*);   // 0x0000000142D91780

// 0x0000000142D88530
void* sub_0000000142D88530(void** pArg1, void** pArg2, unsigned char nArg3)
{
    if (pArg1 == pArg2)
        return pArg2;
    void** pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pArg1, ++pLocal1)
    {
        if (sub_0000000142D91780(&nArg3, *pArg1, *pLocal1))
            return pArg1;
    }
    return pArg2;
}
