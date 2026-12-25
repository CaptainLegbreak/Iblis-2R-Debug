// Lets a monster think: first what stands in its way or in its queue, then the function of its kind.
#include "D2Assert.h"

struct UNIT;
// iblis: std:c++17
struct D2AiTickStrc;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2AiPendingStrc
{
    int nState;                             // 0x00
    struct D2AiConditionStrc
    {
        void* pfnCondition;                 // 0x00

        bool IsMet(UNIT* hUnit, int nAiState);   // 0x0000000140CC35E0
    } tCondition;                           // 0x08
};
struct D2AiPendingListStrc
{
    D2AiPendingStrc* First();   // 0x0000000140CC4080
    void Remove(D2AiPendingStrc* ptPending);   // 0x0000000140CC40F0
    unsigned long long GetCount() const;   // 0x0000000140CC4280
};
struct D2AiControlStrc
{
    char _unk0x000[0x8];
    void (*pfnAi)(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc* ptTick);// 0x008
    char _unk0x010[0x4];
    int nSpecialState;                      // 0x014
    char _unk0x018[0x4];
    bool bTakingPending;                    // 0x01C
    char _unk0x01D[0x3];
    D2AiPendingListStrc tPending;           // 0x020
};
struct D2MonStatsTxt;
struct D2MonStats2Txt;
struct D2GameCreateInfoStrc
{
    unsigned char n00 = 0;                  // 0x00
    unsigned char n01 = 0;                  // 0x01
    int n04 = 0;                            // 0x04
    unsigned char n08 = 0;                  // 0x08
};
D2GameCreateInfoStrc sub_0000000140C99B60(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C99B60
// iblis: differs the records it takes are written out in this unit
struct D2AiTickBaseStrc
{
    D2AiControlStrc* ptAiControl;           // 0x000
    void* p08;
    UNIT* hTarget;                          // 0x010
    void* p18;
    int nDistance;                          // 0x020
    int bCombat;                            // 0x024
    D2MonStatsTxt* ptStats;                 // 0x028
    D2MonStats2Txt* ptStats2;               // 0x030
};
struct D2AiTickStrc : D2AiTickBaseStrc
{
    D2GameCreateInfoStrc tInfo;             // 0x38
};
struct D2AiFunctionRecordStrc
{
    int nKind;                              // 0x00
    void (*pfnAi)(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc* ptTick, void* pNormalAi);   // 0x08
};
extern int g_0000000149E9F2F8;   // 0x0000000149E9F2F8

int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
D2MonStatsTxt* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
// iblis: differs the records it takes are written out in this unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
D2MonStats2Txt* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
// iblis: differs the records it takes are written out in this unit
D2AiFunctionRecordStrc* sub_0000000140CC0970(int);   // 0x0000000140CC0970
// iblis: differs the records it takes are written out in this unit
int AITHINK_CheckAiTickPreconditions(D2GameStrc*, UNIT*, D2AiTickStrc*);   // 0x0000000140CC1010
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CC10A0(D2GameStrc*, UNIT*, D2AiTickStrc*);   // 0x0000000140CC10A0
// iblis: differs the records it takes are written out in this unit
int AITHINK_HandleMonsterAiPreActions(D2GameStrc*, UNIT*, D2AiTickStrc*);   // 0x0000000140CC17A0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140CC00A0(D2GameStrc*, UNIT*, D2AiControlStrc*, int);   // 0x0000000140CC00A0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140CBFC80
void AITHINK_ExecuteAi(D2GameStrc* ptGame, UNIT* hUnit, int nParam1, int nParam2)
{
    if (g_0000000149E9F2F8 == 1 || (g_0000000149E9F2F8 == 2 && StatsGetAlignment(hUnit) != 2))
    {
        sub_0000000140CC9980(ptGame, hUnit, 15);
        return;
    }
    D2AiTickStrc tAiParms = {};
    tAiParms.ptAiControl = CMNACCESS_GetMonsterUnk30(hUnit);
    tAiParms.tInfo = sub_0000000140C99B60(ptGame, hUnit);
#line 996 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp"
    tAiParms.ptStats = sub_00000001403A85A0(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__));
    tAiParms.ptStats2 = sub_00000001403A83B0(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__));
    D2_ASSERT(tAiParms.ptStats && tAiParms.ptStats2);
    if (!tAiParms.ptStats || !tAiParms.ptStats2)
        return;
    D2AiFunctionRecordStrc* ptRecord = sub_0000000140CC0970(tAiParms.ptAiControl->nSpecialState);
    if (AITHINK_CheckAiTickPreconditions(ptGame, hUnit, &tAiParms))
        return;
    if (sub_0000000140CC10A0(ptGame, hUnit, &tAiParms))
    {
        if (ptRecord && ptRecord->pfnAi && (ptRecord->nKind == 0 || ptRecord->nKind == 2 || ptRecord->nKind == 6))
            ptRecord->pfnAi(ptGame, hUnit, &tAiParms, nullptr);
        return;
    }
    if (AITHINK_HandleMonsterAiPreActions(ptGame, hUnit, &tAiParms))
        return;
    if (tAiParms.ptAiControl->tPending.GetCount() > 0)
    {
        D2AiPendingListStrc& tPending = tAiParms.ptAiControl->tPending;
        tAiParms.ptAiControl->bTakingPending = true;
        while (tPending.GetCount() > 0)
        {
            auto&& ptPending = tPending.First();
            if (!ptPending->tCondition.IsMet(hUnit, ptPending->nState))
                break;
            sub_0000000140CC00A0(ptGame, hUnit, tAiParms.ptAiControl, ptPending->nState);
            tPending.Remove(ptPending);
        }
    }
    tAiParms.ptAiControl->bTakingPending = false;
    if (ptRecord && ptRecord->pfnAi)
    {
        ptRecord->pfnAi(ptGame, hUnit, &tAiParms, (void*)tAiParms.ptAiControl->pfnAi);
        return;
    }
    tAiParms.ptAiControl->pfnAi(ptGame, hUnit, &tAiParms);
}
