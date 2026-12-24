// Starting point from Iblis-2R, Release 0x1403D0240 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Unit;
struct Game {
    unsigned char reserved[368];
    unsigned int frame;
};
struct Event {
    Game* game;
    Unit* unit;
};
void sub_00000001409F82D0(Unit*, int); // 0x00000001409F82D0
void sub_00000001402EC000(Game*, Unit*, int, unsigned int, void*, int, int, int);

// 0x0000000140F11BA0
void sub_0000000140F11BA0(Event* event)
{
    sub_00000001409F82D0(event->unit, 1);
    Game* game = event->game;
    sub_00000001402EC000(game, event->unit, 7, game->frame + 25, nullptr, 0, 0, 0);
}
