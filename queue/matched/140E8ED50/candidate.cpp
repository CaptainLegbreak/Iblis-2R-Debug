// iblis: std:c++17
#include "D2Common/CmnAccess.h"

struct D2AiControlStrc { unsigned char pad0000[0x3c]; int nLinkedUnitId; int nLinkedUnitType; };
struct UNIT;
int UnitGetIdEx(UNIT*, const char*, int); // 0x00000001409F3D30


// 0x0000000140E8ED50
void sub_0000000140E8ED50(UNIT* pMonster, UNIT* pLinked)
{
    if (UnitGetType(pMonster) != 1)
        return;
    D2AiControlStrc* pAi = CMNACCESS_GetMonsterUnk30(pMonster);
    if (pLinked)
    {
#line 1766 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
        pAi->nLinkedUnitId = UnitGetIdEx(pLinked, __FILE__, __LINE__);
        pAi->nLinkedUnitType = UnitGetType(pLinked);
    }
    else
    {
        pAi->nLinkedUnitId = -1;
        pAi->nLinkedUnitType = 1;
    }
}
