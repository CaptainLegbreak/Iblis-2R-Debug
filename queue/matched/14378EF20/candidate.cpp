// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014826E5BE[];   // 0x000000014826E5BE
void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes
void* sub_0000000143776AD0(void*, void*, void*, void*);   // 0x0000000143776AD0

// 0x000000014378EF20
void* sub_000000014378EF20(void* pArg1, void* pArg2, char* pArg3)
{
    char* pLocal1 = pArg3;
    char* pLocal2 = nullptr;
    while (*pLocal1)
    {
        if (*pLocal1 == 47 || *pLocal1 == 92)
            pLocal2 = pLocal1;
        ++pLocal1;
    }
    if (pLocal2)
    {
        long long nLocal3 = (long long)pLocal2 - (long long)pArg3;
        return sub_0000000143776AD0(pArg1, pArg2, pArg3, (void*)nLocal3);
    }
    return sub_0000000143776A30(pArg1, pArg2, g_000000014826E5BE);
}
