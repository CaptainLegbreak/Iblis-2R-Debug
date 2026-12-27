// A teleport missile's hit puts it where its target is.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct D2GameStrc;
struct ROOM;
struct UNIT;
// iblis: std:c++17

D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A655B0(D2DynamicPathStrc* hPath, UNIT* hUnit, ROOM* hRoom, int nX, int nY);   // 0x0000000140A655B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C36560
void MISSMODE_SrvHit_MoveToTarget(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget)
{
    D2DynamicPathStrc* hPath = sub_00000001409F41F0(hMissile);
    if (hTarget && hPath)
    {
        ROOM* hDestRoom = UnitGetRoom(hTarget);
#line 2261 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
        D2_ASSERT(hDestRoom != nullptr);
        if (hDestRoom)
        {
            int fRet = sub_0000000140A655B0(hPath, hMissile, UnitGetRoom(hTarget), UnitGetGameX(hTarget), UnitGetGameY(hTarget));
#line 2265 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
            D2_ASSERT(fRet);
        }
    }
}
