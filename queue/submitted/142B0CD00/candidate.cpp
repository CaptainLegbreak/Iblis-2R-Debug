// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern bool g_0000000149A59411;   // 0x0000000149A59411
extern int g_000000014ADD2A18;   // 0x000000014ADD2A18

// 0x0000000142B0CD00
void sub_0000000142B0CD00()
{
    int nLocal1 = 0;
    g_0000000149A59411 = !g_0000000149A59411;
    if (g_0000000149A59411)
    {
        nLocal1 |= 1;
        nLocal1 |= 2;
        nLocal1 |= 4;
        nLocal1 |= 8;
        nLocal1 |= 16;
        nLocal1 |= 32;
    }
    g_000000014ADD2A18 = nLocal1;
}
