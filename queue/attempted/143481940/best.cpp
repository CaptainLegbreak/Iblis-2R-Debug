// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143481940)();

extern Fn_143481940 g_000000014B079F30[];   // 0x000000014B079F30

// 0x0000000143481940
unsigned char sub_0000000143481940()
{
    int nLocal1 = -1;
    while ((++nLocal1) < 30)
    {
        if (g_000000014B079F30[nLocal1])
        {
            g_000000014B079F30[nLocal1]();
            g_000000014B079F30[nLocal1] = nullptr;
        }
    }
    return 1;
}
