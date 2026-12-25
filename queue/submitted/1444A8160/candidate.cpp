// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000148A2EA80[];   // 0x0000000148A2EA80
int sub_00000001444A4270(void*, void*, int);   // 0x00000001444A4270

// 0x00000001444A8160
int sub_00000001444A8160(short* pArg1, void* pArg2, int nArg3, int nArg4, unsigned char* pArg5)
{
    int nLocal1 = pArg5[pArg1[nArg3]];
    pArg5[pArg1[nArg3]] = g_0000000148A2EA80[nArg4];
    int nLocal2 = sub_00000001444A4270(pArg2, pArg5, nArg3 + 1);
    pArg5[pArg1[nArg3]] = (unsigned char)nLocal1;
    return nLocal2;
}
