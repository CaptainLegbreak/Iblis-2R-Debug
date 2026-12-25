// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_000000014089D8F0(void*, int, int);   // 0x000000014089D8F0
// iblis: differs this caller does not show the class behind the pointer
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490

// 0x000000014089D9A0
int sub_000000014089D9A0(UNIT* pArg1, int nArg2, int nArg3)
{
    if (!sub_000000014089D8F0(pArg1, nArg2, nArg3))
        return 0;
    UNITS_SetUnitFlag40(pArg1, 1);
    return 1;
}
