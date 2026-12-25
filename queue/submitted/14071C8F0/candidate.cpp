// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0

// 0x000000014071C8F0
int sub_000000014071C8F0(UNIT* pArg1, int nArg2, int nArg3)
{
    UNITS_SetUnitFlag04(pArg1, 1);
    sub_00000001409F47E0(pArg1, 1);
    sub_00000001409F4720(pArg1, 1);
    return 1;
}
