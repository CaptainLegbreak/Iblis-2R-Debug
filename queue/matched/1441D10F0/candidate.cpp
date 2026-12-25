// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000148A23430[];   // 0x0000000148A23430

// 0x00000001441D10F0
int sub_00000001441D10F0(unsigned char* pArg1, int nArg2)
{
    unsigned int nLocal1 = 0;
    while (nArg2-- != 0)
    {
        nLocal1 = (nLocal1 << 8 ^ g_0000000148A23430[(unsigned long long)(nLocal1 >> 8 ^ *pArg1)]) & 0xFFFF;
        ++pArg1;
    }
    return nLocal1;
}
