// 0x0000000140489E50

#include "D2Assert.h"

struct StaticPath_1400EA5E0 {
    unsigned char pad00[8];
    int nX;   // 0x08
    int nY;   // 0x0C
};
struct DynamicPath_1400EA5E0 {
    unsigned char pad00[8];
    int nX;   // 0x08
    int nY;   // 0x0C
};

struct Unit_1400EA5E0 {
    int nUnitType;                              // 0x00
    unsigned char pad04[0x34];
    union {
        StaticPath_1400EA5E0* pStaticPath;      // 0x38
        DynamicPath_1400EA5E0* pDynamicPath;    // 0x38
    };
};

int GetX_1400EA5E0(Unit_1400EA5E0* pUnit);   // 0x00000001409F6E70

int GetY_1400EA5E0(Unit_1400EA5E0* pUnit);   // 0x00000001409F6F10

// Returns the squared distance between two units' positions.
// 0x0000000140489E50
int sub_0000000140489E50(Unit_1400EA5E0* pUnit1, Unit_1400EA5E0* pUnit2)
{
    int nDx = GetX_1400EA5E0(pUnit1) - GetX_1400EA5E0(pUnit2);
    int nDy = GetY_1400EA5E0(pUnit1) - GetY_1400EA5E0(pUnit2);
    return nDx * nDx + nDy * nDy;
}
