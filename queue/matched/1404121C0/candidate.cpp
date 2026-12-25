// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149D3B2D0;   // 0x0000000149D3B2D0
extern int g_0000000149D3D4DC;   // 0x0000000149D3D4DC
extern int g_0000000149D3D4E0;   // 0x0000000149D3D4E0

// 0x00000001404121C0
int sub_00000001404121C0()
{
    if (g_0000000149D3B2D0 == 1 && g_0000000149D3D4DC == 1)
    {
        if (g_0000000149D3D4E0 == 0)
            g_0000000149D3D4DC = 2;
        else
            g_0000000149D3D4DC = 0;
    }
    return g_0000000149D3D4DC;
}
