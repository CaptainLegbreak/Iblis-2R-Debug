// 0x0000000140BB4180  Source/D2Game/Player/PlrMsgCheats.cpp
// The cheat table's "serverstate" entry (D2R-only): for every cell of a 20 x 20 square around the player, finds a
// ground item there (0x14043DE10) and creates its copy at the found position (0x140490410, kind 12). Handler
// signature as the cheat table's other entries use it: (game, player, arguments).
struct D2GameStrc;
struct UNIT;
struct ROOM;

struct D2CoordStrc
{
    int nX;                                          // +0x00
    int nY;                                          // +0x04
};

void UNITS_GetCoords(UNIT* pUnit, D2CoordStrc* pCoords); // 0x00000001409F7650
ROOM* UNITS_GetRoom(UNIT* pUnit);   // 0x00000001409F7870
UNIT* sub_0000000140C05420(D2GameStrc* pGame, ROOM* pRoom, D2CoordStrc* pCoords, D2CoordStrc* pFound, unsigned char nFlag);   // 0x0000000140C05420
void sub_0000000140C98E50(int nUnitType, int nClassId, int nX, int nY, D2GameStrc* pGame, UNIT* pSource, unsigned short nFlags, int nKind, int nArg8, void* pArg9);   // 0x0000000140C98E50

// 0x0000000140BB4180
int PLRMSGCHEATS_CheatServerstate(D2GameStrc* pGame, UNIT* pPlayer, const char* szArgs)
{
    for (int nY = -10; nY < 10; ++nY)
    {
        for (int nX = -10; nX < 10; ++nX)
        {
            D2CoordStrc tCoords;
            UNITS_GetCoords(pPlayer, &tCoords);
            tCoords.nX += nX;
            tCoords.nY += nY;
            D2CoordStrc tFound;
            UNIT* pItem = sub_0000000140C05420(pGame, UNITS_GetRoom(pPlayer), &tCoords, &tFound, 1);
            if (pItem)
            {
                sub_0000000140C98E50(1, 0, tFound.nX, tFound.nY, pGame, pItem, 1, 12, 0, nullptr);
            }
        }
    }

    return 1;
}
