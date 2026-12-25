// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_00000001405111B0(void*, int, int);   // 0x00000001405111B0
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014069B050(void*, int, int, void*, void*);   // 0x000000014069B050

// 0x000000014069AFD0
int sub_000000014069AFD0(void* pArg1, int nArg2, int* pArg3, void* pArg4, void* pArg5)
{
    *pArg3 = sub_00000001405111B0(UnitGetControl(sub_0000000140367E00()), nArg2, 0);
    if (*pArg3 == -1)
        return -1;
    return sub_000000014069B050(pArg1, nArg2, *pArg3, pArg4, pArg5);
}
