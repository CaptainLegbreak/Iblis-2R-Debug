// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140B35060(void*, void*);   // 0x0000000140B35060
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B32D20
void* sub_0000000140B32D20(void** pArg1, void** pArg2, void* pArg3)
{
    long long nLocal1 = 0;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000140B35060(&pArg3, *pArg1))
            ++nLocal1;
    }
    return (void*)nLocal1;
}
