// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140F81290(void*);   // 0x0000000140F81290
// iblis: differs this caller does not show the class behind the pointer
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143DF3380(void*, void*);   // 0x0000000143DF3380

// 0x0000000143DF3D10
void* sub_0000000143DF3D10(void* pArg1)
{
    void* pLocal1 = operator new(0x518);
    sub_0000000143DF3380(pArg1, pLocal1 ? sub_0000000140F81290(pLocal1) : nullptr);
    return pArg1;
}
