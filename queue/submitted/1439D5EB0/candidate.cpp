// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001439D5DF0(void*, void*);   // 0x00000001439D5DF0

// 0x00000001439D5EB0
int sub_00000001439D5EB0(void** pArg1, void* pArg2, void* pArg3)
{
    if (pArg1)
        *pArg1 = sub_00000001439D5DF0(pArg2, pArg3);
    else
        return 22;
    return *pArg1 ? 0 : 12;
}
