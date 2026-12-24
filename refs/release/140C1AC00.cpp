// Starting point from Iblis-2R, Release 0x14038B250 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Game {
    unsigned char reserved[368];
    unsigned int frame;
};
struct Unit;
struct Event {
    Game* game;
    Unit* unit;
};
void sub_0000000140C9B2D0(Game*, Unit*, int); // 0x0000000140C9B2D0
void sub_00000001402EC000(Game*, Unit*, int, unsigned int, void*, int, int, int);

// 0x0000000140C1AC00
int sub_0000000140C1AC00(Game* game, Event* event)
{
    Unit* unit = event->unit;
    sub_0000000140C9B2D0(game, unit, 11);
    sub_00000001402EC000(game, unit, 2, game->frame + 15, nullptr, 0, 0, 0);
    return 1;
}
