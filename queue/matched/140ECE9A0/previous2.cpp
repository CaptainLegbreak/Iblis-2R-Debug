// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct ROOM;
struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_00000001409E9450(D2DynamicPathStrc*, int);   // 0x00000001409E9450
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
void sub_00000001409E9FC0(UNIT*, int);   // 0x00000001409E9FC0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140A364D0(void*, int, int, int, int);   // 0x0000000140A364D0
int PlayerTrackMovement_ValidateMove(void*, void*, void*, int, int, int, int);   // 0x0000000140C9DF60
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC98F0(void*, void*, int);   // 0x0000000140CC98F0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140ECE9A0
int sub_0000000140ECE9A0(void* pArg1, UNIT* pArg2)
{
    UNITS_SetUnitFlag04(pArg2, 1);
    sub_00000001409F47E0(pArg2, 1);
    sub_00000001409F4720(pArg2, 1);
    if (sub_00000001409E9F90(pArg2) != 1)
    {
        ROOM* pLocal1;
        int nLocal2;
        int nLocal3;
        int nLocal4;
        if ((nLocal2 = (nLocal4 = UnitGetGameY(pArg2), (nLocal3 = UnitGetGameX(pArg2), (pLocal1 = UnitGetRoom(pArg2), PlayerTrackMovement_ValidateMove(pArg1, pArg2, pLocal1, nLocal3, nLocal4, 0, 0))))) == 0)
            return 0;
        int nLocal5 = UnitGetGameY(pArg2);
        int nLocal6 = UnitGetGameX(pArg2);
        ROOM* pLocal7 = UnitGetRoom(pArg2);
        sub_0000000140A364D0(pLocal7, nLocal6, nLocal5, 1, 256);
        sub_00000001409E9FC0(pArg2, 1);
        sub_00000001409E9450((D2DynamicPathStrc*)sub_00000001409F41F0(pArg2), 0x3C01);
        sub_0000000140CC98F0(pArg1, pArg2, 12);
        return 1;
    }
    return 0;
}
