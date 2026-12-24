// Starting point from Iblis-2R, Release 0x14038BF00 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Game;
struct Unit {
    unsigned char reserved[292];
    unsigned int flags;
};
struct ModeChange {
    unsigned char reserved[8];
    Unit* unit;
};
void sub_0000000140C9B2D0(Game*, Unit*, int); // 0x0000000140C9B2D0
int sub_0000000140366920(Game*, Unit*);

// 0x0000000140C1B690
int sub_0000000140C1B690(Game* game, ModeChange* change)
{
    Unit* unit = change->unit;
    sub_0000000140C9B2D0(game, unit, 14);
    if (unit)
        unit->flags &= ~0x40u;
    return sub_0000000140366920(game, unit);
}
