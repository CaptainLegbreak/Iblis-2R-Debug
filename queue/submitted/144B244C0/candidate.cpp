// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000144B24BD0(void*);   // 0x0000000144B24BD0
void* sub_0000000144F17640(void*, int, void*, void*, void*);   // 0x0000000144F17640

// 0x0000000144B244C0
bool sub_0000000144B244C0(void** pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5)
{
    sub_0000000144B24BD0(pArg1);
    *pArg1 = sub_0000000144F17640(pArg2, nArg3, pArg4, pArg5, nullptr);
    return *pArg1 != nullptr;
}
