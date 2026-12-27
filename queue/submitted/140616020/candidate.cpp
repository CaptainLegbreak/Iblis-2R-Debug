// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct ROOM;
struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_00000001405F0EB0(void*);   // 0x00000001405F0EB0
int sub_00000001405F1040(UNIT*);   // 0x00000001405F1040
void sub_00000001405F1270(void*, int, int, int, int);   // 0x00000001405F1270
// iblis: differs the types here are placeholders, and the code is the same
void GFXUTIL_SetMotionVectorC(void*, int, int, int, int);   // 0x00000001405F13B0
void sub_00000001405F2350(void*);   // 0x00000001405F2350
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001405F23F0(UNIT*, int);   // 0x00000001405F23F0
void sub_00000001409E9450(D2DynamicPathStrc*, int);   // 0x00000001409E9450
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9FC0(UNIT*, int);   // 0x00000001409E9FC0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140A35FA0(void*, int, int, int);   // 0x0000000140A35FA0
void sub_0000000140A36320(ROOM*, int, int, int);   // 0x0000000140A36320

// 0x0000000140616020
void sub_0000000140616020(int nArg1, UNIT* pArg2, void* pArg3)
{
    if (nArg1 == 12)
    {
        UNITS_SetUnitFlag04(pArg2, 0);
        sub_00000001409F47E0(pArg2, 0);
        sub_00000001409F4720(pArg2, 0);
        int nLocal1 = UnitGetGameY(pArg2);
        int nLocal2 = UnitGetGameX(pArg2);
        ROOM* pLocal3 = UnitGetRoom(pArg2);
        sub_0000000140A35FA0(pLocal3, nLocal2, nLocal1, 0x1000);
        int nLocal4 = UnitGetGameY(pArg2);
        int nLocal5 = UnitGetGameX(pArg2);
        ROOM* pLocal6 = UnitGetRoom(pArg2);
        sub_0000000140A35FA0(pLocal6, nLocal5, nLocal4, 256);
        sub_00000001409E9FC0(pArg2, 5);
        sub_00000001409E9450((D2DynamicPathStrc*)sub_00000001409F41F0(pArg2), 0);
        if (!sub_00000001405F1040(pArg2))
        {
            sub_00000001405F0EB0(pArg2);
            sub_00000001405F2350(pArg2);
            sub_00000001405F23F0(pArg2, 1);
            sub_00000001405F1270(pArg2, 0, 0, 2, 1);
            GFXUTIL_SetMotionVectorC(pArg2, 0, 0, 160, 0);
        }
        return;
    }
    if (nArg1 == 14 || nArg1 == 10)
    {
        UNITS_SetUnitFlag04(pArg2, 1);
        sub_00000001409F47E0(pArg2, 1);
        sub_00000001409F4720(pArg2, 1);
        int nLocal7 = UnitGetGameY(pArg2);
        int nLocal8 = UnitGetGameX(pArg2);
        ROOM* pLocal9 = UnitGetRoom(pArg2);
        sub_0000000140A36320(pLocal9, nLocal8, nLocal7, 0x1000);
        int nLocal10 = UnitGetGameY(pArg2);
        int nLocal11 = UnitGetGameX(pArg2);
        ROOM* pLocal12 = UnitGetRoom(pArg2);
        sub_0000000140A36320(pLocal12, nLocal11, nLocal10, 256);
        sub_00000001409E9FC0(pArg2, 1);
        sub_00000001409E9450((D2DynamicPathStrc*)sub_00000001409F41F0(pArg2), 0x3C01);
        if (sub_00000001405F1040(pArg2))
        {
            sub_00000001405F2350(pArg2);
            sub_00000001405F23F0(pArg2, 0);
            sub_00000001405F1270(pArg2, 0, 0, -8, 1);
            GFXUTIL_SetMotionVectorC(pArg2, 0, 0, 0, 0);
        }
    }
}
