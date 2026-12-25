// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144A154A0(void*, void*);   // 0x0000000144A154A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144A19B80(void*, void*);   // 0x0000000144A19B80

// 0x0000000144A151B0
void* sub_0000000144A151B0(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(448);
    sub_0000000144A19B80(pArg1, pLocal1 ? sub_0000000144A154A0(pLocal1, pArg2) : nullptr);
    return pArg1;
}
