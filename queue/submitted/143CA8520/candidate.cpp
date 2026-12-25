// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143CA6320(void*, void*);   // 0x0000000143CA6320
void* sub_0000000144A22AB0(void*);   // 0x0000000144A22AB0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143CA8520
void* sub_0000000143CA8520(void* pArg1)
{
    void* pLocal1 = operator new(96);
    sub_0000000143CA6320(pArg1, pLocal1 ? sub_0000000144A22AB0(pLocal1) : nullptr);
    return pArg1;
}
