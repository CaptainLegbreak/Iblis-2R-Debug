// 0x0000000140C3F7B0  (D2R)
// Adapted from Iblis-Codex MISSMODE_SrvHit39_ImpSpawnMonsters (1.14d, MissMode.cpp): spawn a random monster of the
// level at the missile's position.
#include "D2Assert.h"

struct D2GameStrc;
struct D2DynamicPathStrc;
struct D2ActiveRoomStrc;

struct D2StaticPathStrc
{
    unsigned char pad0000[0x10];
    int nX;                                            // +0x10
    int nY;                                            // +0x14
};

struct D2UnitStrc
{
    unsigned int dwUnitType;                           // +0x00
    unsigned char pad0004[0x34];
    union
    {
        D2DynamicPathStrc* pDynamicPath;               // +0x38
        D2StaticPathStrc* pStaticPath;                 // +0x38
    };
};

int PATH_GetXPosition(D2DynamicPathStrc* pPath);
int PATH_GetYPosition(D2DynamicPathStrc* pPath);
D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc* pUnit);   // 0x00000001409F7870
void sub_0000000140CA4570(D2GameStrc* pGame, D2ActiveRoomStrc* pRoom, int nX, int nY);   // 0x0000000140CA4570

int UNITS_GetClientX(const D2UnitStrc* pUnit);   // 0x0000000140391D20

int UNITS_GetClientY(const D2UnitStrc* pUnit);   // 0x0000000140391DF0

// 0x0000000140C3F7B0
int sub_0000000140C3F7B0(D2GameStrc* pGame, D2UnitStrc* pMissile, D2UnitStrc* pUnit)
{
    const int nY = UNITS_GetClientY(pMissile);
    const int nX = UNITS_GetClientX(pMissile);
    D2ActiveRoomStrc* pRoom = UNITS_GetRoom(pMissile);
    sub_0000000140CA4570(pGame, pRoom, nX, nY);
    return 1;
}
