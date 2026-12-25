// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014AF74BE8[];   // 0x000000014AF74BE8
void* sub_00000001415655F0(void*, void*, void*);   // 0x00000001415655F0

// 0x00000001419C9190
void* sub_00000001419C9190(void* pArg1, void* pArg2)
{
    if (pArg2)
        return sub_00000001415655F0(g_000000014AF74BE8, pArg2, (void*)1);
    else
        return nullptr;
}
