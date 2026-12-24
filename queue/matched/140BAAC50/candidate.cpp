// 0x0000000140BAAC50  Source/D2Game/Player/PlrMsgCheats.cpp
// A cheat handler (D2R-only): stores its argument, read as a number, in its setting when it is 1 to 120.
// Handler signature as the cheat table's other entries use it: (game, player, arguments).
struct D2GameStrc;
struct D2UnitStrc;

extern int g_00000001499C1FD4;   // 0x00000001499C1FD4
int sub_0000000143A6B4B0(const char* szString);   // 0x0000000143A6B4B0

// 0x0000000140BAAC50
int sub_0000000140BAAC50(D2GameStrc* pGame, D2UnitStrc* pPlayer, const char* szArgs)
{
    const int nValue = sub_0000000143A6B4B0(szArgs);
    if (nValue >= 1 && nValue <= 120)
    {
        g_00000001499C1FD4 = nValue;
        return 1;
    }

    return 0;
}
