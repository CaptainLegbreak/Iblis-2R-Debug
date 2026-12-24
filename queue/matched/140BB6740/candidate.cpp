// 0x0000000140BB6740  Source/D2Game/Player/PlrMsgCheats.cpp
// The Chronicle "remove unique" cheat handler (D2R-only): runs 0x1404259A0 on the player's client.
// Handler signature as the cheat table's other entries use it: (game, player, arguments).
struct D2GameStrc;
struct D2UnitStrc;
struct D2ClientStrc;

D2ClientStrc* SUNIT_GetClientFromPlayer(D2UnitStrc* pPlayer);   // 0x0000000140C99910
void sub_0000000140BE2A80(D2ClientStrc* pClient);   // 0x0000000140BE2A80

// 0x0000000140BB6740
int PLRMSGCHEATS_CheatChronicleRemoveUnique(D2GameStrc* pGame, D2UnitStrc* pPlayer, const char* szArgs)
{
    sub_0000000140BE2A80(SUNIT_GetClientFromPlayer(pPlayer));
    return 1;
}
