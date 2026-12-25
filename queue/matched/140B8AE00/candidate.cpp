// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Owner_1402BC040;

extern int g_0000000145D00630[];   // 0x0000000145D00630
void sub_0000000140B629A0(unsigned char, Owner_1402BC040*, int, int, int, int, bool);   // 0x0000000140B629A0

// 0x0000000140B8AE00
void sub_0000000140B8AE00(unsigned char nArg1, Owner_1402BC040* pArg2)
{
    int nLocal1 = 5;
    int nLocal2 = 5;
    int nLocal3 = 25;
    for (int nLocal4 = 0; nLocal4 < 25; ++nLocal4)
    {
        sub_0000000140B629A0(nArg1, pArg2, nLocal4 % 5 * 3, nLocal4 / 5 * 3, g_0000000145D00630[nLocal4], -1, false);
    }
}
