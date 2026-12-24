// Starting point from Iblis-2R, Release 0x14038B520 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Game;
struct Unit;
int sub_000000014032D160(Game*, Unit*);
void sub_0000000140389540(Game*, Unit*);

// 0x0000000140C1AE00
int sub_0000000140C1AE00(Game* game, Unit* unit)
{
    if (sub_000000014032D160(game, unit) == 2) {
        sub_0000000140389540(game, unit);
        return 2;
    }
    return 1;
}
