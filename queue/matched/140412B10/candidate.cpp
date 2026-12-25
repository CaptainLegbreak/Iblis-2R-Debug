// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149D3B2D0;   // 0x0000000149D3B2D0
extern bool g_0000000149D3B2D5;   // 0x0000000149D3B2D5
void sub_0000000140412150(unsigned char);   // 0x0000000140412150
void sub_00000001404139F0();   // 0x00000001404139F0

// 0x0000000140412B10
void sub_0000000140412B10(int nArg1)
{
    g_0000000149D3B2D5 = nArg1 == 1;
    if (nArg1 != g_0000000149D3B2D0)
    {
        if (nArg1 == 0)
            g_0000000149D3B2D0 = 0;
        else
            g_0000000149D3B2D0 = 1;
        sub_00000001404139F0();
        sub_0000000140412150(1);
    }
}
