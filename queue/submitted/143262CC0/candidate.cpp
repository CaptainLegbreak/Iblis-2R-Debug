// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014818BF68[];   // 0x000000014818BF68

// 0x0000000143262CC0
int sub_0000000143262CC0(unsigned int nArg1)
{
    if ((int)nArg1 < 0 || (int)nArg1 >= 128)
        return 0;
    unsigned int nLocal1 = nArg1;
    return g_000000014818BF68[(unsigned long long)(nLocal1 >> 3)] & 1 << (nLocal1 & 7);
}
