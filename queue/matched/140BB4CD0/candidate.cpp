// 0x0000000140BB4CD0  Source/D2Game/Player/PlrMsgCheats.cpp
// The "depletemana" cheat handler (D2R-only): sets the player's max mana (stat 9) to its argument, read as a number,
// then refills mana (stat 8) to the max 0x1402F4E20 reports. Handler signature as the cheat table's other entries use
// it: (game, player, arguments).
struct D2GameStrc;
struct D2UnitStrc;

int sub_0000000143A6B4B0(const char* szString);   // 0x0000000143A6B4B0
void STATLIST_SetUnitStat(D2UnitStrc* pUnit, int nStatId, int nValue, unsigned short nLayer); // 0x0000000140912620
int sub_0000000140916110(D2UnitStrc* pUnit);   // 0x0000000140916110

// 0x0000000140BB4CD0
int PLRMSGCHEATS_CheatDepletemana(D2GameStrc* pGame, D2UnitStrc* pPlayer, const char* szArgs)
{
    const int nMaxMana = sub_0000000143A6B4B0(szArgs) << 8;
    STATLIST_SetUnitStat(pPlayer, 9, nMaxMana, 0);
    STATLIST_SetUnitStat(pPlayer, 8, sub_0000000140916110(pPlayer), 0);
    return 1;
}
