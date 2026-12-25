// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B0865B0;   // 0x000000014B0865B0
extern int g_000000014B0865B4;   // 0x000000014B0865B4
void sub_000000014372DFE0();   // 0x000000014372DFE0
void sub_00000001437317A0();   // 0x00000001437317A0

// 0x0000000143731990
void sub_0000000143731990()
{
    if (!g_000000014B0865B0)
    {
        sub_000000014372DFE0();
        ++g_000000014B0865B4;
        sub_00000001437317A0();
        g_000000014B0865B0 = 1;
    }
}
