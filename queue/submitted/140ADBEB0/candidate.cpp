// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140ADBEB0
int sub_0000000140ADBEB0(UNIT* pArg1, int nArg2)
{
    if (pArg1)
        return UnitGetType(pArg1);
}
