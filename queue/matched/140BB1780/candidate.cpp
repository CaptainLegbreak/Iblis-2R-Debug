// 0x0000000140BB1780  Source/D2Game/Player/PlrMsgCheats.cpp
// A cheat handler (D2R-only): runs the quest command 0x1405145E0 with its arguments. Handler signature as the cheat table's other entries use it: (game, player,
// arguments).
struct D2GameStrc;
struct D2UnitStrc;

void sub_0000000140D9E770(D2GameStrc* pGame, D2UnitStrc* pPlayer, const char* szArgs);   // 0x0000000140D9E770

// 0x0000000140BB1780
int PLRMSGCHEATS_CheatQuests(D2GameStrc* pGame, D2UnitStrc* pPlayer, const char* szArgs)
{
    sub_0000000140D9E770(pGame, pPlayer, szArgs);
    return 1;
}
