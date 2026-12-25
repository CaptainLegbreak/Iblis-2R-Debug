// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B89BC78[];   // 0x000000014B89BC78
void* sub_00000001450D7AB0(void*);   // 0x00000001450D7AB0
void* sub_00000001451264B0();   // 0x00000001451264B0

// 0x0000000145126560
bool sub_0000000145126560()
{
    void* pLocal1;
    return !sub_00000001450D7AB0(g_000000014B89BC78) || !(pLocal1 = sub_00000001451264B0(), sub_00000001450D7AB0(g_000000014B89BC78) != pLocal1);
}
