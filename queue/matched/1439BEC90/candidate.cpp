// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000143776840(void*, void*);   // 0x0000000143776840

// 0x00000001439BEC90
bool sub_00000001439BEC90(void** pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014033DC20(pArg2);
    void* pLocal2 = *pArg1;
    return sub_0000000143776840(pLocal2, pLocal1) != nullptr;
}
