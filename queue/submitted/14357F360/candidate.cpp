// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230

// 0x000000014357F360
void* sub_000000014357F360(void* pArg1, void* pArg2, void* pArg3, void* pArg4, float fArg5)
{
    if (1.0f > fArg5)
        return (void*)(long long)bcSPrintf(pArg1, pArg2, (void*)"%s:%lld|c|@%0.2f\n", pArg3, pArg4, (double)fArg5);
    else
        return (void*)(long long)bcSPrintf(pArg1, pArg2, (void*)"%s:%lld|c\n", pArg3, pArg4);
}
