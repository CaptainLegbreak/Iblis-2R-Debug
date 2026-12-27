// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014054BAC0(void*, void*, void*);   // 0x000000014054BAC0
// iblis: differs the result is used here
void* sub_000000014358B040(void*, void*, void*, void*, void*, void*);   // 0x000000014358B040

// 0x000000014358AF50
void* sub_000000014358AF50(long long nArg1, long long nArg2, void** pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    long long nLocal1 = (long long)sub_000000014054BAC0((void*)nArg1, (void*)nArg2, *pArg3);
    if ((unsigned long long)nLocal1 < nArg2)
    {
        nArg1 += nLocal1;
        nArg2 -= nLocal1;
    }
    else
        nArg2 = 0;
    return (void*)(nLocal1 + (long long)sub_000000014358B040((void*)nArg1, (void*)nArg2, pArg4, pArg5, pArg6, pArg7));
}
