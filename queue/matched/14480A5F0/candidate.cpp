// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144807590(void*, void*);   // 0x0000000144807590
void* sub_0000000144A46710(void*);   // 0x0000000144A46710

// 0x000000014480A5F0
void* sub_000000014480A5F0(void* pArg1)
{
    void* pLocal1 = operator new(104);
    sub_0000000144807590(pArg1, pLocal1 ? sub_0000000144A46710(pLocal1) : nullptr);
    return pArg1;
}
