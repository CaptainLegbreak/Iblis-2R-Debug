// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct UNIT;

void DUNGEON_AllocDrlgDelete(ROOM*, int, int);   // 0x000000014090CBB0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
void UNITROOM_RemoveUnitFromRoom(UNIT*);   // 0x0000000140A81840
void ITEMS_RemoveFromAllPlayers(void*, void*);   // 0x0000000140C08680

// 0x0000000140DA0F40
void QUESTS_RemoveItemFromRoom(void* pArg1, void* pArg2)
{
    int nLocal1 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0xC4E);
    int nLocal2 = UnitGetType((UNIT*)pArg2);
    void* pLocal3 = UnitGetRoom((UNIT*)pArg2);
    DUNGEON_AllocDrlgDelete((ROOM*)pLocal3, nLocal2, nLocal1);
    UNITS_FreeCollisionPath((UNIT*)pArg2);
    UNITROOM_RemoveUnitFromRoom((UNIT*)pArg2);
    sub_00000001409F4720((UNIT*)pArg2, 0);
    ITEMS_RemoveFromAllPlayers(pArg1, pArg2);
}
