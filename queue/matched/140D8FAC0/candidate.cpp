// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000149EAA300;   // 0x0000000149EAA300
extern void* g_0000000149EAA308;   // 0x0000000149EAA308

// 0x0000000140D8FAC0
void sub_0000000140D8FAC0(void* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 != 0)
    {
        g_0000000149EAA300 = 1;
        g_0000000149EAA308 = pArg2;
        return;
    }
    g_0000000149EAA300 = 0;
}
