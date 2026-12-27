// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Game;
struct UNIT;
struct Unit;
struct Object_140D929A0;
struct D2GameStrc;
struct Object_140D929A0
{
    D2GameStrc* p00;                    // 0x00
    void* p08;                          // 0x08
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140D929A0
void OBJECTS_InitFunction51_TrappedSoul(Object_140D929A0* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->p08) == 2 || UnitGetMode((UNIT const*)pArg1->p08) == 1)
    {
        EVENT_SetEvent((Game*)pArg1->p00, (Unit*)pArg1->p08, 9, pArg1->p00->nFrame + 35, 0, 0, 0);
    }
}
