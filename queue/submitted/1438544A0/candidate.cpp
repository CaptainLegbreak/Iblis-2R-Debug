// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149AF3FA4;   // 0x0000000149AF3FA4

// 0x00000001438544A0
void* sub_00000001438544A0(long long nArg1)
{
    static void* s_n14B0E62F0 = (void*)(long long)(1 << g_0000000149AF3FA4);
    int nLocal1 = g_0000000149AF3FA4 + 2;
    while (nArg1 >> nLocal1 > 1)
    {
        ++nLocal1;
    }
    if (nArg1 > (long long)((1 << nLocal1 + 1) - 64))
        return (void*)((long long)(1 << nLocal1 + 1) - nArg1 + 64);
    if (nArg1 < (long long)((1 << nLocal1) + 64))
        return (void*)((long long)(1 << nLocal1) - nArg1 + 64);
    return nullptr;
}
