// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000143795470(void*);   // 0x0000000143795470
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x000000014372F940
bool sub_000000014372F940(void** pArg1)
{
    void* pLocal1 = operator new(40);
    *pArg1 = pLocal1;
    return sub_0000000143795470(*pArg1);
}
