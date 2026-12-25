// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_00000001409D3170(void*, int);   // 0x00000001409D3170
// iblis: differs this caller does not show the class behind the pointer
int StatsUnitIsDisguised(void*);   // 0x00000001409D3290
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140A00150
int sub_0000000140A00150(UNIT* pArg1)
{
    bool bLocal1 = !UnitGetType(pArg1) && sub_00000001409D3170(pArg1, 39) && StatsUnitIsDisguised(pArg1);
    return bLocal1 ? 250 : 175;
}
