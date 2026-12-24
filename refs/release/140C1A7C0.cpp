// Starting point from Iblis-2R, Release 0x14038AE80 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Game_14032D230;
struct Unit;
void sub_0000000140C9B2D0(Game_14032D230* pGame, Unit* pUnit, int nMode);   // 0x0000000140C9B2D0

// 0x0000000140C1A7C0
int sub_0000000140C1A7C0(void* pArg1, void* pArg2)
{
    sub_0000000140C9B2D0((Game_14032D230*)pArg1, (Unit*)pArg2, 12);
    return 1;
}
