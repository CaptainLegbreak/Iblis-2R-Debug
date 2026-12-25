// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void COLLISION_ResetMaskWithPattern(ROOM*, int, int, int, int);   // 0x0000000140A36170

// 0x000000014071B660
int sub_000000014071B660(UNIT* pArg1, int nArg2, int nArg3)
{
    UNITS_SetUnitFlag04(pArg1, 0);
    sub_00000001409F47E0(pArg1, 0);
    sub_00000001409F4720(pArg1, 0);
    int nLocal1 = UnitGetGameY(pArg1);
    int nLocal2 = UnitGetGameX(pArg1);
    ROOM* pLocal3 = UnitGetRoom(pArg1);
    COLLISION_ResetMaskWithPattern(pLocal3, nLocal2, nLocal1, 5, 0x1000);
    return 1;
}
