// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143DF0DD0(void*, void*);   // 0x0000000143DF0DD0
void* sub_0000000143DF1B40(void*);   // 0x0000000143DF1B40

// 0x0000000143DF1770
void* sub_0000000143DF1770(void* pArg1)
{
    void* pLocal1 = operator new(0xA848);
    sub_0000000143DF0DD0(pArg1, pLocal1 ? sub_0000000143DF1B40(pLocal1) : nullptr);
    return pArg1;
}
