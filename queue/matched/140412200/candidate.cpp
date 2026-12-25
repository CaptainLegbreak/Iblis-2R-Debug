// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149D3B2D0;   // 0x0000000149D3B2D0
extern int g_0000000149D3D4DC;   // 0x0000000149D3D4DC
extern int g_0000000149D3D4E0;   // 0x0000000149D3D4E0

// 0x0000000140412200
int sub_0000000140412200(int nArg1)
{
    if (g_0000000149D3B2D0 == 1 && nArg1 == 1)
    {
        if (g_0000000149D3D4E0 == 0)
            nArg1 = 2;
        else
            nArg1 = 0;
        g_0000000149D3D4DC = 1;
    }
    g_0000000149D3D4E0 = nArg1;
    g_0000000149D3D4DC = nArg1;
    return g_0000000149D3D4DC;
}
