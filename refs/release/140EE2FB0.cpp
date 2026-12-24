// Starting point from Iblis-2R, Release 0x14046A180 (another build of the same source): right about what the function does, not about Debug's exact form.
// Fires one of a unit's random events: with a 66 in 100 chance, picks a random entry from the event list at +0x78 of
// the argument's data and calls the handler for that entry's type.

#include "D2Assert.h"

struct Seed_14046A180
{
    unsigned int nLowSeed;      // 0x00
    unsigned int nHighSeed;     // 0x04
};

struct Unit_14046A180
{
    unsigned char pad0x0[0x28];
    Seed_14046A180 tSeed;   // 0x28
};

struct Event_14046A180
{
    int nType;   // 0x00
    int nParam1;   // 0x04
    int nParam2;   // 0x08
};

struct EventList_14046A180
{
    int nCount;   // 0x00
    Event_14046A180* pEvents;   // 0x08
};

struct Data_14046A180
{
    unsigned char pad0x0[0x78];
    EventList_14046A180* pEventList;   // 0x78
};

struct Args_14046A180
{
    Data_14046A180* pData;   // 0x00
};


typedef bool (*EventHandler_14046A180)(void* pGame, Unit_14046A180* pUnit, Args_14046A180* pArgs,
    Event_14046A180* pEvent);
extern EventHandler_14046A180 const g_00000001416477E8[7];

inline unsigned int SEED_RollRandomNumber(Seed_14046A180* pSeed)
{
    unsigned long long nSeed = pSeed->nLowSeed * 1791398085ULL + pSeed->nHighSeed;
    pSeed->nLowSeed = static_cast<unsigned int>(nSeed);
    pSeed->nHighSeed = static_cast<unsigned int>(nSeed >> 32);
    return static_cast<unsigned int>(nSeed);
}
inline unsigned int RollLimited(Unit_14046A180* pUnit, int nMax)
{
    if (nMax <= 0)
        return 0;
    if ((nMax - 1) & nMax)
        return SEED_RollRandomNumber(&pUnit->tSeed) % static_cast<unsigned int>(nMax);
    return SEED_RollRandomNumber(&pUnit->tSeed) & (nMax - 1);
}
// 0x0000000140EE2FB0
bool sub_0000000140EE2FB0(void* pGame, Unit_14046A180* pUnit, Args_14046A180* pArgs)
{
    bool bResult = 0;
    EventList_14046A180* pList = pArgs->pData->pEventList;
    if (pList)
    {
#line 4906 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp"
        D2_ASSERT(ptPresetPath->nNodes);
        if (static_cast<int>(SEED_RollRandomNumber(&pUnit->tSeed) % 100) < 66)
        {
            if (!pList->nCount)
                return 0;
            int nIndex = RollLimited(pUnit, pList->nCount);
            Event_14046A180* pEvent = &pList->pEvents[nIndex];
            if (static_cast<unsigned int>(pEvent->nType) > 6)
                return 0;
            if (g_00000001416477E8[pEvent->nType])
                bResult = g_00000001416477E8[pEvent->nType](pGame, pUnit, pArgs, pEvent);
        }
    }
    return bResult;
}
