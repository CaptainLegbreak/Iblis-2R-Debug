// 0x0000000140BB1CB0  Source/D2Game/Player/PlrMsgCheats.cpp
// The "statsup" cheat handler (D2R-only): stores its argument, read as a number, in its setting.
// Handler signature as the cheat table's other entries use it: (game, player, arguments).
struct D2GameStrc;
struct D2UnitStrc;

extern int g_0000000149E9F2B8;   // 0x0000000149E9F2B8
int sub_0000000143A6B4B0(const char* szString);   // 0x0000000143A6B4B0

// 0x0000000140BB1CB0
int PLRMSGCHEATS_CheatStatsup(D2GameStrc* pGame, D2UnitStrc* pPlayer, const char* szArgs)
{
    g_0000000149E9F2B8 = sub_0000000143A6B4B0(szArgs);
    return 1;
}
