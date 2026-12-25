// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149D5B9BC;   // 0x0000000149D5B9BC
int sub_00000001404933B0(int);   // 0x00000001404933B0
void sub_0000000140493850(int);   // 0x0000000140493850
void sub_0000000140493980(int);   // 0x0000000140493980
int sub_00000001404939B0();   // 0x00000001404939B0
// iblis: differs its result is used here

// 0x0000000140492260
int sub_0000000140492260()
{
    g_0000000149D5B9BC = g_0000000149D5B9BC == 0 ? 1 : 0;
    if (g_0000000149D5B9BC != 0)
    {
        sub_0000000140493980(0);
        sub_0000000140493850(0);
        return sub_00000001404939B0();
    }
    return sub_00000001404933B0(1);
}
