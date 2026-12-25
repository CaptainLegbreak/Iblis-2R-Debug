// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void sub_00000001409D1BD0(void*, int, int);   // 0x00000001409D1BD0
// iblis: differs the class name of a placeholder constructor is not the function's name
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140CA43D0(void*, void*, int, int, int, unsigned short);   // 0x0000000140CA43D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140CB40D0
void sub_0000000140CB40D0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (UnitGetMode((UNIT const*)pArg2))
        return;
    sub_0000000140CA43D0(pArg1, pArg2, 551, 1, 1, 0);
    sub_00000001409D1BD0(pArg2, 104, 1);
}
