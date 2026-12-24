// Starting point from Iblis-2R, Release 0x1402D3B50 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Game {
    unsigned char reserved[368];
    unsigned int frame;
};
struct Unit;
int sub_000000014020E750(Unit* unit, int stat, unsigned short layer);
bool sub_0000000140C65520(Game*, Unit*, int, int); // 0x0000000140C65520
void Event(Game*, Unit*, int, unsigned int, void*, int, int, int);

// 0x0000000140C6E350
int sub_0000000140C6E350(Game* game, Unit* unit, int stat, int param, int value)
{
    int rate = sub_000000014020E750(unit, stat, 0);
    if (!rate)
        return 0;
    if (sub_0000000140C65520(game, unit, param, value)) {
        int delay = 2500 / rate + 1;
        if (delay < 125)
            delay = 125;
        Event(game, unit, 3, game->frame + delay, nullptr, 0, 0, 0);
    }
    return 1;
}
