// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014296FDA0
void* sub_000000014296FDA0(long long nArg1, long long nArg2, long long nArg3, long long nArg4)
{
    if ((unsigned long long)nArg2 > 0 && (unsigned long long)nArg1 < nArg3 + nArg2)
        return (void*)nArg3;
    if ((unsigned long long)nArg2 < 0 && (unsigned long long)nArg1 > nArg4 + nArg2)
        return (void*)nArg4;
    return (void*)(nArg1 - nArg2);
}
