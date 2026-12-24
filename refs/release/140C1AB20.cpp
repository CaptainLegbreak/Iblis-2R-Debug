// Starting point from Iblis-2R, Release 0x14038B1D0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Game_14032D230;
struct Unit;
void sub_0000000140C9B2D0(Game_14032D230* pGame, Unit* pUnit, int nMode);   // 0x0000000140C9B2D0
struct Arg { void* a; void* b; };

// 0x0000000140C1AB20
int sub_0000000140C1AB20(void* p, Arg* arg)
{
    sub_0000000140C9B2D0((Game_14032D230*)p, (Unit*)arg->b, 10);
    return 1;
}
