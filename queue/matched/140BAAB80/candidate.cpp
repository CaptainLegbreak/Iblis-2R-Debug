// 0x0000000140BAAB80  Source/D2Game/Player/PlrMsgCheats.cpp
// A cheat handler (D2R-only): calls 0x14064FC00. Handler signature as the cheat table's other entries use it: (game, player,
// arguments).
struct D2GameStrc;
struct D2UnitStrc;

void sub_000000014065CB70();   // 0x000000014065CB70

// 0x0000000140BAAB80
int sub_0000000140BAAB80(D2GameStrc* pGame, D2UnitStrc* pPlayer, const char* szArgs)
{
    sub_000000014065CB70();
    return 1;
}
