// Sets a monster's next thought to 13 frames from now, in place of its animation's end.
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

void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140E74190
void sub_0000000140E74190(D2GameStrc* ptGame, UNIT* hUnit)
{
    int nFrames = 13;
    EVENT_DeleteEvent(ptGame, hUnit, 0, 0);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 2, ptGame->dwGameFrame + nFrames, 0, 0, 0);
}
