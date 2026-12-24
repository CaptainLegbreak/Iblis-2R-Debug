// Starting point from Iblis-2R, Release 0x14038B1F0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Game;
struct Unit {
    unsigned char reserved[296];
    unsigned int secondaryFlags;
};
int sub_000000014032D160(Game* game, Unit* unit);
void sub_0000000140238840(Unit*, float);
void sub_0000000140C9B2D0(Game*, Unit*, int); // 0x0000000140C9B2D0

// 0x0000000140C1AB70
int sub_0000000140C1AB70(Game* game, Unit* unit)
{
    sub_000000014032D160(game, unit);
    sub_0000000140238840(unit, 1.0f);
    if (unit && (unit->secondaryFlags & 0x08000000))
        sub_0000000140C9B2D0(game, unit, 11);
    return 1;
}
