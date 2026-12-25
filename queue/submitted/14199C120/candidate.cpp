// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern bool g_000000014AF733C0;   // 0x000000014AF733C0
void sub_000000014197CB50();   // 0x000000014197CB50

// 0x000000014199C120
void sub_000000014199C120()
{
    g_000000014AF733C0 = !g_000000014AF733C0;
    if (g_000000014AF733C0)
        sub_000000014197CB50();
}
