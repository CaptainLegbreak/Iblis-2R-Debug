// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149D39C40;   // 0x0000000149D39C40
extern int g_0000000149D39C44;   // 0x0000000149D39C44
extern int g_0000000149D39C4C;   // 0x0000000149D39C4C
void sub_00000001403F5DA0();   // 0x00000001403F5DA0
void sub_0000000140B96F80(int);   // 0x0000000140B96F80

// 0x00000001403F5AD0
void sub_00000001403F5AD0()
{
    if (g_0000000149D39C44 != 0)
    {
        g_0000000149D39C44 = 0;
        return;
    }
    g_0000000149D39C4C = 1;
    sub_00000001403F5DA0();
    sub_0000000140B96F80(g_0000000149D39C40);
}
