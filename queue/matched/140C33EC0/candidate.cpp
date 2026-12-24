// 0x0000000140C33EC0  (D2R)
// Adapted from Iblis-Codex MISSMODE_SrvDo03_PoisonCloud_Blizzard_ThunderStorm_HandOfGod (1.14d 0x005AE480). D2R
// reads the path through an accessor (0x14034AE80).
#include "D2Assert.h"

struct D2GameStrc;
struct D2DynamicPathStrc;
struct ROOM;

struct D2StaticPathStrc
{
    unsigned char pad0000[0x10];
    int nX;                                            // +0x10
    int nY;                                            // +0x14
};

struct UNIT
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
ROOM* UNITS_GetRoom(UNIT* pUnit);   // 0x00000001409F7870
D2DynamicPathStrc* sub_00000001409F41F0(UNIT* pUnit);   // 0x00000001409F41F0
int sub_00000001409E86B0(D2DynamicPathStrc* pPath);   // 0x00000001409E86B0
void sub_0000000140A36320(ROOM* pRoom, int nX, int nY, int nMask);   // 0x0000000140A36320
int sub_0000000140C30D70(D2GameStrc* pGame, UNIT* pMissile);   // 0x0000000140C30D70

int UNITS_GetClientX(const UNIT* pUnit);   // 0x0000000140391D20

int UNITS_GetClientY(const UNIT* pUnit);   // 0x0000000140391DF0

// 0x0000000140C33EC0
int sub_0000000140C33EC0(D2GameStrc* pGame, UNIT* pMissile)
{
    D2DynamicPathStrc* pPath = sub_00000001409F41F0(pMissile);
    if (pPath && sub_00000001409E86B0(pPath))
    {
        return sub_0000000140C30D70(pGame, pMissile);
    }

    const int nY = UNITS_GetClientY(pMissile);
    const int nX = UNITS_GetClientX(pMissile);
    ROOM* pRoom = UNITS_GetRoom(pMissile);
    sub_0000000140A36320(pRoom, nX, nY, 0x40);
    return sub_0000000140C30D70(pGame, pMissile);
}
