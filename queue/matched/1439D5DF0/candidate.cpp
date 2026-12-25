// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001439D5C60(void*);   // 0x00000001439D5C60

// 0x00000001439D5DF0
void* sub_00000001439D5DF0(long long nArg1, long long nArg2)
{
    if ((unsigned long long)nArg1 <= 32)
        return sub_00000001439D5C60((void*)nArg2);
    long long nLocal1 = (long long)sub_00000001439D5C60((void*)(nArg2 + nArg1));
    if (nLocal1 & nArg1 - 1)
        nLocal1 = (nLocal1 & ~(nArg1 - 1)) + nArg1;
    return (void*)nLocal1;
}
