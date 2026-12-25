// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000145CFEB30[];   // 0x0000000145CFEB30

// 0x0000000140B7C2B0
void* sub_0000000140B7C2B0(int nArg1, int nArg2)
{
    int nLocal1 = nArg2 - nArg1 & 7;
    return &g_0000000145CFEB30[nLocal1 << 3];
}
