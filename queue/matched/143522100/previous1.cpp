// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* common_fsopen(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
void sub_0000000143525320(void*, void*, void*);   // 0x0000000143525320
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001435277C0(void*);   // 0x00000001435277C0
void* sub_00000001435277F0(void*);   // 0x00000001435277F0
void* sub_0000000143527800(void*);   // 0x0000000143527800
void* sub_0000000143528860(void*);   // 0x0000000143528860

// 0x0000000143522100
void* sub_0000000143522100(void* pArg1, void* pArg2, int nArg3)
{
    sub_0000000143525320(sub_00000001435277C0(pArg1), sub_00000001435277F0(pArg1), sub_0000000143528860(pArg1));
    return common_fsopen(pArg2, sub_0000000143527800(sub_00000001435277C0(pArg1)), (void*)(unsigned long long)(unsigned int)nArg3);
}
