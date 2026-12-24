// Starting point from Iblis-2R, Release 0x1403D4060 (another build of the same source): right about what the function does, not about Debug's exact form.
// Finds the player with the event's GUID in its game and, when present, posts the 'rin ' event to it with the event's two values.
#include "D2Assert.h"
struct D2UnitStrc;
struct D2GameStrc
{
    char _unk0x00[0x2230];
    D2UnitStrc* pPlayerList[128];       // 0x2230
    D2UnitStrc* pMonsterList[128];      // 0x2630
    D2UnitStrc* pObjectList[128];       // 0x2A30
    D2UnitStrc* pItemList[128];         // 0x2E30
    D2UnitStrc* pMissileList[128];      // 0x3230
};


struct Unit_00000001403D4060
{
    int nType;                              // 0x000
    int nClassId;                           // 0x004
    unsigned int dwUnitId;                  // 0x008
    char _unk0x00C[0x158 - 0xC];
    Unit_00000001403D4060* pListNext;       // 0x158
};

struct Event_00000001403D4060
{
    char _unk0x00[0x8];
    unsigned int dwUnitId;                  // 0x08
    char _unk0x0C[0x4];
    D2GameStrc* pGame;                      // 0x10
    int nValue18;                           // 0x18
    int nValue1C;                           // 0x1C
};

namespace
{
// The verified unit-list lookup, kept in this unit so the compiler knows which registers it leaves alone, as LTCG
// did.

__declspec(noinline) D2UnitStrc** sub_000000014032BC10(int nUnitType, D2GameStrc* pGame, unsigned int nUnitGUID)
{
    switch (nUnitType)
    {
    case 0:
        return &pGame->pPlayerList[nUnitGUID & 0x7F];
    case 1:
        return &pGame->pMonsterList[nUnitGUID & 0x7F];
    case 2:
        return &pGame->pObjectList[nUnitGUID & 0x7F];
    case 3:
        return &pGame->pMissileList[nUnitGUID & 0x7F];
    case 4:
        return &pGame->pItemList[nUnitGUID & 0x7F];
    }
    return nullptr;
}
}
void sub_0000000140D9FF00(D2GameStrc* pGame, Unit_00000001403D4060* pUnit, unsigned int dwCode, int nValue1, int nValue2, int nFlag);   // 0x0000000140D9FF00

// 0x0000000140F23A70
void sub_0000000140F23A70(Event_00000001403D4060* pEvent)
{
    D2GameStrc* pGame = pEvent->pGame;
    unsigned int dwUnitId = pEvent->dwUnitId;
    D2_ASSERT(pGame);
    D2UnitStrc** ppList = sub_000000014032BC10(0, pGame, dwUnitId);
    if (!ppList)
        return;
    for (Unit_00000001403D4060* pUnit = (Unit_00000001403D4060*)*ppList; pUnit; pUnit = pUnit->pListNext)
    {
        if (pUnit->dwUnitId == dwUnitId)
        {
            sub_0000000140D9FF00(pGame, pUnit, 0x206E6972, pEvent->nValue18, pEvent->nValue1C, 1);
            return;
        }
    }
}
