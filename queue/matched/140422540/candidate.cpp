// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_0000000149D3DBE8;   // 0x0000000149D3DBE8
extern unsigned char g_0000000149D3DC00;   // 0x0000000149D3DC00
void* sub_00000001406014D0(void*, void*, int, int);   // 0x00000001406014D0
// iblis: differs its result is read at the size this caller uses

// 0x0000000140422540
void sub_0000000140422540(void** pArg1, int nArg2)
{
    if (!pArg1 || !pArg1[0])
        return;
    g_0000000149D3DC00 = 0;
    g_0000000149D3DBE8 = sub_00000001406014D0(pArg1[0], nullptr, 0, 1);
    g_0000000149D3DC00 = 1;
}
