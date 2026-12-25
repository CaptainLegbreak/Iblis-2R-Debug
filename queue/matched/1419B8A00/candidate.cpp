// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001419B2560(void*, int, int);   // 0x00000001419B2560
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001419C0250(void*, void*);   // 0x00000001419C0250
// iblis: differs this caller does not show the class behind the pointer
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001419B8A00
void* sub_00000001419B8A00(void* pArg1)
{
    void* pLocal1 = operator new(80);
    return sub_00000001419C0250(pArg1, pLocal1 ? sub_00000001419B2560(pLocal1, 7, 0) : nullptr);
}
