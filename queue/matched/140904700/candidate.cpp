// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140901C40(void*, void*);   // 0x0000000140901C40
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140903D10(void*, void*, int, void*);   // 0x0000000140903D10
// iblis: differs this caller does not show the class behind the pointer
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000140904700
void* sub_0000000140904700(void* pArg1, int nArg2)
{
    void* pLocal1 = operator new(56);
    void* pLocal2 = pLocal1 ? sub_0000000140901C40(pLocal1, nullptr) : nullptr;
    if (nArg2 != 0)
        sub_0000000140903D10(pArg1, pLocal2, nArg2, nullptr);
    return pLocal2;
}
