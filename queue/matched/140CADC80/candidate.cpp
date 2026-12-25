// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MONSTER = 1,
};
struct D2GameStrc;
struct Game;
struct UNIT;
struct Unit;
struct D2GameStrc
{
    char _unk0x00[0x170];
    int dwGameFrame;                        // 0x170
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140CADC80
void sub_0000000140CADC80(UNIT* hUnit, int nArg2, int nArg3)
{
#line 1319 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hUnit);
#line 1326 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(ptGame);
    if (!ptGame)
        return;
    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 7, ptGame->dwGameFrame + 75, nArg2, 0, 0);
}
