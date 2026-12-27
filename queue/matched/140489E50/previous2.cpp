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

struct UNIT {
    int eType;                          // 0x00
    unsigned char pad04[0x34];
    union {
        StaticPath_1400EA5E0* pStaticPath;      // 0x38
        DynamicPath_1400EA5E0* pDynamicPath;    // 0x38
    };
};

int UNITS_GetClientCoordX(UNIT* pUnit);   // 0x00000001409F6E70
// iblis: differs the types here are placeholders, and the code is the same

int UNITS_GetClientCoordY(UNIT* pUnit);   // 0x00000001409F6F10
// iblis: differs the types here are placeholders, and the code is the same

// Returns the squared distance between two units' positions.
// 0x0000000140489E50
int sub_0000000140489E50(UNIT* pUnit1, UNIT* pUnit2)
{
    int nDx = UNITS_GetClientCoordX(pUnit1) - UNITS_GetClientCoordX(pUnit2);
    int nDy = UNITS_GetClientCoordY(pUnit1) - UNITS_GetClientCoordY(pUnit2);
    return nDx * nDx + nDy * nDy;
}
