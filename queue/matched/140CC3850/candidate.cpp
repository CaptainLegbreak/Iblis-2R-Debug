struct D2DynamicPathStrc
{
    unsigned short wOffsetX;                // 0x00
    unsigned short wPosX;                   // 0x02
    unsigned short wOffsetY;                // 0x04
    unsigned short wPosY;                   // 0x06
};

struct D2StaticPathStrc
{
    char unk0x00[0x10];
    int nXPos;                              // 0x10
    int nYPos;                              // 0x14
};

struct D2UnitStrc
{
    int dwUnitType;                         // 0x00
    char pad0x04[0x34];
    union
    {
        D2DynamicPathStrc* pDynamicPath;    // 0x38
        D2StaticPathStrc* pStaticPath;      // 0x38
    };
};

enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE };

int UNITS_GetXPosition(D2UnitStrc* pUnit);   // 0x0000000140391D20

int UNITS_GetYPosition(D2UnitStrc* pUnit);   // 0x0000000140391DF0

// Returns the squared distance from the unit to (nX, nY).
// 0x0000000140CC3850
int sub_0000000140CC3850(D2UnitStrc* pUnit, int nX, int nY)
{
    const int nDiffX = UNITS_GetXPosition(pUnit) - nX;
    const int nDiffY = UNITS_GetYPosition(pUnit) - nY;
    return nDiffX * nDiffX + nDiffY * nDiffY;
}
