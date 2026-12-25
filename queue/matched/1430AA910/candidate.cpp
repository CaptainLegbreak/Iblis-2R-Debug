// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001430AA6F0(void*);   // 0x00000001430AA6F0
void* sub_00000001430AA750(void*);   // 0x00000001430AA750

// 0x00000001430AA910
void* sub_00000001430AA910(void** pArg1, void* pArg2)
{
    return sub_00000001430AA6F0(pArg2) && *(void**)sub_00000001430AA750(pArg2) ? *(void**)sub_00000001430AA750(pArg2) : *pArg1;
}
