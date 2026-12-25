// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_00000001481F1DB0[];   // 0x00000001481F1DB0
extern char g_000000014B07A078[];   // 0x000000014B07A078
int sub_0000000143492910(void*, void*);   // 0x0000000143492910

// 0x0000000143492BA0
int sub_0000000143492BA0(int nArg1)
{
    for (int nLocal1 = 0; nLocal1 < 33; ++nLocal1)
    {
        int nLocal2 = sub_0000000143492910(g_000000014B07A078, g_00000001481F1DB0[nLocal1]) + 9;
        if (nLocal2 > nArg1)
            nArg1 = nLocal2;
    }
    return nArg1;
}
