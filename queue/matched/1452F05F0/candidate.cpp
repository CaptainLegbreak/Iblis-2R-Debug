// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001452EE680(void*, void*);   // 0x00000001452EE680
void* sub_00000001452F12D0(void*);   // 0x00000001452F12D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001452F05F0
void* sub_00000001452F05F0(void* pArg1)
{
    void* pLocal1 = operator new(88);
    sub_00000001452EE680(pArg1, pLocal1 ? sub_00000001452F12D0(pLocal1) : nullptr);
    return pArg1;
}
