struct Game;
struct Unit;
void Event(Game*, Unit*, int, unsigned int, void*, int, int, int); // 0x0000000140C96970

// 0x0000000140C945D0
void EVENT_SetEvent(Game* game, Unit* unit, int type, unsigned int frame, int param, int extra, int flags)
{
    Event(game, unit, type, frame, nullptr, param, extra, flags);
}
