// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140ADC090
unsigned char sub_0000000140ADC090(UNIT* pArg1)
{
    if (UnitGetType(pArg1) != 1)
        return 0;
    return StatsGetState(pArg1, 189) ? true : false;
}
