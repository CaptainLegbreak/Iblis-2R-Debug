// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001419B2610(void*, int);   // 0x00000001419B2610
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001419C0250(void*, void*);   // 0x00000001419C0250
// iblis: differs this caller does not show the class behind the pointer
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001419B97B0
void* sub_00000001419B97B0(void* pArg1)
{
    void* pLocal1 = operator new(48);
    return sub_00000001419C0250(pArg1, pLocal1 ? sub_00000001419B2610(pLocal1, 0) : nullptr);
}
