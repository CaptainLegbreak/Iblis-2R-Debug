// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(void*);   // 0x00000001403A8EA0
int sub_00000001409136A0(UNIT*);   // 0x00000001409136A0
int STATES_CheckState(UNIT*, int);   // 0x00000001409D1C80
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F67C0(UNIT*);   // 0x00000001409F67C0

// 0x0000000140E71410
int sub_0000000140E71410(UNIT* pArg1, UNIT* pArg2)
{
    if (UnitGetType(pArg2) != 1)
        return 0;
    if (sub_00000001409F67C0(pArg2))
        return 0;
    int nLocal1 = sub_00000001403A8EA0(pArg2);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
    switch (sub_00000001403A8E10(nLocal2, nLocal1))
    {
    case 546:
    case 551:
        return 0;
    }
    if (STATES_CheckState(pArg2, 110))
        return 0;
    if (sub_00000001409136A0(pArg2) == 2)
        return 0;
    return 1;
}
