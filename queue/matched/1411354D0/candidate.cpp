// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014A8ECFF0;   // 0x000000014A8ECFF0
extern int g_000000014A8ECFF4;   // 0x000000014A8ECFF4
extern int g_000000014AA4CEF0[];   // 0x000000014AA4CEF0
extern int g_000000014AA54EF0;   // 0x000000014AA54EF0
extern int g_000000014AA54EF4;   // 0x000000014AA54EF4
void sub_0000000141135730(int);   // 0x0000000141135730

// 0x00000001411354D0
void sub_00000001411354D0(int nArg1, int nArg2, int nArg3, int* pArg4, int* pArg5, int nArg6)
{
    int nLocal1 = (nArg1 - g_000000014AA54EF0) * 24 >> 16;
    int nLocal2 = (nArg2 - g_000000014AA54EF4) * 24 >> 16;
    int nLocal3 = nLocal1 * -724 + nLocal2 * 724;
    int nLocal4 = nLocal1 * 724 - nLocal2 * -724;
    int nLocal5 = -nLocal4 * 512 >> 10;
    int nLocal6 = nLocal4 * 886 >> 20;
    int nLocal7 = g_000000014AA4CEF0[nLocal6 + 0x1000 & 0x1FFF];
    int nLocal8 = nLocal5 * nLocal7 >> 20;
    int nLocal9 = nLocal3 * nLocal7 >> 20;
    *pArg4 = nLocal9 + g_000000014A8ECFF0 / 2;
    *pArg5 = nLocal8 + g_000000014A8ECFF4 / 2 - 16;
    nLocal7 = g_000000014AA4CEF0[nLocal6 + 0x1080 & 0x1FFF];
    int nLocal10 = nLocal8 - ((nLocal5 + 0x37400) * nLocal7 >> 20);
    if (nArg6 != 0)
        nLocal10 = nLocal10 * 0x4CC >> 10;
    else
        nLocal10 = nLocal10 * 0x466 >> 10;
    sub_0000000141135730(nLocal10);
}
