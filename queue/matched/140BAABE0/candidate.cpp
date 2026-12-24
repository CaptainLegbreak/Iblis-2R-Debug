// 0x0000000140BAABE0  Source/D2Game/Player/PlrMsgCheats.cpp
// A cheat handler (D2R-only): adds its argument, read as a number, to the player's gold (stat 13).
// Handler signature as the cheat table's other entries use it: (game, player, arguments).
struct D2GameStrc;
struct D2UnitStrc;

int sub_0000000143A6B4B0(const char* szString);   // 0x0000000143A6B4B0
int STATLIST_GetUnitBaseStat(D2UnitStrc* pUnit, int nStatId, unsigned short nLayer);   // 0x0000000140912920
void STATLIST_SetUnitStat(D2UnitStrc* pUnit, int nStatId, int nValue, unsigned short nLayer); // 0x0000000140912620

// 0x0000000140BAABE0
int sub_0000000140BAABE0(D2GameStrc* pGame, D2UnitStrc* pPlayer, const char* szArgs)
{
    int nGold = sub_0000000143A6B4B0(szArgs);
    nGold += STATLIST_GetUnitBaseStat(pPlayer, 13, 0);
    STATLIST_SetUnitStat(pPlayer, 13, nGold, 0);
    return 1;
}
