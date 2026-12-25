// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000148A46C30[];   // 0x0000000148A46C30
extern int g_0000000148A46DD0[];   // 0x0000000148A46DD0
extern int g_0000000148A46F70[];   // 0x0000000148A46F70
int sub_00000001444A9D70(int);   // 0x00000001444A9D70

// 0x00000001444AC400
void sub_00000001444AC400(int nArg1, int* pArg2, int* pArg3)
{
    int nLocal1 = (nArg1 >> 2) + 8;
    int nLocal2 = sub_00000001444A9D70(nLocal1) - 3;
    int nLocal3 = (nLocal1 >> nLocal2 & 7) + nLocal2 * 8;
    int nLocal4 = 0x400;
    int nLocal5 = nArg1 - g_0000000148A46F70[nLocal3] << 10 >> nLocal2 + 2;
    int nLocal6 = nLocal4 - nLocal5;
    *pArg2 = g_0000000148A46C30[nLocal3] * nLocal6 + g_0000000148A46C30[nLocal3 + 1] * nLocal5 >> 10;
    *pArg3 = g_0000000148A46DD0[nLocal3] * nLocal6 + g_0000000148A46DD0[nLocal3 + 1] * nLocal5 >> 10;
}
