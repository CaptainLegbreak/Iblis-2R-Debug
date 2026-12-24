// 0x0000000140BAD280  Source/D2Game/Player/PlrMsgCheats.cpp
// The "normalitems" cheat handler (D2R-only): runs 0x140510880 in the player's room with its argument, read as a
// number, when positive. Handler signature as the cheat table's other entries use it: (game, player, arguments).
struct D2GameStrc;
struct D2UnitStrc;
struct D2ActiveRoomStrc;

int sub_0000000143A6B4B0(const char* szString);   // 0x0000000143A6B4B0
D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc* pUnit);   // 0x00000001409F7870
void sub_0000000140D8F350(D2GameStrc* pGame, D2ActiveRoomStrc* pRoom, int nCount);   // 0x0000000140D8F350

// 0x0000000140BAD280
int PLRMSGCHEATS_CheatNormalitems(D2GameStrc* pGame, D2UnitStrc* pPlayer, const char* szArgs)
{
    const int nCount = sub_0000000143A6B4B0(szArgs);
    if (nCount > 0)
    {
        sub_0000000140D8F350(pGame, UNITS_GetRoom(pPlayer), nCount);
        return 1;
    }

    return 0;
}
