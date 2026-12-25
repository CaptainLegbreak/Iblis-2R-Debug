// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014372E070(void*, int);   // 0x000000014372E070

// 0x000000014372E010
void* sub_000000014372E010(unsigned long long nArg1, int nArg2)
{
    if (!(nArg1 % (unsigned long long)(unsigned int)nArg2))
        return (void*)nArg1;
    return (void*)((long long)sub_000000014372E070((void*)nArg1, nArg2) + (unsigned long long)(unsigned int)nArg2);
}
