// Starting point from Iblis-Resurrected, ReleaseAssert 0x1404189A0 (another build of the same source): right about what the function does, not about Debug's exact form.
// D2R-only: forwards (game, unit) to the Player.cpp helper at 0x140424F30 (it sends the unit's client message
// 0x62 with argument 6) and returns 0.
struct D2GameStrc;
struct D2UnitStrc;

void sub_0000000140BE26F0(D2GameStrc* pGame, D2UnitStrc* pUnit);   // 0x0000000140BE26F0

// 0x0000000140BB9DF0
int sub_0000000140BB9DF0(D2GameStrc* pGame, D2UnitStrc* pUnit)
{
    sub_0000000140BE26F0(pGame, pUnit);
    return 0;
}
