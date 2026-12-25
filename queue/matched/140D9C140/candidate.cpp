// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct ROOM;
struct UNIT;

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140E0D980(void*, void*);   // 0x0000000140E0D980
void sub_0000000140F33F70(D2GameStrc*, UNIT*);   // 0x0000000140F33F70

// 0x0000000140D9C140
void sub_0000000140D9C140(void* pArg1, void* pArg2)
{
    int nLocal1 = DUNGEON_GetLevelIdFromRoom(UnitGetRoom((UNIT*)pArg2));
    if (nLocal1 < 108)
    {
        sub_0000000140F33F70((D2GameStrc*)pArg1, (UNIT*)pArg2);
        return;
    }
    sub_0000000140E0D980(pArg1, pArg2);
}
