// 0x0000000140BB44D0  Source/D2Game/Player/PlrMsgCheats.cpp
// The "skillbonus" cheat handler (D2R-only): adds its argument, read as a number, when positive, to the player's
// unspent skill points (stat 5, newskills). Handler signature as the cheat table's other entries use it: (game,
// player, arguments).
struct D2GameStrc;
struct D2UnitStrc;

int sub_0000000143A6B4B0(const char* szString);   // 0x0000000143A6B4B0
void sub_0000000140912830(D2UnitStrc* pUnit, int nStatId, int nValue, int nLayer);   // 0x0000000140912830

// 0x0000000140BB44D0
int PLRMSGCHEATS_CheatSkillbonus(D2GameStrc* pGame, D2UnitStrc* pPlayer, const char* szArgs)
{
    const int nValue = sub_0000000143A6B4B0(szArgs);
    if (nValue > 0)
    {
        sub_0000000140912830(pPlayer, 5, nValue, 0);
    }

    return 1;
}
