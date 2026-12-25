// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct UNIT;
struct Object_140D7EC30;
struct Object_140D7EC30
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140D7EC30
void SUNITPROXY_CountPlayersInLevel(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    if (pLocal1)
    {
        Object_140D7EC30* pLocal2 = (Object_140D7EC30*)pArg3;
        if (pLocal2->n00 == DUNGEON_GetLevelIdFromRoom((ROOM*)pLocal1))
        {
            ++pLocal2->n04;
        }
    }
}
