// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct MonsterData;
struct UNIT;
struct Object_140693180;
struct Object_140693180
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};


// 0x0000000140693180
void MONUNIQUE_ClearDurielFlag(void* pArg1, int nArg2, int nArg3)
{
    Object_140693180* pLocal1 = (Object_140693180*)((MonsterData*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
    {
        return;
    }
    pLocal1->n1C = 0;
}
