// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014AA54EF0;   // 0x000000014AA54EF0
extern int g_000000014AA54EF4;   // 0x000000014AA54EF4
int sub_000000014041DF40(int);   // 0x000000014041DF40

// 0x0000000141135660
int sub_0000000141135660(int nArg1, int nArg2)
{
    int nLocal1 = nArg1 - g_000000014AA54EF0;
    if (sub_000000014041DF40(nLocal1) > 0x320000)
        return 0;
    int nLocal2 = nArg2 - g_000000014AA54EF4;
    if (sub_000000014041DF40(nLocal2) > 0x320000)
        return 0;
    return 1;
}
