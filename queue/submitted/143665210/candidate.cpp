// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014B07BF0C;   // 0x000000014B07BF0C
extern int g_000000014B07BF10;   // 0x000000014B07BF10
void sub_000000014367D560();   // 0x000000014367D560
void sub_0000000143685DA0();   // 0x0000000143685DA0
void sub_000000014369A4F0(int);   // 0x000000014369A4F0

// 0x0000000143665210
void sub_0000000143665210()
{
    if (g_000000014B07BF0C == 0)
        return;
    --g_000000014B07BF0C;
    if (g_000000014B07BF0C != 0)
        return;
    sub_0000000143685DA0();
    sub_000000014367D560();
    sub_000000014369A4F0(g_000000014B07BF10);
    do
    {
    } while (0);
    g_000000014B07BF10 = 0;
}
