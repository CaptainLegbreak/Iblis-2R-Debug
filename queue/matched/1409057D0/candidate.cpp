// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001409027D0(void*);   // 0x00000001409027D0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140902A70(void*);   // 0x0000000140902A70
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140904D90(void*, unsigned int);   // 0x0000000140904D90
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001409057D0
void sub_00000001409057D0(int* pArg1)
{
    if (*pArg1 == 0)
    {
        sub_0000000140902A70(pArg1);
        sub_00000001409027D0(pArg1);
        return;
    }
    sub_0000000140904D90(pArg1, *pArg1);
}
