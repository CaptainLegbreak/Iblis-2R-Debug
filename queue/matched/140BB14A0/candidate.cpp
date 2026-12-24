// 0x0000000140BB14A0  Source/D2Game/Player/PlrMsgCheats.cpp
// A cheat handler (D2R-only): runs 0x140510AC0 for the player. Handler signature as the cheat table's other entries use it:
// (game, player, arguments).
struct D2GameStrc;
struct D2UnitStrc;

void sub_0000000140BF2230(D2GameStrc* pGame, D2UnitStrc* pPlayer);   // 0x0000000140BF2230

// 0x0000000140BB14A0
int PLRMSGCHEATS_CheatHireup(D2GameStrc* pGame, D2UnitStrc* pPlayer, const char* szArgs)
{
    sub_0000000140BF2230(pGame, pPlayer);
    return 1;
}
