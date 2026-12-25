// A player hires the mercenary he picked, when that one is still to be had and he has the gold.
#include "D2Assert.h"

struct D2ClientStrc;
// iblis: std:c++17
enum class GameVersion : unsigned char
{
    Classic = 0,
    Original = 1
};
struct D2HireDescStrc;
struct D2HirelingDataStrc;
struct UNIT;
#define INVALID_MONSTERCLASS -1
struct D2GameStrc
{
    char _unk0x000[0x104];
    unsigned char nDifficulty;              // 0x104
    char _unk0x105[0x1];
    GameVersion gameVersion;                // 0x106
};
struct D2HireDescStrc
{
    char _unk0x000[0x7];
    unsigned char bHires;                   // 0x007
    char _unk0x008[0x2];
    unsigned char nClass;                   // 0x00A
    char _unk0x00B[0x5];
    unsigned char nQuest;                   // 0x010
    unsigned char nLevel;                   // 0x011
};
struct D2HirelingTxt
{
    char _unk0x000[0x8];
    int nMonsterClass;                      // 0x008
};
struct D2MercenaryStrc
{
    unsigned short nName;                   // 0x00
    int nSeed;                              // 0x04
    int bHired;                             // 0x08
    int bAvailable;                         // 0x0C
};
struct D2MercenaryListStrc
{
    void* ap00[3];                          // 0x00

    unsigned long long size();   // 0x0000000140E01660
    D2MercenaryStrc& operator[](unsigned long long nIndex);   // 0x0000000140DFF3C0
};
struct D2NpcRecordStrc
{
    void* ap00[3];                          // 0x00
    D2MercenaryListStrc tMercenaries;       // 0x18
};
struct D2HirelingDataStrc
{
    int nClassId;                           // 0x00
    int nLevel;                             // 0x04
    int an08[3];                            // 0x08
    int nCost;                              // 0x14
    int an18[6];                            // 0x18
};
struct D2HireReplyStrc
{
    UNIT*& hPlayer;                         // 0x00

    D2HireReplyStrc(UNIT*& hUnit);   // 0x0000000140DFEC40
};
struct D2HireReplyGuardStrc
{
    D2HireReplyStrc tCall;                  // 0x00
    bool bActive;                           // 0x08

    D2HireReplyGuardStrc(D2HireReplyStrc&& tCallback);   // 0x0000000140DFE620
    ~D2HireReplyGuardStrc();   // 0x0000000140DFF100
    void Dismiss();   // 0x0000000140E00850
};

int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
UNIT* sub_0000000140D78200(D2GameStrc*, UNIT*, int, int);   // 0x0000000140D78200
// iblis: differs the records it takes are written out in this unit
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
D2HireDescStrc* sub_0000000140A8D100(unsigned char, int);   // 0x0000000140A8D100
// iblis: differs the records it takes are written out in this unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the records it takes are written out in this unit
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the records it takes are written out in this unit
int sub_0000000140DF2770(D2GameStrc*, UNIT*, int);   // 0x0000000140DF2770
// iblis: differs the records it takes are written out in this unit
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
D2NpcRecordStrc* sub_0000000140D7E880(void*, void*, void*);   // 0x0000000140D7E880
// iblis: differs the records it takes are written out in this unit
int sub_0000000140DF9530(D2GameStrc*, unsigned short, int*, void*);   // 0x0000000140DF9530
// iblis: differs the records it takes are written out in this unit
int sub_0000000140B000E0(int, UNIT*, int, int, int, D2HirelingDataStrc*);   // 0x0000000140B000E0
// iblis: differs the records it takes are written out in this unit
void* sub_0000000140A8CB10(unsigned char, int, int, int);   // 0x0000000140A8CB10
void sub_0000000140C79870(D2ClientStrc*, unsigned char, unsigned char, int, int, unsigned char);   // 0x0000000140C79870
// iblis: differs the records it takes are written out in this unit
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
UNIT* sub_0000000140CA4040(void*, void*, int, int, int, unsigned short);   // 0x0000000140CA4040
// iblis: differs the records it takes are written out in this unit
int SUNITNPC_SpendGold(D2GameStrc*, UNIT*, int);   // 0x0000000140DFAD30
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void MONSTERAI_AssignHireling(void*, void*, void*, unsigned short, void*, int);   // 0x0000000140E068B0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DF2480(D2GameStrc*, D2ClientStrc*, UNIT*);   // 0x0000000140DF2480
// iblis: differs the records it takes are written out in this unit
void sub_0000000140DFB5C0(void*, unsigned short, void*);   // 0x0000000140DFB5C0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140DF5990
int SUNITNPC_HireMercenary(D2GameStrc* ptGame, UNIT* hPlayer, UNIT* hNpc, unsigned int nName, unsigned int nCost, int nOldHirelingGUID)
{
    D2HireReplyGuardStrc tGuard = D2HireReplyStrc(hPlayer);
    if (UnitIsDead(hPlayer) || StatsGetState_1409D1C80(hPlayer, 54))
        return 1;
    UNIT* hOldHireling = sub_0000000140D78200(ptGame, hPlayer, 7, 1);
#line 1380 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    if ((hOldHireling && UnitGetIdEx(hOldHireling, __FILE__, __LINE__) != nOldHirelingGUID) || (!hOldHireling && nOldHirelingGUID != -1))
        return 1;
    if (!hNpc)
        return 1;
#line 1384 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2HireDescStrc* ptHireDesc = sub_0000000140A8D100((unsigned char)ptGame->gameVersion, UnitGetClassEx(hNpc, __FILE__, __LINE__));
    if (!ptHireDesc || !ptHireDesc->bHires)
        return 1;
    if (ptHireDesc->nQuest && (ptHireDesc->nQuest > 42 || !sub_00000001409A5180(sub_0000000140BC9360(ptGame, hPlayer), ptHireDesc->nQuest - 1, 0)) && (!ptHireDesc->nLevel || sub_0000000140DF2770(ptGame, hNpc, StatsGetCurrentStat(hPlayer, 12, 0) < ptHireDesc->nLevel)))
        return 1;
    int nIndex;
    D2NpcRecordStrc* ptNpc = sub_0000000140D7E880(ptGame, hNpc, &nIndex);
    if (!ptNpc)
        return 1;
    int first = 0;
    int count = 0;
    int nUnused;
#line 1399 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    count = sub_0000000140DF9530(ptGame, UnitGetClassEx(hNpc, __FILE__, __LINE__), &first, &nUnused);
    if (count <= 0)
        return 1;
#line 1401 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT(count > 0);
    D2_ASSERT(first >= 0);
    if (nName < first || nName - first >= count)
        return 1;
    if (nName - first >= ptNpc->tMercenaries.size())
        return 1;
    D2MercenaryStrc& tMercenary = ptNpc->tMercenaries[nName - first];
    if (tMercenary.nName != nName || tMercenary.bHired || !tMercenary.bAvailable)
        return 1;
    D2HirelingDataStrc tHireling;
    if (!sub_0000000140B000E0(ptGame->gameVersion != GameVersion::Original, hPlayer, tMercenary.nSeed, ptHireDesc->nClass, ptGame->nDifficulty, &tHireling) || tHireling.nCost != nCost || !nCost)
        return 1;
    D2HirelingTxt* ptHirelingTxt = (D2HirelingTxt*)sub_0000000140A8CB10((unsigned char)ptGame->gameVersion, ptGame->gameVersion != GameVersion::Original, tHireling.nClassId, tHireling.nLevel);
    if (!ptHirelingTxt)
        return 1;
    int hireClass = ptHirelingTxt->nMonsterClass;
#line 1421 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT(hireClass != INVALID_MONSTERCLASS);
    tGuard.Dismiss();
    int nGold = StatsGetCurrentStat(hPlayer, 14, 0);
    int nStashGold = StatsGetCurrentStat(hPlayer, 15, 0);
    if (nGold < 0 || nStashGold < 0 || 0x7FFFFFFF - nGold < nStashGold || nStashGold + nGold < nCost)
    {
        sub_0000000140C79870(UnitGetClient(hPlayer), 42, 12, StatsGetCurrentStat(hPlayer, 14, 0), -1, 0);
        return 1;
    }
    UNIT* hHireling = sub_0000000140CA4040(ptGame, hNpc, hireClass, 1, 4, 0);
    if (!hHireling)
        hHireling = sub_0000000140CA4040(ptGame, hPlayer, hireClass, 1, 4, 0);
    if (!hHireling)
    {
        sub_0000000140C79870(UnitGetClient(hPlayer), 42, 15, StatsGetCurrentStat(hPlayer, 14, 0), -1, 0);
        return 1;
    }
    int success = SUNITNPC_SpendGold(ptGame, hPlayer, nCost);
    if (0)
        sub_0000000140DFE360(&success);
#line 1443 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT(success);
    tMercenary.bHired = 1;
    MONSTERAI_AssignHireling(ptGame, hPlayer, hHireling, 0xFFFF, &tMercenary, 0);
    sub_0000000140DF2480(ptGame, UnitGetClient(hPlayer), hNpc);
#line 1447 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    sub_0000000140C79870(UnitGetClient(hPlayer), 42, 5, StatsGetCurrentStat(hPlayer, 14, 0), UnitGetIdEx(hHireling, __FILE__, __LINE__), 0);
    sub_0000000140DFB5C0(ptGame, UnitGetClassEx(hNpc, __FILE__, __LINE__), ptNpc);
    return 0;
}
