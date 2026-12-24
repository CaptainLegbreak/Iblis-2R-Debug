#include "D2Assert.h"
struct D2AiControlStrc { unsigned char pad0000[0x3c]; int nLinkedUnitId; int nLinkedUnitType; };
struct D2MonsterDataStrc { unsigned char pad0000[0x30]; D2AiControlStrc* pUnk30; };
struct D2UnitStrc { unsigned char pad0000[0x10]; D2MonsterDataStrc* pMonsterData; };
int UNITS_GetUnitType(D2UnitStrc*); // 0x00000001409F3CD0
int UNITS_GetUnitId(D2UnitStrc*, const char*, int); // 0x00000001409F3D30

D2AiControlStrc* CMNACCESS_GetMonsterAiControl(D2UnitStrc* pUnit);   // 0x0000000140B95BA0

// 0x0000000140E8ED50
void sub_0000000140E8ED50(D2UnitStrc* pMonster, D2UnitStrc* pLinked)
{
    if (UNITS_GetUnitType(pMonster) != 1)
        return;
    D2AiControlStrc* pAi = CMNACCESS_GetMonsterAiControl(pMonster);
    if (pLinked)
    {
        pAi->nLinkedUnitId = UNITS_GetUnitId(pLinked, __FILE__, __LINE__);
        pAi->nLinkedUnitType = UNITS_GetUnitType(pLinked);
    }
    else
    {
        pAi->nLinkedUnitId = -1;
        pAi->nLinkedUnitType = 1;
    }
}
