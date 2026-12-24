// 0x0000000140BB2280  Source/D2Game/Player/PlrMsgCheats.cpp
// The "ear" cheat handler (D2R-only): runs 0x1404189A0 for every player of the game.
// Handler signature as the cheat table's other entries use it: (game, player, arguments).
struct D2GameStrc;
struct UNIT;

typedef int(*QUESTUNITITERATE)(D2GameStrc* pGame, UNIT* pUnit, void* pData);

UNIT* SUNIT_IterateUnitsOfType(D2GameStrc* pGame, int nType, void* pArg, QUESTUNITITERATE pfIterate);   // 0x0000000140C9B880
int sub_0000000140BB9DF0(D2GameStrc* pGame, UNIT* pUnit);   // 0x0000000140BB9DF0

// 0x0000000140BB2280
int PLRMSGCHEATS_CheatEar(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    SUNIT_IterateUnitsOfType(pGame, 0, nullptr, (QUESTUNITITERATE)sub_0000000140BB9DF0);
    return 1;
}
