// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014B891A30[];   // 0x000000014B891A30

// 0x000000014447F680
void sub_000000014447F680()
{
    g_000000014B891A30[0] = 0;
    for (int nLocal1 = 1; nLocal1 < 512; ++nLocal1)
    {
        g_000000014B891A30[nLocal1] = 0x80000 / nLocal1;
    }
}
