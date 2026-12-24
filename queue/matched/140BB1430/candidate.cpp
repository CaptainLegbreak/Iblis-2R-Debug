// 0x0000000140BB1430  Source/D2Game/Player/PlrMsgCheats.cpp
// The "skillpoints" cheat handler (D2R-only): reads a count from its argument and grants one skill point per count (0x140433BB0);
// refused below 1. Handler signature as the cheat table's other entries use it: (game, player, arguments).
struct D2GameStrc;
struct D2UnitStrc;

int sub_0000000143A6B4B0(const char* szString);   // 0x0000000143A6B4B0
void sub_0000000140BF2100(D2GameStrc* pGame, D2UnitStrc* pPlayer);   // 0x0000000140BF2100

// 0x0000000140BB1430
int PLRMSGCHEATS_CheatSkillpoints(D2GameStrc* pGame, D2UnitStrc* pPlayer, const char* szArgs)
{
    const int nCount = sub_0000000143A6B4B0(szArgs);
    if (nCount < 1)
    {
        return 0;
    }

    for (int i = 0; i < nCount; ++i)
    {
        sub_0000000140BF2100(pGame, pPlayer);
    }

    return 1;
}
