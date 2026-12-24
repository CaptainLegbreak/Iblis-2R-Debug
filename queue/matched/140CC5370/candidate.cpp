// 0x0000000140CC5370  Source/D2Game/AI/AiGeneral.cpp
// Based on Iblis-Codex AIGENERAL_GetMapAiFromUnit (Source/D2Game/AI/AIGENERAL.CPP): the address of the monster's AI
// control map-AI field (+0x78), the AI control coming through CmnAccess.h's checked accessors as in 0x140417910.
#include "D2Assert.h"

struct D2MapAIStrc;

struct D2AiControlStrc
{
    char _unk0x00[0x78];
    D2MapAIStrc* pMapAi;                             // +0x78
};

struct D2MonsterDataStrc
{
    char _unk0x00[0x30];
    D2AiControlStrc* pUnk30;                         // +0x30
};

struct UNIT
{
    int dwUnitType;                                  // +0x00
    int dwClassId;                                   // +0x04
    char _unk0x08[0x8];
    D2MonsterDataStrc* pMonsterData;                 // +0x10
};

int UnitGetType(UNIT* pUnit); // 0x00000001409F3CD0

inline D2MonsterDataStrc* CMNACCESS_GetMonsterData(UNIT* pUnit)
{
    D2_ASSERT(pUnit && UnitGetType(pUnit) == 1);
    if (pUnit && UnitGetType(pUnit) == 1)
    {
        D2_ASSERT(pUnit->pMonsterData);
        return pUnit->pMonsterData;
    }

    return nullptr;
}

D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT* pUnit);   // 0x0000000140B95BA0

// 0x0000000140CC5370
D2MapAIStrc** AIGENERAL_GetMapAiFromUnit(UNIT* pUnit)
{
    D2AiControlStrc* pAiControl = CMNACCESS_GetMonsterUnk30(pUnit);
    return &pAiControl->pMapAi;
}
