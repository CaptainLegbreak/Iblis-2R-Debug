// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140F7EEE0(void*);   // 0x0000000140F7EEE0
void* sub_0000000142D88530(void*, void*, unsigned char);   // 0x0000000142D88530
bool sub_0000000142D91780(void*, void*, void*);   // 0x0000000142D91780

// 0x0000000142D8B220
void* sub_0000000142D8B220(void** pArg1, void** pArg2, unsigned char nArg3)
{
    pArg1 = (void**)sub_0000000142D88530(pArg1, pArg2, nArg3);
    if (pArg1 == pArg2)
        return pArg2;
    void** pLocal1 = pArg1;
    ++pArg1;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (!sub_0000000142D91780(&nArg3, *pLocal1, *pArg1))
        {
            ++pLocal1;
            *pLocal1 = *(void**)sub_0000000140F7EEE0(pArg1);
        }
    }
    ++pLocal1;
    return pLocal1;
}
