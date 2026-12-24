// 0x0000000140D9F3C0  plants cheat
// D2R-only (cheats): arms the plants cheat: resets its counter, remembers the player and sets the pending flag.
struct D2GameStrc;
struct D2UnitStrc;

extern int g_0000000149EAA34C;   // 0x0000000149EAA34C
extern D2UnitStrc* g_0000000149EAA350;   // 0x0000000149EAA350
extern bool g_0000000149EAA34B;   // 0x0000000149EAA34B

// 0x0000000140D9F3C0
void sub_0000000140D9F3C0(D2GameStrc* pGame, D2UnitStrc* pPlayer)
{
    g_0000000149EAA34C = 0;
    g_0000000149EAA350 = pPlayer;
    g_0000000149EAA34B = true;
}
