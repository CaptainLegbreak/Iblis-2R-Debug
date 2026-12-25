// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000148A40D20[];   // 0x0000000148A40D20

// 0x0000000144482D00
int sub_0000000144482D00(int* pArg1, unsigned char nArg2)
{
    return (unsigned int)(pArg1[0] * g_0000000148A40D20[(unsigned long long)(unsigned int)nArg2] + pArg1[1] * g_0000000148A40D20[255 - nArg2]) >> 8;
}
