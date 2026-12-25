// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014377B400(void*, void*, void*, void*, void*);   // 0x000000014377B400
void* sub_000000014377FF80(void*, void*, float);   // 0x000000014377FF80

// 0x000000014377C6A0
void* sub_000000014377C6A0(long long nArg1, long long nArg2, float* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    long long nLocal1 = (long long)sub_000000014377FF80((void*)nArg1, (void*)nArg2, *pArg3);
    if ((unsigned long long)nLocal1 < nArg2)
    {
        nArg1 += nLocal1;
        nArg2 -= nLocal1;
    }
    else
        nArg2 = 0;
    return (void*)(nLocal1 + (long long)sub_000000014377B400((void*)nArg1, (void*)nArg2, pArg4, pArg5, pArg6));
}
