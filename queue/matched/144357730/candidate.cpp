// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000148A2DAC8;   // 0x0000000148A2DAC8
int sub_00000001443582B0(int);   // 0x00000001443582B0
int sub_00000001443582C0(int);   // 0x00000001443582C0
bool sub_000000014435F3F0(unsigned char, int);   // 0x000000014435F3F0

// 0x0000000144357730
void sub_0000000144357730(short* pArg1, bool* pArg2, int nArg3)
{
    short nLocal1 = sub_00000001443582B0(sub_00000001443582C0(pArg1[0] * g_0000000148A2DAC8));
    nLocal1 = sub_00000001443582B0(sub_00000001443582C0(nLocal1 * g_0000000148A2DAC8));
    int nLocal2 = nLocal1 + 8 >> 4;
    for (int nLocal3 = 0; nLocal3 < 4; ++nLocal3)
    {
        pArg2[0] = sub_000000014435F3F0(pArg2[0], nLocal2);
        pArg2[1] = sub_000000014435F3F0(pArg2[1], nLocal2);
        pArg2[2] = sub_000000014435F3F0(pArg2[2], nLocal2);
        pArg2[3] = sub_000000014435F3F0(pArg2[3], nLocal2);
        pArg2 = (bool*)((long long)pArg2 + (long long)nArg3);
    }
}
