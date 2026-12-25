// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149C756A0[];   // 0x0000000149C756A0

// 0x0000000143BB7070
int sub_0000000143BB7070(unsigned char* pArg1, int nArg2)
{
    unsigned int nLocal1 = 0xFFFFFFFF;
    for (int nLocal2 = 0; nLocal2 < nArg2; ++nLocal2)
    {
        nLocal1 = nLocal1 >> 8 ^ g_0000000149C756A0[(unsigned long long)(pArg1[nLocal2] ^ nLocal1 & 0xFF)];
    }
    return ~nLocal1;
}
