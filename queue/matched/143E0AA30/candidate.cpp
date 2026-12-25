// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143E09D10(void*, void*);   // 0x0000000143E09D10
void* sub_0000000143E0AE30(void*);   // 0x0000000143E0AE30

// 0x0000000143E0AA30
void* sub_0000000143E0AA30(void* pArg1)
{
    void* pLocal1 = operator new(0x5188);
    sub_0000000143E09D10(pArg1, pLocal1 ? sub_0000000143E0AE30(pLocal1) : nullptr);
    return pArg1;
}
