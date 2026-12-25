// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B0865B1;   // 0x000000014B0865B1
extern unsigned char g_000000014B0865B2;   // 0x000000014B0865B2
void sub_000000014372B590();   // 0x000000014372B590
void sub_0000000143731990();   // 0x0000000143731990

// 0x000000014372B710
void sub_000000014372B710()
{
    if (g_000000014B0865B1 == 0)
        return;
    sub_0000000143731990();
    g_000000014B0865B2 = 1;
    sub_000000014372B590();
}
