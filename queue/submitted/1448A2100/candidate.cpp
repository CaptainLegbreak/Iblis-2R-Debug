// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144892C60(void*, void*);   // 0x0000000144892C60
void* sub_0000000144A87220(void*);   // 0x0000000144A87220
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001448A2100
void* sub_00000001448A2100(void* pArg1)
{
    void* pLocal1 = operator new(712);
    sub_0000000144892C60(pArg1, pLocal1 ? sub_0000000144A87220(pLocal1) : nullptr);
    return pArg1;
}
