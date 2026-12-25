// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014B83A670;   // 0x000000014B83A670
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50

// 0x0000000143EC09A0
void sub_0000000143EC09A0()
{
    g_000000014B83A670 = g_000000014B83A670 == 0 ? 1 : 0;
    sub_0000000141969E50((void*)"Draw Mode: %d\n", g_000000014B83A670);
}
