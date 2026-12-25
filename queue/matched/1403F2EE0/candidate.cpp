// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_00000001499557E8;   // 0x00000001499557E8
extern int g_00000001499557EC;   // 0x00000001499557EC
extern void* g_0000000149D2BAB0;   // 0x0000000149D2BAB0
extern int g_0000000149D35D88;   // 0x0000000149D35D88
void sub_000000014036AE60();   // 0x000000014036AE60
void sub_000000014048DD40(void*, int, int, int, int);   // 0x000000014048DD40

// 0x00000001403F2EE0
void sub_00000001403F2EE0(int nArg1)
{
    g_0000000149D35D88 = nArg1;
    int nLocal1 = g_00000001499557E8 / 4;
    switch (nArg1)
    {
    case 0:
        sub_000000014048DD40(g_0000000149D2BAB0, 0, 0, g_00000001499557E8, g_00000001499557EC);
        break;
    case 1:
        sub_000000014048DD40(g_0000000149D2BAB0, -nLocal1, 0, g_00000001499557E8 - nLocal1, g_00000001499557EC);
        break;
    case 2:
        sub_000000014048DD40(g_0000000149D2BAB0, nLocal1, 0, g_00000001499557E8 + nLocal1, g_00000001499557EC);
        break;
    case 3:
        sub_000000014048DD40(g_0000000149D2BAB0, 0, 0, g_00000001499557E8, g_00000001499557EC);
        sub_000000014036AE60();
    }
}
