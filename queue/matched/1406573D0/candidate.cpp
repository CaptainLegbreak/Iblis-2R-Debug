// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1406573D0)(void*, void*);
struct D2DrlgActStrc;
struct D2UnitStrc;
struct IAllocator_415AEB00;
struct Object_1406573D0;
struct UNIT;
struct Object_1406573D0
{
    char _unk0x00[0x20];
    Fn_1406573D0 p20;                       // 0x20
};
struct D2UnitStrc
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct IAllocator_415AEB00
{
    Object_1406573D0* pVtbl;                // 0x00
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
void sub_000000014039F370(void*);   // 0x000000014039F370
void sub_000000014053A070(D2UnitStrc*);   // 0x000000014053A070
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
void UNITROOM_RemoveUnitFromRoom(D2UnitStrc*);   // 0x0000000140A81840
// iblis: differs this caller does not show the class behind the pointer
class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

// 0x00000001406573D0
void sub_00000001406573D0(D2UnitStrc* pArg1)
{
    sub_000000014053A070(pArg1);
    if (gpGlobal_007A0634)
    {
        UNITS_FreeCollisionPath((UNIT*)pArg1);
        UNITROOM_RemoveUnitFromRoom(pArg1);
        sub_000000014039F370(pArg1);
    }
    IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
    Fn_1406573D0 pLocal2 = pLocal1->pVtbl->p20;
    void* pLocal3 = pArg1->p10;
    pLocal2(pLocal1, pLocal3);
}
