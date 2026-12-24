// 0x0000000140BAB1E0  Source/D2Game/Player/PlrMsgCheats.cpp
// A cheat handler (D2R-only): switches 0x14043ED50 on with "1" or off with "0"; anything else is refused.
// Handler signature as the cheat table's other entries use it: (game, player, arguments).
struct D2GameStrc;
struct D2UnitStrc;

void sub_0000000140C092B0(int bOn);   // 0x0000000140C092B0

// 0x0000000140BAB1E0
int sub_0000000140BAB1E0(D2GameStrc* pGame, D2UnitStrc* pPlayer, const char* szArgs)
{
    if (szArgs[0] == '1')
    {
        sub_0000000140C092B0(1);
        return 1;
    }

    if (szArgs[0] == '0')
    {
        sub_0000000140C092B0(0);
        return 1;
    }

    return 0;
}
