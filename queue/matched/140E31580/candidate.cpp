// Makes a unit that stands still think again on the next frame.
struct Game;
struct UNIT;
struct Unit;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
int sub_00000001409F68C0(void*);   // 0x00000001409F68C0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140E31580
void sub_0000000140E31580(D2GameStrc* ptGame, UNIT* hUnit)
{
    if (UnitGetMode(hUnit) == 1 || sub_00000001409F68C0(hUnit))
    {
        EVENT_DeleteEvent(ptGame, hUnit, 2, 0);
        const int nDelay = 1;
        EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 2, ptGame->dwGameFrame + nDelay, 0, 0, 0);
    }
}
