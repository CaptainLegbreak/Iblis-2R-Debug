// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_1409E9450;
struct ROOM;
struct UNIT;

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
void sub_00000001409E9450(Object_1409E9450*, int);   // 0x00000001409E9450
void sub_00000001409E9FC0(UNIT*, int);   // 0x00000001409E9FC0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140A35FA0(void*, int, int, int);   // 0x0000000140A35FA0
void sub_0000000140CC98F0(void*, void*, int);   // 0x0000000140CC98F0

// 0x0000000140ECE8A0
void sub_0000000140ECE8A0(void* pArg1, UNIT* pArg2)
{
    UNITS_SetUnitFlag04(pArg2, 0);
    sub_00000001409F47E0(pArg2, 0);
    sub_00000001409F4720(pArg2, 0);
    int nLocal1 = UNITS_GetYPosition(pArg2);
    int nLocal2 = UNITS_GetXPosition(pArg2);
    ROOM* pLocal3 = UnitGetRoom(pArg2);
    sub_0000000140A35FA0(pLocal3, nLocal2, nLocal1, 0x1000);
    int nLocal4 = UNITS_GetYPosition(pArg2);
    int nLocal5 = UNITS_GetXPosition(pArg2);
    ROOM* pLocal6 = UnitGetRoom(pArg2);
    sub_0000000140A35FA0(pLocal6, nLocal5, nLocal4, 256);
    sub_00000001409E9FC0(pArg2, 5);
    sub_00000001409E9450((Object_1409E9450*)sub_00000001409F41F0(pArg2), 0);
    sub_0000000140CC98F0(pArg1, pArg2, 12);
}
