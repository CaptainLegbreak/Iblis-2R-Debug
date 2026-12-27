// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_0000000149406C50[];   // 0x0000000149406C50

// 0x000000014536B1C0
void* sub_000000014536B1C0(unsigned int platform)
{
    if (platform < 13)
        return g_0000000149406C50[(unsigned long long)platform];
    return (void*)"Unknown";
}
