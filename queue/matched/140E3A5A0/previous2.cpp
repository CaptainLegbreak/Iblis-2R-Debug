// An aura's effect on one unit it found: its state, its stats, and the end of the ones it had.
#include <cstring>

struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct Object_1409148F0;
struct Object_140914910;
struct Object_140914940;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
enum class GameVersion : unsigned char { Invalid = 0 };
struct StatList;
struct Unit;
typedef Unit* UnitHandle; typedef StatList* StatListHandle;
struct D2CurseStrc
{
    UNIT* hOwner;                           // 0x00
    UNIT* hUnit;                            // 0x08
    int nSkillId;                           // 0x10
    int nSkillLevel;                        // 0x14
    int nLength;                            // 0x18
    int nStat;                              // 0x1C
    int nValue;                             // 0x20
    int nState;                             // 0x24
    void* pfnRemove;                        // 0x28
};
struct D2AuraCallbackStrc
{
    D2GameStrc* pGame;                      // 0x00
    UNIT* pOwner;                           // 0x08
    int n10;                                // 0x10
    void* pArgs;                            // 0x18
};
struct D2AuraPulseStrc
{
    int nState;                             // 0x00
    int nSkillId;                           // 0x04
    int nSkillLevel;                        // 0x08
    int nCastId;                            // 0x0C
    int nLength;                            // 0x10
    int anStat[14];                         // 0x14
    int anValue[14];                        // 0x4C
    int nApplied;                           // 0x84
    void* hStatList;                        // 0x88
    int n90;                                // 0x90
    void* pfnRemove;                        // 0x98
};
struct D2ItemStatCostTxt
{
    char _unk0x00[0x4];
    unsigned char an04[4];                  // 0x04
    char _unk0x08[0x26];
    unsigned short wMaxStat;                // 0x2E
};
void sub_0000000140E3A3A0(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140E3A3A0

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_0000000140BF07A0(D2CurseStrc*);   // 0x0000000140BF07A0
int sub_0000000140BF4DB0(unsigned char, void*, int);   // 0x0000000140BF4DB0
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int sub_0000000140914850(D2StatListStrc*);   // 0x0000000140914850
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void sub_00000001409148F0(Object_1409148F0*, int);   // 0x00000001409148F0
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
void sub_0000000140914940(Object_140914940*, int, int);   // 0x0000000140914940
unsigned int sub_0000000140914880(void* hStatList);   // 0x0000000140914880
void sub_0000000140914910(Object_140914910*, int, int*);   // 0x0000000140914910
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void sub_00000001409D1D40(void*, int, int);   // 0x00000001409D1D40
int sub_0000000140C23C10(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C23C10
int StatListSetStat(GameVersion, StatListHandle, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409148A0(void* hStatList);   // 0x00000001409148A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E3A410(Game*, UNIT*, int);   // 0x0000000140E3A410
int sub_0000000140E2B880(void*, UNIT*, int, int);   // 0x0000000140E2B880
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int sub_00000001409160B0_Forward(UNIT*, void*);   // 0x00000001409160B0
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E3A5A0
int sub_0000000140E3A5A0(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit)
{
    D2AuraPulseStrc* ptPulse = (D2AuraPulseStrc*)pAuraCallback->pArgs;
    D2CurseStrc tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.hOwner = pAuraCallback->pOwner;
    tCurse.hUnit = hUnit;
    tCurse.nSkillId = ptPulse->nSkillId;
    tCurse.nSkillLevel = ptPulse->nSkillLevel;
    tCurse.nLength = ptPulse->nLength;
    tCurse.nStat = -1;
    tCurse.nValue = 0;
    tCurse.nState = ptPulse->nState;
    if (ptPulse->pfnRemove)
        tCurse.pfnRemove = ptPulse->pfnRemove;
    else if (pAuraCallback->pOwner == hUnit)
        tCurse.pfnRemove = (void*)&sub_0000000140E3A3A0;
    void* hStatList = sub_0000000140BF07A0(&tCurse);
    if (!hStatList)
        return 0;
    ptPulse->hStatList = hStatList;
    ptPulse->nCastId = sub_0000000140BF4DB0(pAuraCallback->pGame->gameVersion, hStatList, ptPulse->nCastId);
    unsigned int nFrame = SUNIT_GetGameFromUnit(hUnit)->nFrame;
#line 341 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    if (sub_0000000140914850((D2StatListStrc*)hStatList) != UnitGetIdEx(pAuraCallback->pOwner, __FILE__, __LINE__))
    {
        sub_00000001409148F0((Object_1409148F0*)hStatList, nFrame + ptPulse->nLength);
        for (int i = 0; i < 6; ++i)
        {
            if (!ptPulse->anValue[i])
                continue;
            if (ptPulse->anStat[i] <= 0 || ptPulse->anStat[i] >= DataTablesGetNumStats(pAuraCallback->pGame->gameVersion))
                continue;
            sub_0000000140914940((Object_140914940*)hStatList, i, ptPulse->anStat[i]);
        }
    }
    unsigned int nEndFrame = sub_0000000140914880(hStatList);
    if (nEndFrame != 0 && nEndFrame <= nFrame)
    {
        int nStat = 0;
        for (int i = 0; i < 6; ++i)
        {
            sub_0000000140914910((Object_140914910*)hStatList, i, &nStat);
            if (nStat <= 0 || nStat >= DataTablesGetNumStats(pAuraCallback->pGame->gameVersion))
                continue;
            int nValue = 0;
            D2ItemStatCostTxt* ptItemStatCostTxt = (D2ItemStatCostTxt*)DataTablesGetItemStatCost(pAuraCallback->pGame->gameVersion, nStat);
            if (ptItemStatCostTxt && !(ptItemStatCostTxt->an04[0] & gdwBitMasks[3]))
            {
                if (STATLIST_GetStatValue(pAuraCallback->pGame->gameVersion, (D2StatListStrc*)hStatList, nStat, 0))
                    sub_00000001409D1D40(hUnit, tCurse.nState, 1);
                switch (nStat)
                {
                case 67:
                case 68:
                {
                    int nSlowest = sub_0000000140C23C10(SUNIT_GetGameFromUnit(hUnit), hUnit);
                    if (nValue < nSlowest)
                        nValue = nSlowest;
                    break;
                }
                }
                StatListSetStat((GameVersion)pAuraCallback->pGame->gameVersion, (StatListHandle)hStatList, nStat, nValue, 0);
                switch (nStat)
                {
                case 68:
                    StatListSetStat((GameVersion)pAuraCallback->pGame->gameVersion, (StatListHandle)hStatList, 69, nValue, 0);
                    break;
                }
            }
            else
            {
                int nCurrent = StatsGetCurrentStat(hUnit, nStat, 0);
                nValue = nCurrent + nValue;
                if (ptItemStatCostTxt->wMaxStat >= 0 && ptItemStatCostTxt->wMaxStat < DataTablesGetNumStats(pAuraCallback->pGame->gameVersion))
                {
                    int nMaximum = StatsGetCurrentStat(hUnit, ptItemStatCostTxt->wMaxStat, 0);
                    nValue = nValue < nMaximum ? nValue : nMaximum;
                }
                if (nValue != nCurrent)
                    STATLIST_SetUnitStat(hUnit, nStat, nValue, 0);
            }
        }
        sub_00000001409148A0(hStatList);
    }
    for (int i = 0; i < 6; ++i)
    {
        int nValue = ptPulse->anValue[i];
        if (!nValue)
            continue;
        int nStat = ptPulse->anStat[i];
        if (nStat <= 0 || nStat >= DataTablesGetNumStats(pAuraCallback->pGame->gameVersion))
            continue;
        if (nStat == 110)
        {
            if (sub_0000000140E3A410((Game*)pAuraCallback->pGame, hUnit, nValue))
                ++ptPulse->nApplied;
            continue;
        }
        nValue = sub_0000000140E2B880(pAuraCallback->pGame, hUnit, nStat, nValue);
        if (!nValue)
            continue;
        D2ItemStatCostTxt* ptItemStatCostTxt = (D2ItemStatCostTxt*)DataTablesGetItemStatCost(pAuraCallback->pGame->gameVersion, nStat);
        if (!ptItemStatCostTxt)
            continue;
        if (!(ptItemStatCostTxt->an04[0] & gdwBitMasks[3]))
        {
            int nOldValue = STATLIST_GetStatValue(pAuraCallback->pGame->gameVersion, (D2StatListStrc*)hStatList, nStat, 0);
            if (nOldValue != nValue)
                sub_00000001409D1D40(hUnit, tCurse.nState, 1);
            switch (nStat)
            {
            case 67:
            case 68:
            {
                int nSlowest = sub_0000000140C23C10(SUNIT_GetGameFromUnit(hUnit), hUnit);
                if (nValue < nSlowest)
                    nValue = nSlowest;
                break;
            }
            }
            StatListSetStat((GameVersion)pAuraCallback->pGame->gameVersion, (StatListHandle)hStatList, nStat, nValue, 0);
            switch (nStat)
            {
            case 68:
                StatListSetStat((GameVersion)pAuraCallback->pGame->gameVersion, (StatListHandle)hStatList, 69, nValue, 0);
                break;
            }
            ++ptPulse->nApplied;
        }
        else
        {
            int nCurrent = StatsGetCurrentStat(hUnit, nStat, 0);
            nValue = nCurrent + nValue;
            if (ptItemStatCostTxt->wMaxStat >= 0 && ptItemStatCostTxt->wMaxStat < DataTablesGetNumStats(pAuraCallback->pGame->gameVersion))
            {
                int nMaximum = StatsGetCurrentStat(hUnit, ptItemStatCostTxt->wMaxStat, 0);
                nValue = nValue < nMaximum ? nValue : nMaximum;
            }
            if (nValue != nCurrent)
            {
                STATLIST_SetUnitStat(hUnit, nStat, nValue, 0);
                ++ptPulse->nApplied;
            }
        }
    }
#line 489 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp"
    UnitUpdateAnimRateAndVel(hUnit, (void*)__FILE__, __LINE__);
    StatListSetStat((GameVersion)pAuraCallback->pGame->gameVersion, (StatListHandle)hStatList, 350, ptPulse->nSkillId, 0);
    StatListSetStat((GameVersion)pAuraCallback->pGame->gameVersion, (StatListHandle)hStatList, 351, ptPulse->nSkillLevel, 0);
    StatListSetStat((GameVersion)pAuraCallback->pGame->gameVersion, (StatListHandle)hStatList, 202, ptPulse->nCastId, 0);
    if (ptPulse->n90 > 0 && pAuraCallback->pOwner == hUnit)
    {
        void* hOldStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptPulse->n90);
        if (hOldStatList)
        {
            sub_00000001409160B0_Forward(hUnit, hOldStatList);
            sub_00000001409147C0(pAuraCallback->pGame->gameVersion, hOldStatList);
            sub_00000001409D1D40(hUnit, ptPulse->n90, 1);
        }
    }
    return 1;
}
