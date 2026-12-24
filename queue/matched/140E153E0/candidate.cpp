#include "D2Assert.h"

struct UNIT;
struct D2GameStrc
{
    char p00[0x2230];
    UNIT* pPlayerList[128];          // 0x2230
    UNIT* pMonsterList[128];         // 0x2630
    UNIT* pObjectList[128];          // 0x2A30
    UNIT* pItemList[128];            // 0x2E30
    UNIT* pMissileList[128];         // 0x3230
};
struct ROOM;
struct D2StatListStrc
{
    char p00[0x1C];
    int nFlags;                             // 0x1C
};
struct Tables_140383AF0
{
    char p00[0x298];
    int nStates;                            // 0x298
};
struct D2DataTablesSlotStrc
{
    Tables_140383AF0* pDataTables;
    void* unused;
};
extern D2DataTablesSlotStrc g_aDataTables[4];
struct ModeChange
{
    int nMode;                              // 0x00
    UNIT* pUnit;                      // 0x08
    UNIT* target;                     // 0x10
    int nX;                                 // 0x18
    int nY;                                 // 0x1C
    unsigned char nDirection;               // 0x20
    unsigned char nEvent;                   // 0x21
    unsigned short unk22;                   // 0x22
    int nVelocity;                          // 0x24
    unsigned char nDistance;                // 0x28
    unsigned char bDone;                    // 0x29
    unsigned short unk2A;                   // 0x2A
};
struct UNIT
{
    int dwUnitType;                         // 0x000
    int dwClassId;                          // 0x004
    unsigned int id;                        // 0x008
    char p0C[0x7C];
    D2StatListStrc* stats;                  // 0x088
    char p90[0xC8];
    UNIT* pListNext;                  // 0x158
    char p160[0x5D];
    unsigned char tableIndex;               // 0x1BD
};
ROOM* UNITS_GetRoom(UNIT* pUnit);   // 0x00000001409F7870
void SUNIT_SetUninterruptable(UNIT* pUnit, int bSetUninterruptable);   // 0x0000000140C9DDD0
void sub_0000000140C16DB0(UNIT* pUnit, int nMode, ModeChange* pChange);   // 0x0000000140C16DB0
void D2GAME_ModeChange(D2GameStrc* pGame, ModeChange* pChange, int nArg);   // 0x0000000140C16F40
void sub_000000014090CBB0(ROOM* pRoom, int nUnitType, int nUnitId);   // 0x000000014090CBB0
void UNITS_FreeCollisionPath(UNIT* pUnit);   // 0x00000001409F8660
void sub_0000000140A81840(UNIT* pUnit);   // 0x0000000140A81840
static __declspec(noinline) UNIT** sub_000000014032BC10(int nUnitType, D2GameStrc* pGame, unsigned int nUnitGUID);

// The verified bucket lookup, kept here so the compiler sees which registers it leaves alone, as the original's
// whole-program build did.

static UNIT** sub_000000014032BC10(int nUnitType, D2GameStrc* pGame, unsigned int nUnitGUID)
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

UNIT* FindUnit(D2GameStrc* pGame, int nUnitType, unsigned int nUnitId);   // 0x0000000140C99C80

__forceinline Tables_140383AF0* GetTables(unsigned char nVersion)
{
    D2_ASSERT(nVersion >= 1 && nVersion <= 3);
    return g_aDataTables[nVersion].pDataTables;
}

__forceinline unsigned int* StateBits(D2StatListStrc* pStats)
{
    return reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(pStats) + 0xAF0);
}

int CheckState(UNIT* pUnit, int nState);   // 0x00000001409D1C80

// Kills a monster outright: ends its stun (state 54), gives it its dead mode and takes it out of its room.
// 0x0000000140E153E0
bool sub_0000000140E153E0(D2GameStrc* pGame, unsigned int nUnitId)
{
    UNIT* pUnit = FindUnit(pGame, 1, nUnitId);
    if (!pUnit)
        return false;
    if (CheckState(pUnit, 54))
        SUNIT_SetUninterruptable(pUnit, 0);
    if (UNITS_GetRoom(pUnit))
    {
        ModeChange tChange;
        sub_0000000140C16DB0(pUnit, 12, &tChange);
        D2GAME_ModeChange(pGame, &tChange, 1);
        sub_000000014090CBB0(UNITS_GetRoom(pUnit), 1, nUnitId);
        UNITS_FreeCollisionPath(pUnit);
        sub_0000000140A81840(pUnit);
    }
    return true;
}
