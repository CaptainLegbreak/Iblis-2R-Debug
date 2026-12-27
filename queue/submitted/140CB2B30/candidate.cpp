// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Game;
struct UNIT;
struct Unit;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140CB2B30
void sub_0000000140CB2B30(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (UnitGetMode((UNIT const*)pArg2))
    {
        return;
    }
    EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 7, pArg1->nFrame + 75, nArg3, 0, 0);
}
