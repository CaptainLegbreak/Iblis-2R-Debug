// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_00000001407BC9C0(void*, int);   // 0x00000001407BC9C0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001415B12B0(void*);   // 0x00000001415B12B0
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
void sub_00000001415E7330(void*);   // 0x00000001415E7330

// 0x00000001416014B0
void sub_00000001416014B0(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001407BC9C0(pArg1, nArg2);
    if (sub_0000000140336790() && sub_00000001415B5DE0(sub_00000001415B12B0(pArg1)))
        sub_00000001415E7330(pLocal1);
}
