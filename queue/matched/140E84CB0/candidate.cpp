// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E84CB0;
struct ROOM;
struct UNIT;
struct Object_140E84CB0
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
};

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void* sub_000000014090E170(void*);   // 0x000000014090E170
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140E87DE0(void*, void*, void*);   // 0x0000000140E87DE0

// 0x0000000140E84CB0
int sub_0000000140E84CB0(Object_140E84CB0* pArg1)
{
    if (UNITS_GetUnitMode((UNIT const*)pArg1->p08))
        return 0;
    void** pLocal1 = nullptr;
    unsigned int nLocal2 = 0;
    ROOM* pLocal3 = UnitGetRoom(pArg1->p08);
    DUNGEON_GetAdjacentRoomsListFromRoom(pLocal3, (ROOM***)(&pLocal1), (int*)(&nLocal2));
    UNIT* pLocal4 = nullptr;
    for (unsigned int nLocal5 = 0; nLocal5 < nLocal2 && (!pLocal4 || UnitGetRoom(pLocal4) != pLocal3); ++nLocal5)
    {
        for (UNIT* pLocal6 = (UNIT*)sub_000000014090E170(pLocal1[(unsigned long long)nLocal5]); pLocal6 && (!pLocal4 || UnitGetRoom(pLocal4) != pLocal3); pLocal6 = sub_00000001409F4150(pLocal6))
        {
            if (UnitGetType(pLocal6) == 2 && pLocal6 != pArg1->p08 && UNITS_GetUnitClassId(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 811) == UNITS_GetUnitClassId(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 811))
                pLocal4 = pLocal6;
        }
    }
    if (!pLocal4)
        return 0;
    ROOM* pLocal7 = UnitGetRoom(pLocal4);
    void* pLocal8 = pArg1->p10;
    sub_0000000140E87DE0(pLocal8, pLocal4, pLocal7);
    return 1;
}
