// 0x0000000140BB4C50  Source/D2Game/Player/PlrMsgCheats.cpp
// The "vfxslowmissile" cheat handler (D2R-only): passes its argument, read as a number, to 0x140125990.
// Handler signature as the cheat table's other entries use it: (game, player, arguments).
struct D2GameStrc;
struct D2UnitStrc;

int sub_0000000143A6B4B0(const char* szString);   // 0x0000000143A6B4B0
void sub_00000001404E5F80(int nValue);   // 0x00000001404E5F80

// 0x0000000140BB4C50
int PLRMSGCHEATS_CheatVfxslowmissile(D2GameStrc* pGame, D2UnitStrc* pPlayer, const char* szArgs)
{
    sub_00000001404E5F80(sub_0000000143A6B4B0(szArgs));
    return 1;
}
