// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014061C6E0(void*, float);   // 0x000000014061C6E0
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014062BBC0(void*, int);   // 0x000000014062BBC0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140AF0A60(void*);   // 0x0000000140AF0A60
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014062BCC0
void sub_000000014062BCC0(void* pArg1, float fArg2)
{
    int nLocal1 = sub_0000000140AF0A60(pArg1);
    sub_000000014062BBC0(pArg1, nLocal1);
    sub_000000014061C6E0(pArg1, fArg2);
}
