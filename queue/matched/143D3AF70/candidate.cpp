// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140600BB0(void*);   // 0x0000000140600BB0

// 0x0000000143D3AF70
void* sub_0000000143D3AF70(void** pArg1, void** pArg2, void** pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (*pArg1 == *pArg3)
            break;
    }
    void** pLocal1 = pArg1;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (*pArg1 != *pArg3)
        {
            *pLocal1 = *(void**)sub_0000000140600BB0(pArg1);
            ++pLocal1;
        }
    }
    return pLocal1;
}
