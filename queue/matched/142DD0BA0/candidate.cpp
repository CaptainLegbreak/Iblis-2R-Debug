// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000142DA84B0(void*, void*);   // 0x0000000142DA84B0
void* sub_0000000142DDC740(void*);   // 0x0000000142DDC740
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142DD0BA0
void* sub_0000000142DD0BA0(void* pArg1)
{
    void* pLocal1 = operator new(8);
    sub_0000000142DA84B0(pArg1, pLocal1 ? sub_0000000142DDC740(pLocal1) : nullptr);
    return pArg1;
}
