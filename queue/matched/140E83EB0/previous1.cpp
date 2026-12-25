// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E83EB0;
struct ROOM;
struct UNIT;
struct Object_140E83EB0
{
    void* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
};

void* sub_000000014090E170(void*);   // 0x000000014090E170
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void sub_0000000140C9A170(void*, void*, void*);   // 0x0000000140C9A170

// 0x0000000140E83EB0
int sub_0000000140E83EB0(Object_140E83EB0* pArg1)
{
    if (UNITS_GetUnitMode((UNIT const*)pArg1->p08) && UNITS_GetUnitMode((UNIT const*)pArg1->p08) != 2)
        return 0;
    if (!UNITS_GetUnitMode((UNIT const*)pArg1->p08))
    {
        UNITS_ChangeAnimMode(pArg1->p08, 2);
        return 1;
    }
    UNIT* pLocal1 = (UNIT*)sub_000000014090E170(UnitGetRoom(pArg1->p08));
    for (; pLocal1 && UnitGetType(pLocal1) != 5; pLocal1 = sub_00000001409F4150(pLocal1))
    {
    }
    if (pLocal1)
        sub_0000000140C9A170(pArg1->p00, pArg1->p10, pLocal1);
    return pLocal1 ? 1 : 0;
}
