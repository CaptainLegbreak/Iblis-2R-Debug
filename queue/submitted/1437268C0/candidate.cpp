// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B086590[];   // 0x000000014B086590
void* sub_0000000143729990(void*);   // 0x0000000143729990
void* sub_0000000143729B90(void*);   // 0x0000000143729B90

// 0x00000001437268C0
void* sub_00000001437268C0()
{
    if (!sub_0000000143729B90(g_000000014B086590))
        return nullptr;
    return *(void**)sub_0000000143729990(g_000000014B086590);
}
