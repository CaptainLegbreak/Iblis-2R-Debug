// 0x0000000140BAD280  Source/D2Game/Player/PlrMsgCheats.cpp
// The "normalitems" cheat handler (D2R-only): runs 0x140510880 in the player's room with its argument, read as a
// number, when positive. Handler signature as the cheat table's other entries use it: (game, player, arguments).
struct D2GameStrc;
struct UNIT;
struct ROOM;

int sub_0000000143A6B4B0(const char* szString);   // 0x0000000143A6B4B0
ROOM* UNITS_GetRoom(UNIT* pUnit);   // 0x00000001409F7870
void sub_0000000140D8F350(D2GameStrc* pGame, ROOM* pRoom, int nCount);   // 0x0000000140D8F350

// 0x0000000140BAD280
int PLRMSGCHEATS_CheatNormalitems(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    const int nCount = sub_0000000143A6B4B0(szArgs);
    if (nCount > 0)
    {
        sub_0000000140D8F350(pGame, UNITS_GetRoom(pPlayer), nCount);
        return 1;
    }

    return 0;
}
