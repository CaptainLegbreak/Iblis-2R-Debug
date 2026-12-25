// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000148A32930[];   // 0x0000000148A32930
int sub_00000001444AA790(unsigned char, int, int);   // 0x00000001444AA790

// 0x00000001444AA810
void* sub_00000001444AA810(unsigned char nArg1, int nArg2, short* pArg3)
{
    int nLocal1 = g_0000000148A32930[(unsigned long long)(unsigned int)nArg1] << 2;
    return &pArg3[sub_00000001444AA790(nArg1, nArg2, nLocal1)];
}
