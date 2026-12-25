// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void operator delete(void*, unsigned long long);   // 0x00000001437D55F0

// 0x0000000142A13040
void sub_0000000142A13040(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    operator delete(pLocal1, 16);
}
