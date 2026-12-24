// Starting point from Iblis-2R, Release 0x140406860 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2GameStrc
{
    char unk0x00[0x106];
    unsigned char nItemsTxtVersion;         // 0x106
};
struct D2ActiveRoomStrc;
struct D2StatListStrc
{
    char unk0x00[0x1C];
    int dwFlags;                            // 0x1C
    int nState;                             // 0x20
    float flExpireFrame;                    // 0x24
    char unk0x28[0x40];
    D2StatListStrc* pNext;                  // 0x68
    char unk0x70[0x20];
    D2StatListStrc* first;             // 0xD0
    D2StatListStrc* second;            // 0xD8
};
struct D2UnitStrc
{
    char unk0x00[0x88];
    D2StatListStrc* stats;            // 0x088
    char unk0x90[0x12D];
    unsigned char nItemsTxtVersion;         // 0x1BD
};
struct D2SkillsTxt
{
    char unk0x000[0x13C];
    short wOverlay;                         // 0x13C
};
struct D2TeleportArgsStrc
{
    int nIndex;                             // 0x00
    int nValue;                             // 0x04
    int nX;                                 // 0x08
    int nY;                                 // 0x0C
    int nCount;                             // 0x10
    bool bRemoveStates;                     // 0x14
    D2SkillsTxt* pSkillsTxt;                // 0x18
};

int Teleport(D2GameStrc* pGame, D2UnitStrc* pUnit, D2ActiveRoomStrc* pRoom, int nX, int nY, int nArg6, int nArg7);   // 0x0000000140C9DF60
void UNITS_SetOverlay(D2UnitStrc* pUnit, int nOverlay);
int sub_0000000140E08080(D2UnitStrc* pUnit, int nIndex, int nValue);   // 0x0000000140E08080
void sub_00000001403D47E0(D2GameStrc* pGame, D2UnitStrc* pUnit, int nDelay);
void sub_00000001409160B0(unsigned char nVersion, void* pStatList);   // 0x00000001409160B0
struct List;
void STATLIST_FreeStatList(unsigned char nVersion, List* pStatList);

inline D2StatListStrc* STATLIST_FindInList(D2StatListStrc* pList, int nState)
{
    for (; pList; pList = pList->pNext)
    {
        if (pList->nState == nState)
            return pList;
    }
    return nullptr;
}

inline D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc* pUnit, int nState)
{
    D2StatListStrc* stats = pUnit->stats;
    if (!stats)
        return nullptr;
    if (stats->dwFlags >= 0)
        return nullptr;
    for (D2StatListStrc* pList = stats->first; pList; pList = pList->pNext)
    {
        if (pList->nState == nState)
            return pList;
    }
    for (D2StatListStrc* pList = stats->second; pList; pList = pList->pNext)
    {
        if (pList->nState == nState)
            return pList;
    }
    return nullptr;
}

__forceinline void STATES_RemoveState(D2GameStrc* pGame, D2UnitStrc* pUnit, int nState)
{
    D2StatListStrc* pStatList = STATLIST_GetStatListFromUnitAndState(pUnit, nState);
    if (!pStatList)
        return;
    sub_00000001409160B0(pUnit->nItemsTxtVersion, reinterpret_cast<void*>(pStatList));
    if (pStatList->dwFlags >= 0)
        STATLIST_FreeStatList(pGame->nItemsTxtVersion, reinterpret_cast<List*>(pStatList));
}

// Moves a unit to the next place of a teleporting skill, with its overlay, and takes three states from it when asked.
// 0x0000000140DE3AE0
void sub_0000000140DE3AE0(D2GameStrc* pGame, void* pUnused, D2UnitStrc* pUnit, D2TeleportArgsStrc* pArgs)
{
    if (!pUnit)
        return;
    if (!pArgs || pArgs->nCount <= 0)
        return;
    if (!Teleport(pGame, pUnit, nullptr, pArgs->nX, pArgs->nY, 0, 0))
        return;
    UNITS_SetOverlay(pUnit, pArgs->pSkillsTxt->wOverlay);
    if (pArgs->nIndex)
        sub_0000000140E08080(pUnit, pArgs->nIndex, pArgs->nValue);
    sub_00000001403D47E0(pGame, pUnit, 1);
    if (pArgs->bRemoveStates)
    {
        STATES_RemoveState(pGame, pUnit, 21);
        STATES_RemoveState(pGame, pUnit, 1);
        STATES_RemoveState(pGame, pUnit, 11);
    }
    --pArgs->nCount;
}
