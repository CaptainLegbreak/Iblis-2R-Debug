// 0x0000000140E5CBE0  (D2R)
// Adapted from Iblis-Codex SKILLS_SrvSt45_MaggotDown (1.14d 0x005CB270, SkillMonst.cpp). D2R clears the three
// unit flags through their setters.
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
void UNITS_SetUnitFlag04(UNIT* pUnit, int bSet);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT* pUnit, int bSet);   // 0x00000001409F47E0
void sub_00000001409F4720(UNIT* pUnit, int bSet);   // 0x00000001409F4720
void COLLISION_ResetMaskWithPattern(ROOM* pRoom, int nX, int nY, int nPattern, int nMask);   // 0x0000000140A36170

int UNITS_GetClientX(const UNIT* pUnit);   // 0x0000000140391D20

int UNITS_GetClientY(const UNIT* pUnit);   // 0x0000000140391DF0

// 0x0000000140E5CBE0
int sub_0000000140E5CBE0(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel)
{
    UNITS_SetUnitFlag04(pUnit, 0);
    sub_00000001409F47E0(pUnit, 0);
    sub_00000001409F4720(pUnit, 0);

    const int nY = UNITS_GetClientY(pUnit);
    const int nX = UNITS_GetClientX(pUnit);
    ROOM* pRoom = UNITS_GetRoom(pUnit);
    COLLISION_ResetMaskWithPattern(pRoom, nX, nY, 5, 0x1000);
    return 1;
}
