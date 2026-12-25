// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014ADD2A18;   // 0x000000014ADD2A18

// 0x0000000142B06B10
void sub_0000000142B06B10()
{
    int nLocal1 = g_000000014ADD2A18;
    if (nLocal1 & 8)
        nLocal1 &= -9;
    else
        nLocal1 |= 8;
    g_000000014ADD2A18 = nLocal1;
}
