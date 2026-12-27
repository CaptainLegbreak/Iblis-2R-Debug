// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B086590[];   // 0x000000014B086590
int sub_00000001437263C0(void*);   // 0x00000001437263C0
void* sub_0000000143726C60(void*, void*);   // 0x0000000143726C60

// 0x0000000143726810
bool sub_0000000143726810(void* hotkeys)
{
    void* entry = *(void**)sub_0000000143726C60(g_000000014B086590, &hotkeys);
    if (entry)
        sub_00000001437263C0(hotkeys);
    return entry != nullptr;
}
