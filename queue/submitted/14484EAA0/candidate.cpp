// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144841CE0(void*, void*);   // 0x0000000144841CE0
void* sub_0000000144A59600(void*);   // 0x0000000144A59600

// 0x000000014484EAA0
void* sub_000000014484EAA0(void* pArg1)
{
    void* pLocal1 = operator new(64);
    sub_0000000144841CE0(pArg1, pLocal1 ? sub_0000000144A59600(pLocal1) : nullptr);
    return pArg1;
}
