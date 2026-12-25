// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_00000001478CCE41[];   // 0x00000001478CCE41
extern int g_0000000149A51B60;   // 0x0000000149A51B60
float sub_000000014294E2A0(void*, void*);   // 0x000000014294E2A0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_0000000142952790(void*, void*, int, int, void*);   // 0x0000000142952790
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
int sub_0000000142994530();   // 0x0000000142994530

// 0x00000001429F6D10
int sub_00000001429F6D10(void* pArg1)
{
    if (!sub_0000000142991060((void*)"Example: Auto-resizing window", pArg1, 64))
        return sub_0000000142994530();
    sub_000000014294E2A0((void*)"Window will resize every-frame to the size of its content.\nNote that you probably don't want to query the window size to\noutput your content because that would create a feedback loop.", nullptr);
    sub_0000000142952790((void*)"Number of lines", &g_0000000149A51B60, 1, 20, (void*)"%d");
    for (int nLocal1 = 0; nLocal1 < g_0000000149A51B60; ++nLocal1)
    {
        sub_000000014294E2D0((void*)"%*sThis is line %d", nLocal1 << 2, g_00000001478CCE41, nLocal1);
    }
    return sub_0000000142994530();
}
