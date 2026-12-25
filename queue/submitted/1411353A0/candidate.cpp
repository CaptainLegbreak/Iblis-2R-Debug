// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014A8ECFF0;   // 0x000000014A8ECFF0
extern int g_000000014A8ECFF4;   // 0x000000014A8ECFF4
extern int g_000000014AA4CEF0[];   // 0x000000014AA4CEF0
extern int g_000000014AA54EF0;   // 0x000000014AA54EF0
extern int g_000000014AA54EF4;   // 0x000000014AA54EF4

// 0x00000001411353A0
void sub_00000001411353A0(int nArg1, int nArg2, int nArg3, int* pArg4, int* pArg5)
{
    int nLocal1 = (nArg1 - g_000000014AA54EF0) * 24 >> 16;
    int nLocal2 = (nArg2 - g_000000014AA54EF4) * 24 >> 16;
    int nLocal3 = nLocal1 * -724 + nLocal2 * 724;
    int nLocal4 = nLocal1 * 724 - nLocal2 * -724;
    int nLocal5 = nArg3 * 0x4CC;
    int nLocal6 = -nLocal4 * 512 + nLocal5 * 886 >> 10;
    int nLocal7 = nLocal4 * 886 + nLocal5 * 512 >> 20;
    int nLocal8 = g_000000014AA4CEF0[nLocal7 + 0x1000 & 0x1FFF];
    int nLocal9 = nLocal3 * nLocal8 >> 20;
    *pArg4 = nLocal9 + g_000000014A8ECFF0 / 2;
    int nLocal10 = nLocal6 * nLocal8 >> 20;
    *pArg5 = nLocal10 + g_000000014A8ECFF4 / 2 - 32;
}
