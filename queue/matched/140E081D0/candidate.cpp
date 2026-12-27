// iblis: std:c++17
// The 1.14d version in Iblis-Codex: same name.
#include "D2Common/CmnAccess.h"

struct UNIT;
struct MonsterData
{
    char _unk0x00[0x40];
    int dwAiParam;                           // 0x40
    int dwAiState;                           // 0x44
};


// 0x0000000140E081D0
void MONSTERAI_ClearTargetOverride(UNIT* hUnit)
{
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    MonsterData* ptMonsterData = ((MonsterData*)UnitGetMonsterData(hUnit));
    if (!ptMonsterData)
        return;
    ptMonsterData->dwAiState = 0;
    ptMonsterData->dwAiParam = 0;
}
