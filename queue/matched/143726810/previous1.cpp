// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B086590[];   // 0x000000014B086590
int sub_00000001437263C0(void*);   // 0x00000001437263C0
void* sub_0000000143726C60(void*, void*);   // 0x0000000143726C60

// 0x0000000143726810
bool sub_0000000143726810(void* pArg1)
{
    void* pLocal1 = *(void**)sub_0000000143726C60(g_000000014B086590, &pArg1);
    if (pLocal1)
        sub_00000001437263C0(pArg1);
    return pLocal1 != nullptr;
}
