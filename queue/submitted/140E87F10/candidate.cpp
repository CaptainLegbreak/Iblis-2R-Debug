// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40

// 0x0000000140E87F10
int OBJMODE_IsTrapMonsterAllowed(unsigned char nArg1, void* pArg2, short nArg3)
{
    if (nArg3 == 234 && pArg2 && !DrlgGetActNum(nArg1, DUNGEON_GetLevelIdFromRoom((ROOM*)pArg2)))
    {
        return 0;
    }
    return 1;
}
