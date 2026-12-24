// Starting point from Iblis-2R, Release 0x1403BB020 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
extern "C" int abs(int);
#pragma intrinsic(abs)
struct D2DynamicPathStrc {
    unsigned short fractionX, x, fractionY, y;
};
struct D2UnitStrc {
    int dwUnitType;
    unsigned char reserved[52];
    D2DynamicPathStrc* path;
};
// 0x0000000140391DF0
unsigned int sub_0000000140391DF0(D2UnitStrc* hUnit, int x, int y)
{
#line 1738 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT(hUnit);
    D2_ASSERT(hUnit->dwUnitType != 5);
    D2_ASSERT(hUnit->path);
    int dx = abs(hUnit->path->x - x);
    int dy = abs(hUnit->path->y - y);


    return dx > dy ? (2 * dx + dy) / 2 : (2 * dy + dx) / 2;
}



