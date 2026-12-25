// Opens the gibbet and lets Cain go.
#include "D2Assert.h"

struct ROOM;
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
    char _unk0x000[0x106];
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
struct D2QuestStateStrc
{
    char _unk0x000[0x3C];
    int nPlayerGUID;                        // 0x03C
    char _unk0x040[0x10];
    unsigned char bCainFreed;               // 0x050
    char _unk0x051[0x3];
    int nGibbetMode;                        // 0x054
};
struct D2QuestDataStrc
{
    char _unk0x000[0x8];
    D2GameStrc* pGame;                      // 0x008
    char _unk0x010[0x1];
    unsigned char bNotIntro;                // 0x011
    char _unk0x012[0x1];
    unsigned char nState;                   // 0x013
    unsigned char fState;               // 0x014
    char _unk0x015[0x7];
    unsigned char nStatusFlags;             // 0x01C
    char _unk0x01D[0x3];
    char tState[1];                         // 0x020
};
struct D2ObjectsTxt
{
    char _unk0x000[0x98];
    unsigned int dwFrameCnt[8];             // 0x098
};
int ACT1Q4_UnitIterate_SetPrimaryGoalDone(void*, void*, void*);   // 0x0000000140F1A950
// iblis: differs the records it takes are written out in this unit

unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the records it takes are written out in this unit
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the records it takes are written out in this unit
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
// iblis: differs the records it takes are written out in this unit
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the records it takes are written out in this unit
void QUESTS_UpdatePlayerFlags(void*, void*);   // 0x0000000140DA0FE0
// iblis: differs the records it takes are written out in this unit
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void PARTY_IteratePartyMembers(void*, unsigned short, void*, void*);   // 0x0000000140D86FF0

// 0x0000000140F11890
int ACT1Q4_OperateCainGibbet(D2QuestObjectArgStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
    D2QuestDataStrc* pQuest = QUESTS_GetQuestData(pObjectParam->ptGame, 4);
    D2QuestStateStrc* pState = (D2QuestStateStrc*)&pQuest->tState;
    if (!pQuest->bNotIntro || pState->bCainFreed || pQuest->fState >= 6)
        return 0;
    void* hQuestRecord = sub_0000000140BC9360(pObjectParam->ptGame, pObjectParam->hPlayer);
    if (sub_00000001409A5180(hQuestRecord, 4, 1) || sub_00000001409A5180(hQuestRecord, 4, 0))
    {
        SUNIT_AttachSound(pObjectParam->hPlayer, 20, pObjectParam->hPlayer);
        return 0;
    }
    D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pObjectParam->ptGame->gameVersion, pObjectParam->nObjectId);
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
    EVENT_SetEvent(pObjectParam->ptGame, pObjectParam->hObject, 1, pObjectParam->ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    pState->nGibbetMode = 3;
#line 1463 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
    pState->nPlayerGUID = UnitGetIdEx(pObjectParam->hPlayer, __FILE__, __LINE__);
    EVENT_SetEvent(pObjectParam->ptGame, pObjectParam->hObject, 7, pObjectParam->ptGame->dwGameFrame + 17, 0, 0, 0);
    DUNGEON_ToggleHasPortalFlag(UnitGetRoom(pObjectParam->hObject), 0);
    sub_00000001409A5220(hQuestRecord, 4, 13);
    sub_00000001409A5220(hQuestRecord, 4, 1);
    QUESTS_UpdatePlayerFlags(pObjectParam->ptGame, pObjectParam->hPlayer);
    unsigned short nPartyId = sub_0000000140C9E490(pObjectParam->hPlayer);
    if (nPartyId != 0xFFFF)
        PARTY_IteratePartyMembers(pObjectParam->ptGame, nPartyId, (void*)ACT1Q4_UnitIterate_SetPrimaryGoalDone, nullptr);
#line 1474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}
