// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct UNIT;
struct Object_140BE3B10;
struct Object_140BE3B10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140BE3B10
void sub_0000000140BE3B10(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140BE3B10* pLocal1 = (Object_140BE3B10*)pArg3;
    if (DUNGEON_GetLevelIdFromRoom(UnitGetRoom((UNIT*)pArg2)) == pLocal1->n00 && UnitGetMode((UNIT const*)pArg2) && UnitGetMode((UNIT const*)pArg2) != 17)
    {
        ++pLocal1->n04;
    }
}
