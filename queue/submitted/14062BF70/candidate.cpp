// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014039A770(void*);   // 0x000000014039A770
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014061C6E0(void*, float);   // 0x000000014061C6E0
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409F5610(void*, int);   // 0x00000001409F5610
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014062BF70
void sub_000000014062BF70(void* pArg1, float fArg2)
{
    void* pLocal1 = sub_000000014039A770(pArg1);
    if (pLocal1)
        sub_00000001409F5610(pArg1, 0);
    sub_000000014061C6E0(pArg1, fArg2);
}
