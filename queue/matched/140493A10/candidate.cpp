// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149D5B974;   // 0x0000000149D5B974
extern int g_0000000149D5B98C;   // 0x0000000149D5B98C
extern int g_0000000149D5B9AC;   // 0x0000000149D5B9AC
void sub_0000000140493980(int);   // 0x0000000140493980
int sub_00000001404939B0();   // 0x00000001404939B0

// 0x0000000140493A10
void sub_0000000140493A10(int nArg1, int nArg2)
{
    if (g_0000000149D5B974 != 0 && nArg1 != 0)
        g_0000000149D5B974 = 0;
    if (g_0000000149D5B9AC != 0 && nArg1 == 0)
        sub_0000000140493980(0);
    if (nArg1 != g_0000000149D5B98C || nArg2 != 0)
        sub_00000001404939B0();
    g_0000000149D5B98C = nArg1;
}
