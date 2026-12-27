// Sends a pet to where it should be: round the target, beside its owner, somewhere near, or home.
struct D2SeedStrc;
struct ROOM;
struct UNIT;
// iblis: std:c++17
enum class GameVersion : unsigned char;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2PetAiParamsStrc
{
    char _unk0x000[0x8];
    int nSpeed;                             // 0x008
    int nWanderChance;                      // 0x00C
    char _unk0x010[0x60];
    int nRange;                             // 0x070
};
struct D2PlayerInfoStrc
{
    char _unk0x000[0x1C0];
    int nX;                                 // 0x1C0
    int nY;                                 // 0x1C4
};
const int& sub_0000000140618580(const int&, const int&);   // 0x0000000140618580
// iblis: differs the records it takes are written out in this unit
extern const unsigned char g_0000000145D7AEF0[8];   // 0x0000000145D7AEF0
D2PlayerInfoStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
// iblis: differs the records it takes are written out in this unit

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_0000000140E8F190(UNIT*, int*, int*);   // 0x0000000140E8F190
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_000000014090D6E0(ROOM*, int, int);   // 0x000000014090D6E0
unsigned char sub_00000001409FBDE0(UNIT*, int, int);   // 0x00000001409FBDE0
// iblis: differs the records it takes are written out in this unit
unsigned char sub_0000000140ADBB00(unsigned char);   // 0x0000000140ADBB00
// iblis: differs the records it takes are written out in this unit
void sub_0000000140ADBB40(unsigned char, int*, int*);   // 0x0000000140ADBB40
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
bool sub_0000000140EFFF00(D2GameStrc*, UNIT*, unsigned int, unsigned int, int, int, unsigned char, int);   // 0x0000000140EFFF00
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140EFFFD0(D2GameStrc*, UNIT*, unsigned int, unsigned int, int, unsigned char, int, unsigned char, int);   // 0x0000000140EFFFD0
// iblis: differs the records it takes are written out in this unit
int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int AIUTIL_TeleportToUnit(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140E8EEB0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool sub_0000000140F000A0(D2GameStrc*, UNIT*, unsigned int, unsigned int, int, unsigned char, int, unsigned char, int);   // 0x0000000140F000A0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140F00380
bool AIPET_MoveToTarget(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int eMove, D2PetAiParamsStrc* ptParams)
{
    if (!hUnit)
        return false;
    if (!hTarget && eMove != 2)
        return false;
    const int nMaxDistance = 36;
    const int nMoveFlags = 7;
    D2SeedStrc* ptSeed = UNITS_GetSeed(hUnit);
    unsigned int nUnitX = UnitGetGameX(hUnit);
    unsigned int nUnitY = UnitGetGameY(hUnit);
    unsigned int nTargetX = hTarget ? UnitGetGameX(hTarget) : 0;
    unsigned int nTargetY = hTarget ? UnitGetGameY(hTarget) : 0;
    unsigned int nGoalX = 0;
    unsigned int nGoalY = 0;
    if (hTarget)
    {
        int nX;
        int nY;
        sub_0000000140E8F190(hTarget, &nX, &nY);
        nGoalX = nX;
        nGoalY = nY;
    }
    switch (eMove)
    {
    case 0:
    {
        const int bRun = 0;
        const int nVelocity = 0;
        unsigned char nDistance = 0;
        const int nFlags = 0;
        ROOM* ptRoom = UnitGetRoom(hTarget);
        int nTargetRoom = sub_000000014090D6E0(ptRoom, nTargetX, nTargetY);
        unsigned char nDirection = sub_00000001409FBDE0(hTarget, nGoalX, nGoalY);
        nDirection = sub_0000000140ADBB00(nDirection);
        const int nDirections = 8;
        for (int i = 0; i < nDirections; i++)
        {
            int nOffsetX = 0;
            int nOffsetY = 0;
            sub_0000000140ADBB40(g_0000000145D7AEF0[nDirection], &nOffsetX, &nOffsetY);
            unsigned int nX = nGoalX + nOffsetX * 8;
            unsigned int nY = nGoalY + nOffsetY * 8;
            int nRoom = sub_000000014090D6E0(COLLISION_GetRoomBySubTileCoordinates(ptRoom, nX, nY), nX, nY);
            if (nRoom == nTargetRoom)
            {
                if (sub_0000000140EFFF00(ptGame, hUnit, nX, nY, bRun, nVelocity, nDistance, nFlags))
                    return true;
                nX = (nX + nUnitX) / 2;
                nY = (nY + nUnitY) / 2;
                if (sub_0000000140EFFF00(ptGame, hUnit, nX, nY, bRun, nVelocity, nDistance, nFlags))
                    return true;
            }
            nDirection = (nDirection + 1) & 7;
        }
        nDistance = 10;
        const unsigned char nRange = 4;
        if (sub_0000000140EFFFD0(ptGame, hUnit, UnitGetGameX(hTarget), UnitGetGameY(hTarget), bRun, nRange, nVelocity, nDistance, nFlags))
            return true;
        unsigned int nHalfX = (nTargetX + nUnitX) / 2;
        unsigned int nHalfY = (nTargetY + nUnitY) / 2;
        if (sub_0000000140EFFF00(ptGame, hUnit, nHalfX, nHalfY, bRun, nVelocity, nDistance, nFlags))
            return true;
        return sub_0000000140EFFF00(ptGame, hUnit, nTargetX, nTargetY, bRun, nVelocity, nDistance, nFlags);
        break;
    }
    case 1:
    {
#line 729 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
        int bRun = sub_000000014049F0B0(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__), 15) ? 1 : 0;
        int nVelocity = ptParams->nSpeed;
        const unsigned char nDistance = 100;
        int nFlags = 0;
        unsigned char nDirection = sub_00000001409FBDE0(hTarget, nGoalX, nGoalY);
        nDirection = sub_0000000140ADBB00(nDirection);
        const int nExtra = 2;
        unsigned char nRange = sub_0000000140618580(ptParams->nRange / 2 + nExtra, 12);
        nFlags = 0;
        if (sub_0000000140EFFFD0(ptGame, hUnit, nGoalX, nGoalY, bRun, nRange, nVelocity, nDistance, nFlags))
            return true;
        nFlags = 15;
        if (sub_0000000140EFFFD0(ptGame, hUnit, nGoalX, nGoalY, bRun, nRange, nVelocity, nDistance, nFlags))
            return true;
        nFlags = 1;
        if (sub_0000000140EFFFD0(ptGame, hUnit, nGoalX, nGoalY, bRun, nRange, nVelocity, nDistance, nFlags))
            return true;
        if (nGoalX != nTargetX || nGoalY != nTargetY)
        {
            nFlags = 0;
            if (sub_0000000140EFFF00(ptGame, hUnit, nTargetX, nTargetY, bRun, nVelocity, nDistance, nFlags))
                return true;
            nFlags = 15;
            if (sub_0000000140EFFF00(ptGame, hUnit, nTargetX, nTargetY, bRun, nVelocity, nDistance, nFlags))
                return true;
            nFlags = 1;
            return sub_0000000140EFFF00(ptGame, hUnit, nTargetX, nTargetY, bRun, nVelocity, nDistance, nFlags);
        }
        return false;
        break;
    }
    case 2:
        if (sub_0000000140491090(ptSeed, 100) < ptParams->nWanderChance)
        {
            const int nFlags = 0;
            const unsigned char nRange = 3;
            if (hTarget)
            {
                if (sub_0000000140EFFFD0(ptGame, hUnit, nTargetX, nTargetY, nFlags, sub_0000000140491090(ptSeed, 3) + nRange, nFlags, nFlags, nFlags))
                    return true;
                if (sub_0000000140EFFF00(ptGame, hUnit, nGoalX, nGoalY, nFlags, nFlags, nFlags, nFlags))
                    return true;
            }
            if (sub_0000000140EFFFD0(ptGame, hUnit, nUnitX, nUnitY, nFlags, sub_0000000140491090(ptSeed, 3) + nRange, nFlags, nFlags, nFlags))
                return true;
        }
        return false;
    case 3:
        return AIUTIL_TeleportToUnit(ptGame, hTarget, hUnit) ? true : false;
        break;
    case 4:
    {
        const int bRun = 0;
        const int nVelocity = 0;
        unsigned char nDistance = sub_0000000140618580(ptParams->nRange / 2 + nMoveFlags, nMaxDistance);
        int nFlags = 0;
        if (UnitGetType(hTarget) == 0)
        {
            D2PlayerInfoStrc* ptInfo = UnitGetPlayerInfo(hTarget);
            if (ptInfo)
            {
                if (sub_0000000140F000A0(ptGame, hUnit, ptInfo->nX, ptInfo->nY, bRun, nDistance, nVelocity, nDistance, nFlags))
                    return true;
            }
        }
        return sub_0000000140EFFFD0(ptGame, hUnit, UnitGetGameX(hTarget), UnitGetGameY(hTarget), bRun, nDistance, nVelocity, nDistance, nFlags);
        break;
    }
    case 5:
    {
        const int bRun = 0;
        const int nVelocity = 0;
        unsigned char nDistance = sub_0000000140618580(ptParams->nRange / 2 + nMoveFlags, nMaxDistance);
        int nFlags = 0;
        nFlags = 7;
        if (sub_0000000140EFFFD0(ptGame, hUnit, UnitGetGameX(hTarget), UnitGetGameY(hTarget), bRun, nDistance, nVelocity, nDistance, nFlags))
            return true;
        nFlags = 0;
        if (sub_0000000140F000A0(ptGame, hUnit, UnitGetGameX(hTarget), UnitGetGameY(hTarget), bRun, nDistance, nVelocity, nDistance, nFlags))
            return true;
        nDistance = nMaxDistance;
        return sub_0000000140EFFF00(ptGame, hUnit, nGoalX, nGoalY, bRun, nVelocity, nDistance, nFlags);
    }
    }
    return false;
}
