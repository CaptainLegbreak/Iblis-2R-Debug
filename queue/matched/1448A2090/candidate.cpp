// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144892BE0(void*, void*);   // 0x0000000144892BE0
void* sub_0000000144A76710(void*, unsigned char);   // 0x0000000144A76710
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001448A2090
void* sub_00000001448A2090(void* pArg1)
{
    void* pLocal1 = operator new(456);
    sub_0000000144892BE0(pArg1, pLocal1 ? sub_0000000144A76710(pLocal1, 1) : nullptr);
    return pArg1;
}
