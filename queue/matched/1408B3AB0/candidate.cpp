// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void sub_0000000140912FC0(void*, void*, int);   // 0x0000000140912FC0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001409162B0(UNIT*);   // 0x00000001409162B0
// iblis: differs the result is used here
void sub_0000000140916380(void*, void*);   // 0x0000000140916380

// 0x00000001408B3AB0
int sub_00000001408B3AB0(void* pArg1, UNIT* pArg2, void* pArg3, int nArg4)
{
    sub_0000000140912FC0(pArg1, pArg2, 1);
    int nLocal1 = sub_00000001409162B0(pArg2);
    if (!pArg3)
        sub_0000000140916380(pArg1, pArg2);
    else
        sub_0000000140912FC0(pArg3, pArg2, nArg4);
    return nLocal1;
}
