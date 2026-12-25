// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B021BD0;   // 0x000000014B021BD0
void* sub_0000000142E0C5E0();   // 0x0000000142E0C5E0
void sub_0000000142E58530(void*, ...);   // 0x0000000142E58530
bool sub_0000000144717440();   // 0x0000000144717440

// 0x0000000142E1E060
unsigned char sub_0000000142E1E060()
{
    if (!g_000000014B021BD0)
    {
        sub_0000000142E58530((void*)"%s ALREADY RELEASED, OR NOT YET INITIALIZED: Cannot call Shutdown() multiple times without calling Startup() in-between !\n", sub_0000000142E0C5E0());
        return 0;
    }
    if (sub_0000000144717440())
    {
        g_000000014B021BD0 = 0;
        return 1;
    }
    return 0;
}
