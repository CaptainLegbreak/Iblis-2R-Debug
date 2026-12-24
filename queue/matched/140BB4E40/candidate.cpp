// 0x0000000140BB4E40  Source/D2Game/Player/PlrMsgCheats.cpp
// The "seed" cheat handler (D2R-only): sets the player's stat 6 to the value 0x1402F4D20 reports for it.
// Handler signature as the cheat table's other entries use it: (game, player, arguments).
struct D2GameStrc;
struct D2UnitStrc;

int sub_00000001409160E0(D2UnitStrc* pUnit); // 0x00000001409160E0
void STATLIST_SetUnitStat(D2UnitStrc* pUnit, int nStatId, int nValue, unsigned short nLayer); // 0x0000000140912620

// 0x0000000140BB4E40
int PLRMSGCHEATS_CheatSeed(D2GameStrc* pGame, D2UnitStrc* pPlayer, const char* szArgs)
{
    STATLIST_SetUnitStat(pPlayer, 6, sub_00000001409160E0(pPlayer), 0);
    return 1;
}
