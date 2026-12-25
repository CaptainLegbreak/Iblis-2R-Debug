// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2MonsterModeEvent;
struct Game;
struct UNIT;
struct Unit;
struct D2MonsterModeEvent
{
    void* _unk0x00[6];
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int dwGameFrame;                        // 0x170
};

unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
void sub_0000000140C16DB0(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
void D2GAME_ModeChange(D2GameStrc*, D2MonsterModeEvent*, int);   // 0x0000000140C16F40
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140CB3A10
void sub_0000000140CB3A10(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (UNITS_GetUnitMode((UNIT const*)pArg2) == 3)
    {
        D2MonsterModeEvent tLocal1;
        sub_0000000140C16DB0(pArg2, 0, &tLocal1);
        D2GAME_ModeChange(pArg1, &tLocal1, 1);
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 7, pArg1->dwGameFrame + 4, nArg3, 0, 0);
        return;
    }
    if (!UNITS_GetUnitMode((UNIT const*)pArg2) || UNITS_GetUnitMode((UNIT const*)pArg2) == 12)
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 7, pArg1->dwGameFrame + 4, nArg3, 0, 0);
}
