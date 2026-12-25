// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014533D360
void* sub_000000014533D360(long long* pArg1, long long nArg2, int nArg3)
{
    if (*pArg1 == 0 || (unsigned long long)((long long)nArg3 + *pArg1) > nArg2)
    {
        *pArg1 = 0;
        return nullptr;
    }
    else
    {
        long long nLocal1 = *pArg1;
        *pArg1 = (long long)nArg3 + *pArg1;
        return (void*)nLocal1;
    }
}
