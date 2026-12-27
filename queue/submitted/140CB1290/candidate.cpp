// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Game;
struct Unit;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};

void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140CB1290
void sub_0000000140CB1290(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 2, pArg1->nFrame + 1, 0, 0, 0);
}
