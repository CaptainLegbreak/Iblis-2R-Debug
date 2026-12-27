// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140F49ED0(void*, void*, int);   // 0x0000000140F49ED0
void* sub_000000014377B340(void*, void*, void*, void*);   // 0x000000014377B340

// 0x000000014377C120
void* sub_000000014377C120(long long nArg1, long long nArg2, int* pArg3, void* pArg4, void* pArg5)
{
    long long nLocal1 = (long long)sub_0000000140F49ED0((void*)nArg1, (void*)nArg2, *pArg3);
    if ((unsigned long long)nLocal1 < nArg2)
    {
        nArg1 += nLocal1;
        nArg2 -= nLocal1;
    }
    else
        nArg2 = 0;
    return (void*)(nLocal1 + (long long)sub_000000014377B340((void*)nArg1, (void*)nArg2, pArg4, pArg5));
}
