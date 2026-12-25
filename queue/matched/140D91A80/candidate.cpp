// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Game;
struct Object_140D91A80;
struct ROOM;
struct UNIT;
struct Unit;
struct Object_140D91A80
{
    Game* p00;                              // 0x00
    Unit* p08;                              // 0x08
    ROOM* p10;                              // 0x10
};
struct Game
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140D91A80
void sub_0000000140D91A80(Object_140D91A80* pArg1)
{
    if (DUNGEON_GetLevelIdFromRoom(pArg1->p10) == 1)
    {
        EVENT_SetEvent(pArg1->p00, pArg1->p08, 8, pArg1->p00->n170 + 60, 0, 0, 0);
        return;
    }
    UNITS_ChangeAnimMode((UNIT*)pArg1->p08, 2);
    EVENT_SetEvent(pArg1->p00, pArg1->p08, 0, pArg1->p00->n170 + 25, 0, 0, 0);
}
