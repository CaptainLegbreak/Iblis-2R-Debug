// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned short g_000000014995B600;   // 0x000000014995B600
extern int g_0000000149D5F760;   // 0x0000000149D5F760
bool sub_00000001404BAA00(int, int);   // 0x00000001404BAA00

// 0x00000001404BA760
bool sub_00000001404BA760(unsigned short nArg1, int nArg2)
{
    g_000000014995B600 = nArg1;
    g_0000000149D5F760 = nArg2;
    if (nArg1 == 0xFFFF)
    {
        sub_00000001404BAA00(11, 0);
        sub_00000001404BAA00(8, 0);
        sub_00000001404BAA00(24, 0);
        sub_00000001404BAA00(21, 0);
        return sub_00000001404BAA00(43, 0);
    }
}
