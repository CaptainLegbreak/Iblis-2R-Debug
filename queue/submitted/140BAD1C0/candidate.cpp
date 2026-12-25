// 0x0000000140BAD1C0  Source/D2Game/Player/PlrMsgCheats.cpp
// The "objectdensity" cheat handler (D2R-only): runs 0x140510A10 in the player's room with its argument, read as a
// number, when it is positive and below the data set's limit (0x14038FC70). Handler signature as the cheat table's
// other entries use it: (game, player, arguments).
struct UNIT;
struct ROOM;

struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                          // +0x106
};

int sub_0000000143A6B4B0(const char* szString);   // 0x0000000143A6B4B0
int DataTablesGetNumObjects(unsigned char nDataSet);   // 0x0000000140A82890
ROOM* UnitGetRoom(UNIT* pUnit);   // 0x00000001409F7870
void sub_0000000140D8F240(D2GameStrc* pGame, ROOM* pRoom, int nDensity);   // 0x0000000140D8F240

// 0x0000000140BAD1C0
int PLRMSGCHEATS_CheatObjectdensity(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    const int nDensity = sub_0000000143A6B4B0(szArgs);
    if (nDensity < DataTablesGetNumObjects(pGame->nDataSet) && nDensity > 0)
    {
        sub_0000000140D8F240(pGame, UnitGetRoom(pPlayer), nDensity);
        return 1;
    }

    return 0;
}
