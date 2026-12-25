// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UnitStrc;
struct ROOM;
struct UNIT;

void sub_000000014090CBB0(ROOM*, int, int);   // 0x000000014090CBB0
// iblis: differs the class name of a placeholder constructor is not the function's name
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
// iblis: differs this caller does not show the class behind the pointer
void UNITROOM_RemoveUnitFromRoom(D2UnitStrc*);   // 0x0000000140A81840
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140C08680(void*, void*);   // 0x0000000140C08680
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140C11530
void sub_0000000140C11530(void* pArg1, UNIT* pArg2)
{
    if (!pArg2)
        return;
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (pLocal1)
    {
        int nLocal2 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0x1296);
        int nLocal3 = UnitGetType(pArg2);
        sub_000000014090CBB0(pLocal1, nLocal3, nLocal2);
        UNITS_FreeCollisionPath(pArg2);
        UNITROOM_RemoveUnitFromRoom((D2UnitStrc*)pArg2);
    }
    sub_00000001409F4720(pArg2, 0);
    sub_0000000140C08680(pArg1, pArg2);
}
