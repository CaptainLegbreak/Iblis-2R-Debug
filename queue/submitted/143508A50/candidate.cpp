// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int bcSNPrintf(char*, unsigned long long, char const*, ...);   // 0x0000000140362420
void sub_000000014041A880(void*);   // 0x000000014041A880

// 0x0000000143508A50
void* sub_0000000143508A50(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    if (0)
        sub_000000014041A880(&pArg6);
    return (void*)(long long)bcSNPrintf((char*)pArg2, (unsigned long long)pArg3, (char const*)"%s/%02llu-%08llx.data", pArg1, pArg4, pArg5);
}
