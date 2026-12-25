// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_00000001404A1AD0(int, void*, void*, int);   // 0x00000001404A1AD0
// iblis: differs this caller does not show the class behind the pointer
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0

// 0x000000014053D890
int sub_000000014053D890(UNIT* pArg1)
{
    if (!UnitIsDead(pArg1) && !UnitGetType(pArg1))
        return sub_00000001404A1AD0(7, pArg1, nullptr, 1);
}
