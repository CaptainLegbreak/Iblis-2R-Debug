// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_00000001409136A0(void*);   // 0x00000001409136A0
// iblis: differs this caller does not show the class behind the pointer
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x00000001409F8CE0
unsigned char sub_00000001409F8CE0(UNIT* pArg1)
{
    if (UnitGetType(pArg1) != 1)
        return 0;
    if (!StatsGetState(pArg1, 207))
        return 0;
    if (sub_00000001409136A0(pArg1) != 2)
        return 0;
    return 1;
}
