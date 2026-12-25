// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143971680(void*);   // 0x0000000143971680
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001439717C0(void*);   // 0x00000001439717C0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001439717E0(void*);   // 0x00000001439717E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143971800
unsigned char sub_0000000143971800(void* pArg1, int nArg2, int nArg3)
{
    if (nArg2 < 0 || nArg3 < 0)
        return 0;
    if (sub_0000000143971680(pArg1) == 1 && nArg2 != nArg3)
        return 0;
    if (nArg2 >= sub_00000001439717C0(pArg1) || nArg3 >= sub_00000001439717E0(pArg1))
        return 0;
    return 1;
}
