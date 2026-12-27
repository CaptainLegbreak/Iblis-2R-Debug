// Immolation Arrow's fire: a missile on every free place of a circle, told to the clients five at a time.
#include <cstring>
#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct MissileParams;
struct Object_14057F5D0;
struct ROOM;
struct Room;
struct UNIT;
// iblis: std:c++17
struct D2MissileStrc
{
    int nFlags;                             // 0x00
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int nDX;                                // 0x2C
    int nDY;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    char _unk0x48[0x14];
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    int n70;                                // 0x70
    char _unk0x74[0x2C];
};

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int MISSMODE_CheckDistanceAndLineOfSight(ROOM* hRoom, int nSquare, int nX, int nY, int nDX, int nDY);   // 0x0000000140C33580
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
void sub_0000000140C30350(UNIT*, UNIT**, unsigned char, void*, void*, unsigned short);   // 0x0000000140C30350

// 0x0000000140C33640
void MISSMODE_CreateImmolationArrowHitSubmissiles(D2GameStrc* ptGame, UNIT* hMissile, int nRange, int nMissile, int nFrames)
{
    if (!UnitGetRoom(hMissile))
        return;
    nFrames = nFrames < 0 ? 0 : nFrames;
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 1;
    tMissile.p08 = SUNIT_GetOwner(ptGame, hMissile);
    tMissile.n3C = sub_0000000140AF0260(hMissile);
    tMissile.n40 = sub_0000000140AF0030(hMissile);
    tMissile.n68 = GetUnitCastId(hMissile);
    tMissile.n20 = nMissile;
    if (nFrames)
        tMissile.nFlags |= 0x8000;
    int nX = UnitGetGameX(hMissile);
    int nY = UnitGetGameY(hMissile);
    int nSquare = nRange * nRange;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    unsigned char nCount = 0;
    UNIT* ahMissiles[5] = {};
    for (int i = -nRange; i <= nRange; ++i)
    {
        for (int j = -nRange; j <= nRange; ++j)
        {
            if (MISSMODE_CheckDistanceAndLineOfSight(UnitGetRoom(hMissile), nSquare, i + nX, j + nY, i, j))
            {
                ROOM* hRoom = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(hMissile), i + nX, j + nY);
                if (hRoom && !DungeonTestRoomTown((Room*)hRoom))
                {
                    if (nFrames)
                        tMissile.n5C = nFrames;
                    tMissile.n24 = i + nX;
                    tMissile.n28 = j + nY;
                    ahMissiles[nCount] = MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
                    if (ahMissiles[nCount])
                        ++nCount;
                }
            }
            if (nCount == 5)
            {
                sub_0000000140C30350(hOwner, ahMissiles, nCount, nullptr, nullptr, 0);
                nCount = 0;
            }
        }
    }
    if (nCount > 0)
        sub_0000000140C30350(hOwner, ahMissiles, nCount, nullptr, nullptr, 0);
}
