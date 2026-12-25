// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9ED20;
struct ROOM;
struct UNIT;

int RoomGetLevelID(void*);   // 0x000000014090C630
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int PLAYER_GetUniqueIdFromPlayerData(void*);   // 0x0000000140BE1DE0
void sub_0000000140BE1E70(Object_140C9ED20*, UNIT*);   // 0x0000000140BE1E70
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140E17020
int ACT5Q5_UnitIterate_ClosePortals(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = 0;
    int nLocal2 = PLAYER_GetUniqueIdFromPlayerData(pArg2);
    pLocal1 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 2, nLocal2);
    if (pLocal1 && RoomGetLevelID(UnitGetRoom((UNIT*)pLocal1)) == 120)
    {
        sub_0000000140BE1E70((Object_140C9ED20*)pArg1, (UNIT*)pArg2);
    }
    return 0;
}
