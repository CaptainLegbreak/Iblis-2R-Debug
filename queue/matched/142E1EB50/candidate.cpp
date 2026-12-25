// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B021BD0;   // 0x000000014B021BD0
void* sub_0000000142E0C5E0();   // 0x0000000142E0C5E0
void sub_0000000142E58530(void*, ...);   // 0x0000000142E58530
bool sub_0000000144717310(void*);   // 0x0000000144717310

// 0x0000000142E1EB50
unsigned char sub_0000000142E1EB50(void* pArg1, void* pArg2)
{
    if (g_000000014B021BD0)
    {
        sub_0000000142E58530((void*)"%s ALREADY INITIALIZED: Cannot call Startup() multiple times without calling Shutdown() in-between !\n", sub_0000000142E0C5E0());
        return 0;
    }
    if (sub_0000000144717310(pArg2))
    {
        g_000000014B021BD0 = 1;
        return 1;
    }
    return 0;
}
