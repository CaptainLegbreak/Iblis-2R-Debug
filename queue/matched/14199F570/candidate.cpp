// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014AF73410;   // 0x000000014AF73410
bool sub_000000014197C7B0();   // 0x000000014197C7B0
bool sub_000000014197C8F0();   // 0x000000014197C8F0
bool sub_000000014199F2F0();   // 0x000000014199F2F0
bool sub_000000014199F4C0();   // 0x000000014199F4C0
void sub_000000014378FA70(void*);   // 0x000000014378FA70

// 0x000000014199F570
int sub_000000014199F570(void* pArg1)
{
    sub_000000014378FA70((void*)"Fog:PlatformServicesInitThread");
    bool bLocal1 = sub_000000014197C7B0();
    if (!bLocal1)
    {
        g_000000014AF73410 = 2;
        return 0;
    }
    bLocal1 = sub_000000014197C8F0();
    if (!bLocal1)
    {
        g_000000014AF73410 = 2;
        return 0;
    }
    bLocal1 = sub_000000014199F2F0();
    if (!bLocal1)
    {
        g_000000014AF73410 = 2;
        return 0;
    }
    bLocal1 = sub_000000014199F4C0();
    if (!bLocal1)
    {
        g_000000014AF73410 = 2;
        return 0;
    }
    return 0;
}
