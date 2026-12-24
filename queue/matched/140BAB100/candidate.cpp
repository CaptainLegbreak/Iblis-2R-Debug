// 0x0000000140BAB100  Source/D2Game/Player/PlrMsgCheats.cpp
// A cheat handler (D2R-only): passes its argument's first digit to 0x14043EF00. Handler signature as the cheat
// table's other entries use it: (game, player, arguments).
struct D2GameStrc;
struct D2UnitStrc;

void sub_0000000140C09290(int nValue);   // 0x0000000140C09290

// 0x0000000140BAB100
int sub_0000000140BAB100(D2GameStrc* pGame, D2UnitStrc* pPlayer, const char* szArgs)
{
    sub_0000000140C09290(szArgs[0] - '0');
    return 1;
}
