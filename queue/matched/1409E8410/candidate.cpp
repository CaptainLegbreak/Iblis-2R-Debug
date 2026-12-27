// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct ROOM;
struct UNIT;

short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
int sub_00000001409E9280(D2DynamicPathStrc*);   // 0x00000001409E9280
// iblis: differs the types here are placeholders, and the code is the same
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E92C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9FC0(UNIT*, int);   // 0x00000001409E9FC0
void PATH_AddCollisionFootprintForUnit(void*);   // 0x00000001409EA330
// iblis: differs the class name of a placeholder constructor is not the function's name
void PATH_RemoveCollisionFootprintForUnit(UNIT*, int);   // 0x00000001409EA510
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_00000001409EA9B0(UNIT*, int);   // 0x00000001409EA9B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409E8410
void sub_00000001409E8410(UNIT* pArg1, int nArg2)
{
    if (nArg2 != 0)
        return;
    (void)(UnitGetType(pArg1) == 1 || (_wassert((wchar_t const*)L"UnitGetType(hUnit) == UNIT_MONSTER", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0x7B1), 0));
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg1);
    if (sub_00000001409E9280((D2DynamicPathStrc*)pLocal1) != 0x8000)
        return;
    int nLocal2 = 256;
    int nLocal3 = sub_00000001409EA9B0(pArg1, GetCachedSizeX(pArg1));
    int nLocal4 = sub_00000001403A8EA0(pArg1);
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
    switch (sub_00000001403A8E10(nLocal5, nLocal4))
    {
    case 38:
    case 157:
    case 158:
    case 319:
        nLocal3 = 5;
    }
    if (UnitGetRoom(pArg1))
    {
        PATH_RemoveCollisionFootprintForUnit(pArg1, 1);
        sub_00000001409E9FC0(pArg1, nLocal3);
        PATH_SetFootprintCollisionMask(pLocal1, nLocal2);
        PATH_AddCollisionFootprintForUnit(pArg1);
        return;
    }
    sub_00000001409E9FC0(pArg1, nLocal3);
    PATH_SetFootprintCollisionMask(pLocal1, nLocal2);
}
