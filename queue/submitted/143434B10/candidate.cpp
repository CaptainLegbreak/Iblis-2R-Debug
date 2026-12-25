// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143434B10)();

extern Fn_143434B10 g_000000014B079A50[];   // 0x000000014B079A50
void sub_0000000143434AC0(int);   // 0x0000000143434AC0

// 0x0000000143434B10
unsigned char sub_0000000143434B10()
{
    int nLocal1 = -1;
    int nLocal2 = -1;
    ++nLocal1;
    for (; nLocal1 < 8; ++nLocal1)
    {
        sub_0000000143434AC0(nLocal1);
    }
    ++nLocal2;
    for (; nLocal2 < 22; ++nLocal2)
    {
        if (g_000000014B079A50[nLocal2])
        {
            g_000000014B079A50[nLocal2]();
            g_000000014B079A50[nLocal2] = nullptr;
        }
    }
    return 1;
}
