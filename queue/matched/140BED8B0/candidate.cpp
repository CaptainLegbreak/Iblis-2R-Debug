// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140352D60(void*);   // 0x0000000140352D60

// 0x0000000140BED8B0
void* sub_0000000140BED8B0(int* pArg1, int* pArg2, int* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (*pArg1 == *pArg3)
            break;
    }
    int* pLocal1 = pArg1;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (*pArg1 != *pArg3)
        {
            *pLocal1 = *(int*)sub_0000000140352D60(pArg1);
            ++pLocal1;
        }
    }
    return pLocal1;
}
