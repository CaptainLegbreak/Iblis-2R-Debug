// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001434D0DF0(void*);   // 0x00000001434D0DF0

// 0x00000001419A8760
void sub_00000001419A8760(void** pArg1)
{
    if (!*pArg1)
        return;
    sub_00000001434D0DF0(*pArg1);
    *pArg1 = nullptr;
}
