// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000148A23330[];   // 0x0000000148A23330

// 0x00000001441D1010
void sub_00000001441D1010(unsigned char* pArg1, int nArg2, unsigned char* pArg3)
{
    while (nArg2-- != 0)
    {
        *pArg3 = g_0000000148A23330[*pArg3 ^ *pArg1];
        ++pArg1;
    }
}
