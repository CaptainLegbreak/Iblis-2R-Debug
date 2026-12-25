// Breaks the compelling orb with Khalim's flail.
#include "D2Assert.h"

struct Object_1409F4B40;
struct UNIT;
// iblis: std:c++17
enum D2ObjectMode
{
    OBJECT_MODE_NEUTRAL = 0,
    OBJECT_MODE_OPERATING = 1,
    OBJECT_MODE_OPENED = 2
};
struct D2GameStrc
{
    char _unk0x000[0x104];
    unsigned char nDifficulty;              // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2QuestObjectArgStrc
{
    D2GameStrc* ptGame;                     // 0x000
    UNIT* hObject;                          // 0x008
    UNIT* hPlayer;                          // 0x010
    char _unk0x018[0x8];
    int nObjectId;                          // 0x020
};
struct D2ItemsTxt
{
    char _unk0x000[0x13A];
    unsigned char n13A;                   // 0x13A
    unsigned char bQuestDifficulty;         // 0x13B
};
struct D2QuestStateStrc
{
    char _unk0x000[0xC];
    unsigned char bBroken;                  // 0x00C
    char _unk0x00D[0x1F];
    int nOrbGUID;                           // 0x02C
    char _unk0x030[0x8];
    int nHits;                              // 0x038
};
struct D2QuestDataStrc
{
    char _unk0x000[0x8];
    D2GameStrc* pGame;                      // 0x008
    char _unk0x010[0x1];
    unsigned char bNotIntro;                // 0x011
    char _unk0x012[0x1];
    unsigned char nState;                   // 0x013
    unsigned char nLastState;               // 0x014
    char _unk0x015[0x7];
    unsigned char nStatusFlags;             // 0x01C
    char _unk0x01D[0x3];
    char tState[1];                         // 0x020
    char _unk0x021[0x2E7];
    void (*pfnStatus)(D2QuestDataStrc*);    // 0x308
};
struct D2ObjectsTxt
{
    char _unk0x000[0x98];
    unsigned int dwFrameCnt[8];             // 0x098
};
struct D2NoValueStrc
{
    char n00;                               // 0x00
};
extern const D2NoValueStrc g_0000000145D80283;   // 0x0000000145D80283
// iblis: differs the records it takes are written out in this unit
struct D2ItemMatchStrc
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01

    D2ItemMatchStrc(D2NoValueStrc tNone);   // 0x0000000140DA52F0
    D2ItemMatchStrc(const D2ItemMatchStrc& tOther);
};
struct D2QuestObjectArgStrc;
struct D2OrbSoundStrc
{
    D2QuestObjectArgStrc*& pObjectParam;    // 0x00

    D2OrbSoundStrc(D2QuestObjectArgStrc*& pParam);   // 0x0000000140F43410
};
struct D2OrbSoundGuardStrc
{
    D2OrbSoundStrc tCall;                         // 0x00
    bool bActive;                           // 0x08

    D2OrbSoundGuardStrc(D2OrbSoundStrc&& tCallback);   // 0x0000000140F43510
    ~D2OrbSoundGuardStrc();   // 0x0000000140F43650
    void Dismiss();   // 0x0000000140F43C90
};
int ACT3Q5_UnitIterate_DeleteKhalimItems(void*, void*, void*);   // 0x0000000140F3CB90
// iblis: differs the records it takes are written out in this unit

unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
UNIT* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
// iblis: differs the records it takes are written out in this unit
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
UNIT* sub_0000000140A6CA10(void*);   // 0x0000000140A6CA10
// iblis: differs the records it takes are written out in this unit
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the records it takes are written out in this unit
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the records it takes are written out in this unit
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140D9FA30(void*, void*, int, D2ItemMatchStrc);   // 0x0000000140D9FA30
// iblis: differs the last argument is a value of a type written out in this unit
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
void sub_0000000140CC97A0(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC97A0
void QUESTSFX_SpawnCompellingOrbMissile(void*, void*);   // 0x0000000140EB32D0
// iblis: differs the records it takes are written out in this unit
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
// iblis: differs the records it takes are written out in this unit
void* QUESTS_TriggerFX(void*, unsigned char);   // 0x0000000140DA1180
// iblis: differs the records it takes are written out in this unit
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void PARTY_IteratePartyMembers(void*, unsigned short, void*, void*);   // 0x0000000140D86FF0

// 0x0000000140F30320
int ACT3Q5_OperateCompellingOrb(D2QuestObjectArgStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
    D2OrbSoundGuardStrc tGuard = D2OrbSoundStrc(pObjectParam);
    UNIT* hFlail = sub_0000000140C08760(pObjectParam->ptGame, pObjectParam->hPlayer, ' 2fq');
    if (!hFlail)
        return 0;
#line 753 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp"
    D2ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt(pObjectParam->ptGame->gameVersion, UnitGetClassEx(hFlail, __FILE__, __LINE__));
    if (ptItemsTxt->n13A && ptItemsTxt->bQuestDifficulty && StatsGetCurrentStat(hFlail, 356, 0) != pObjectParam->ptGame->nDifficulty)
        return 0;
#line 755 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp"
    if (sub_0000000140A6CA10(UNITS_GetInventory((Object_1409F4B40 *)pObjectParam->hPlayer, __FILE__, __LINE__)) != hFlail)
        return 0;
    if (sub_00000001409A5180(sub_0000000140BC9360(pObjectParam->ptGame, pObjectParam->hPlayer), 18, 0))
        return 0;
    tGuard.Dismiss();
    D2QuestDataStrc* pQuest = QUESTS_GetQuestData(pObjectParam->ptGame, 19);
    D2QuestStateStrc* pState = (D2QuestStateStrc*)&pQuest->tState;
    if (++pState->nHits < 2)
        return 1;
    sub_0000000140D9FA30(pObjectParam->ptGame, pObjectParam->hPlayer, ' yeq', g_0000000145D80283);
    sub_0000000140D9FA30(pObjectParam->ptGame, pObjectParam->hPlayer, ' rhq', g_0000000145D80283);
    sub_0000000140D9FA30(pObjectParam->ptGame, pObjectParam->hPlayer, ' rbq', g_0000000145D80283);
    sub_0000000140D9FA30(pObjectParam->ptGame, pObjectParam->hPlayer, ' 1fq', g_0000000145D80283);
    sub_0000000140D9FA30(pObjectParam->ptGame, pObjectParam->hPlayer, ' 2fq', g_0000000145D80283);
    sub_00000001409A5220(sub_0000000140BC9360(pObjectParam->ptGame, pObjectParam->hPlayer), 18, 0);
    sub_00000001409A5220(sub_0000000140BC9360(pObjectParam->ptGame, pObjectParam->hPlayer), 18, 13);
    if (sub_00000001409A5180(sub_0000000140BC9360(pObjectParam->ptGame, pObjectParam->hPlayer), 21, 4))
    {
        if (!sub_00000001409A5180(sub_0000000140BC9360(pObjectParam->ptGame, pObjectParam->hPlayer), 21, 0))
            sub_00000001409A5220(sub_0000000140BC9360(pObjectParam->ptGame, pObjectParam->hPlayer), 21, 0);
    }
    UNIT* hOrb = SUNIT_GetServerUnit(pObjectParam->ptGame, 1, pState->nOrbGUID);
    if (hOrb)
    {
        sub_0000000140CC97A0(pObjectParam->ptGame, hOrb, 0, 0, 0);
        QUESTSFX_SpawnCompellingOrbMissile(pObjectParam->ptGame, hOrb);
    }
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
#line 783 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp"
    D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pObjectParam->ptGame->gameVersion, UnitGetClassEx(pObjectParam->hObject, __FILE__, __LINE__));
    EVENT_SetEvent(pObjectParam->ptGame, pObjectParam->hObject, 1, pObjectParam->ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    pState->bBroken = 1;
    QUESTS_TriggerFX(pQuest->pGame, 10);
    pQuest->pfnStatus(pQuest);
    unsigned short nPartyId = sub_0000000140C9E490(pObjectParam->hPlayer);
    if (nPartyId != 0xFFFF)
        PARTY_IteratePartyMembers(pObjectParam->ptGame, nPartyId, (void*)ACT3Q5_UnitIterate_DeleteKhalimItems, nullptr);
#line 792 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}
