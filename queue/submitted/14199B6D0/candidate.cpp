// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* sub_00000001419FA770(void*);   // 0x00000001419FA770

// 0x000000014199B6D0
bool sub_000000014199B6D0(void*** pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001419FA770(**pArg1);
    void* pLocal2 = sub_00000001419FA770(pArg2);
    return sub_000000014034CF20(pLocal2, pLocal1);
}
