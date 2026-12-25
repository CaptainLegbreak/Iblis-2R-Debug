// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned short g_0000000148350340[];   // 0x0000000148350340

// 0x00000001439536B0
void sub_00000001439536B0(unsigned short* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < 16; ++nLocal1)
    {
        pArg1[nLocal1] = g_0000000148350340[(unsigned long long)(unsigned int)pArg1[nLocal1]];
    }
}
