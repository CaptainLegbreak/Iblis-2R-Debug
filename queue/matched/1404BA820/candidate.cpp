// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000149D5F93E;   // 0x0000000149D5F93E
extern int g_0000000149D5F943;   // 0x0000000149D5F943
extern int g_0000000149D5F94C;   // 0x0000000149D5F94C
void sub_00000001404C23C0();   // 0x00000001404C23C0

// 0x00000001404BA820
void sub_00000001404BA820(int nArg1)
{
    if (g_0000000149D5F94C == 0)
        return;
    if (g_0000000149D5F93E == 1 && nArg1 == g_0000000149D5F943)
        sub_00000001404C23C0();
}
