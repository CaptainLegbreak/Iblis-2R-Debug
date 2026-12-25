// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014060AC60
void* sub_000000014060AC60(void** pArg1, void** pArg2, void** pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (*pArg1 == *pArg3)
            break;
    }
    return pArg1;
}
