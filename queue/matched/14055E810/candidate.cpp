// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* GetItemInCursor();   // 0x000000014054CA80
bool sub_00000001406984E0(void*);   // 0x00000001406984E0

// 0x000000014055E810
bool sub_000000014055E810(void* pArg1)
{
    void* pLocal1 = GetItemInCursor();
    if (pLocal1)
        sub_00000001406984E0(pLocal1);
    return pLocal1 != nullptr;
}
