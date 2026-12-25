// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000145D01448[];   // 0x0000000145D01448

// 0x0000000140B90290
void* sub_0000000140B90290(unsigned char nArg1, unsigned char nArg2)
{
    unsigned char nLocal1 = (unsigned char)(nArg1 - nArg2 & 3);
    return (void*)((long long)g_0000000145D01448 + (long long)(nLocal1 << 2));
}
