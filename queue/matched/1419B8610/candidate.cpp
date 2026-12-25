// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001419B4140(void*, int);   // 0x00000001419B4140
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001419C0250(void*, void*);   // 0x00000001419C0250
// iblis: differs this caller does not show the class behind the pointer
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001419B8610
void* sub_00000001419B8610(void* pArg1, int nArg2)
{
    void* pLocal1 = operator new(40);
    return sub_00000001419C0250(pArg1, pLocal1 ? sub_00000001419B4140(pLocal1, nArg2) : nullptr);
}
