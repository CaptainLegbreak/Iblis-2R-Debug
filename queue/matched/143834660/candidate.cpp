// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014088A9E0(void*, void*, void*);   // 0x000000014088A9E0
void* sub_00000001419C3940(void*, void*, char);   // 0x00000001419C3940

// 0x0000000143834660
void* sub_0000000143834660(void* pArg1, long long nArg2, long long nArg3, long long nArg4, long long nArg5, long long nArg6, unsigned char nArg7)
{
    sub_000000014088A9E0((void*)nArg2, (void*)nArg3, (void*)nArg5);
    sub_00000001419C3940((void*)(nArg2 + nArg5), (void*)nArg6, nArg7);
    return sub_000000014088A9E0((void*)(nArg2 + nArg5 + nArg6), (void*)(nArg3 + nArg5), (void*)(nArg4 - nArg5 + 1));
}
