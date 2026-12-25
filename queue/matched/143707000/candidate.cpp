// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014B085FA4;   // 0x000000014B085FA4
extern int g_000000014B085FA8;   // 0x000000014B085FA8
int sub_0000000143706EF0();   // 0x0000000143706EF0

// 0x0000000143707000
int sub_0000000143707000()
{
    if (g_000000014B085FA4 == 0)
    {
        g_000000014B085FA8 = sub_0000000143706EF0();
        g_000000014B085FA4 = 1;
    }
    return g_000000014B085FA8;
}
