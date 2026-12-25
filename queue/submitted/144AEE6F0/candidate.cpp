// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144AEE850(void*);   // 0x0000000144AEE850
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144AEE6F0
void* sub_0000000144AEE6F0(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(208);
    return pLocal1 ? sub_0000000144AEE850(pLocal1) : nullptr;
}
