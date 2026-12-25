// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000142A17520(void*, int, void*, void*, void*);   // 0x0000000142A17520
// iblis: differs this caller does not show the class behind the pointer
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142A17440
void* sub_0000000142A17440(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(816);
    return pLocal1 ? sub_0000000142A17520(pLocal1, 0, pArg1, pArg2, pArg3) : nullptr;
}
