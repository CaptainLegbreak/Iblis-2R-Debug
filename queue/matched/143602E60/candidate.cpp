// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B07BEE0[];   // 0x000000014B07BEE0
void* sub_00000001403A6350(void*, int);   // 0x00000001403A6350

// 0x0000000143602E60
void* sub_0000000143602E60(unsigned char nArg1)
{
    long long nLocal1 = (long long)sub_00000001403A6350(g_000000014B07BEE0, 0);
    nLocal1 &= 0xFFFFFFFFFFFFFF;
    nLocal1 = nLocal1 | (unsigned long long)(unsigned int)nArg1 << 56;
    long long nLocal2 = nLocal1;
    return (void*)nLocal2;
}
