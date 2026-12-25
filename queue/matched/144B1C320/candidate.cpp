// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014B897090;   // 0x000000014B897090
void* sub_0000000144B1DBD0(void*, int);   // 0x0000000144B1DBD0
void sub_0000000144B39F00();   // 0x0000000144B39F00

// 0x0000000144B1C320
void sub_0000000144B1C320()
{
    if (g_000000014B897090)
    {
        sub_0000000144B39F00();
        void* pLocal1 = g_000000014B897090;
        void* pLocal2;
        if (pLocal1)
            pLocal2 = sub_0000000144B1DBD0(pLocal1, 1);
        else
            pLocal2 = nullptr;
        g_000000014B897090 = nullptr;
    }
}
