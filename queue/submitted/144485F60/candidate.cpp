// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000148A40D20[];   // 0x0000000148A40D20
int sub_0000000144482D00(void*, unsigned char);   // 0x0000000144482D00

// 0x0000000144485F60
int sub_0000000144485F60(void* pArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4)
{
    int nLocal1 = sub_0000000144482D00(pArg1, nArg2);
    int nLocal2 = sub_0000000144482D00(pArg1, nArg3);
    int nLocal3 = ((unsigned int)(g_0000000148A40D20[255 - nArg4] - g_0000000148A40D20[(unsigned long long)(unsigned int)nArg4]) >> 8) + 8;
    return nLocal1 - nLocal2 - nLocal3;
}
