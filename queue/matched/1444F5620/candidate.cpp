// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned short g_0000000148A48AC0[];   // 0x0000000148A48AC0

// 0x00000001444F5620
int sub_00000001444F5620(int* pArg1, unsigned char nArg2)
{
    return pArg1[0] * g_0000000148A48AC0[(unsigned long long)(unsigned int)nArg2] + pArg1[1] * g_0000000148A48AC0[256 - nArg2];
}
