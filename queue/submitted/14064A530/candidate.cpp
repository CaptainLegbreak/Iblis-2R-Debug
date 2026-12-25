// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgActStrc;
struct D2UnitStrc;
struct ROOM;
struct UNIT;
struct D2UnitStrc
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
void sub_000000014039F5E0(void*, int);   // 0x000000014039F5E0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001404AD310(void*, void*);   // 0x00000001404AD310
void sub_000000014053A070(D2UnitStrc*);   // 0x000000014053A070
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
int sub_0000000140A47350(void*);   // 0x0000000140A47350
// iblis: differs this caller does not show the class behind the pointer
void UNITROOM_RemoveUnitFromRoom(D2UnitStrc*);   // 0x0000000140A81840
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140A81BB0(void*, void*);   // 0x0000000140A81BB0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014064A530
void sub_000000014064A530(D2UnitStrc* pArg1)
{
    sub_000000014053A070(pArg1);
    if (sub_0000000140A47350(pArg1))
    {
        sub_000000014039F5E0(pArg1, 0);
        void* pLocal1 = &pArg1->n90;
        sub_00000001404AD310(pLocal1, nullptr);
    }
    if (gpGlobal_007A0634)
    {
        UNITS_FreeCollisionPath((UNIT*)pArg1);
        ROOM* pLocal2 = UnitGetRoom((UNIT*)pArg1);
        if (sub_0000000140A81BB0(pLocal2, pArg1))
            UNITROOM_RemoveUnitFromRoom(pArg1);
    }
}
