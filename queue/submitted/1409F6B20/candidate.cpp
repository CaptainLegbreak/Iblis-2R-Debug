// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x00000001409F6B20
int sub_00000001409F6B20(UNIT* pArg1)
{
    return UnitGetType(pArg1) == 1 ? 3 : 1;
}
