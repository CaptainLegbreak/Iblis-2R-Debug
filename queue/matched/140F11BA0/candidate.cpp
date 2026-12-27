// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Game;
struct UNIT;
struct Unit;
struct Object_140F11BA0;
struct D2GameStrc;
struct Object_140F11BA0
{
    D2GameStrc* p00;                    // 0x00
    void* p08;                          // 0x08
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};

void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140F11BA0
void sub_0000000140F11BA0(Object_140F11BA0* pArg1)
{
    UNITS_ChangeAnimMode((UNIT*)pArg1->p08, 1);
    EVENT_SetEvent((Game*)pArg1->p00, (Unit*)pArg1->p08, 7, pArg1->p00->nFrame + 25, 0, 0, 0);
}
