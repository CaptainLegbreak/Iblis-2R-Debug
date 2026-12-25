// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140367E00();   // 0x0000000140367E00
void sub_0000000140488F20(int, void*);   // 0x0000000140488F20
int sub_000000014049D6C0(void*, void*, int);   // 0x000000014049D6C0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014049D850(void*, int, int, int);   // 0x000000014049D850
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
// iblis: differs the result is used here

// 0x000000014049DC40
int sub_000000014049DC40(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = sub_0000000140367E00();
    if (!sub_00000001409F46F0(pArg2))
    {
        sub_0000000140488F20(nLocal1, nullptr);
        return 0;
    }
    if (sub_000000014049D6C0(pArg1, pArg2, nArg3))
    {
        sub_000000014049D850(pArg1, nArg3, nArg4, nArg5);
        return 0;
    }
    return 1;
}
