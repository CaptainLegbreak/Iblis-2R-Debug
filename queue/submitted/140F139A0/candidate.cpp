// Opens Cain's gibbet when its time has come: he is let go, and a portal takes him to town.
struct D2AssertSite;
struct ROOM;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#include "D2Assert.h"
#define BC_VERIFY(expr) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct D2QuestStateStrc
{
    char _unk0x000[0x3C];
    int nPlayerGUID;                        // 0x03C
    char _unk0x040[0x6];
    unsigned char b46;                      // 0x046
    char _unk0x047[0x9];
    unsigned char bCainFreed;               // 0x050
    unsigned char b51;                      // 0x051
    unsigned char b52;                      // 0x052
    char _unk0x053[0x1];
    int nGibbetMode;                        // 0x054
    char _unk0x058[0x4];
    unsigned char bGibbetOpened;            // 0x05C
    char _unk0x05D[0x6];
    unsigned char b63;                      // 0x063
    char _unk0x064[0x3];
    unsigned char bPortal;                  // 0x067
    char _unk0x068[0x10];
    UNIT* hTristramPlayer;                  // 0x078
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
};
struct D2UnitStrc
{
    char _unk0x000[0x64];
    int nFrameCount;                        // 0x064
    char _unk0x068[0xBC];
    unsigned int dwFlags;                   // 0x124
};
int ACT1Q4_UnitIterate_FindPlayersInTristram(void*, void*, void*);   // 0x0000000140F1ABE0
int ACT1Q4_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void*, void*, void*);   // 0x0000000140F1AA40
// iblis: differs the records it takes are written out in this unit
int ACT1Q4_UnitIterate_SetCompletionFlag(void*, void*, void*);   // 0x0000000140F1AB50
int ACT1Q4_UnitIterate_StatusCyclerEx(void*, void*, void*);   // 0x0000000140F18310
// iblis: differs the records it takes are written out in this unit

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
UNIT* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
// iblis: differs the records it takes are written out in this unit
void QUESTS_GetFreePosition(void*, void*, void*, int, int, void*, int, int);   // 0x0000000140DA0C40
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void QUESTS_DebugOutput(void*, void*, void*, int);   // 0x0000000140D9F9E0
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the records it takes are written out in this unit
int D2GAME_CreatePortalObject(void*, void*, void*, int, int, int, void*, int, int, int);   // 0x0000000140BF0390
// iblis: differs the records it takes are written out in this unit
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int UnitGetAnimSpeed(UNIT*);   // 0x00000001409F5680
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140F139A0
void ACT1Q4_OnCainGibbet(D2GameStrc* ptGame, UNIT* hGibbet)
{
    D2QuestDataStrc* pQuest = QUESTS_GetQuestData(ptGame, 4);
    D2QuestStateStrc* pState = nullptr;
    if (pQuest)
    {
        pState = (D2QuestStateStrc*)&pQuest->tState;
        if (!pQuest->bNotIntro || pState->bCainFreed == 1)
            return;
    }
    else
    {
#line 1358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
        BC_VERIFY(0);
        return;
    }
    if (pState->bGibbetOpened)
    {
        pState->nGibbetMode = 3;
        UNITS_ChangeAnimMode(hGibbet, 3);
        int nX = UnitGetGameX(hGibbet) + 2;
        int nY = UnitGetGameY(hGibbet) + 2;
        ROOM* hRoom = UnitGetRoom(hGibbet);
        UNIT* hCain = sub_0000000140CA3EF0(ptGame, hRoom, nX, nY, 146, 1, -1, 0);
        if (!hCain)
        {
            D2CoordStrc tCoords;
            tCoords.nX = nX;
            tCoords.nY = nY;
            ROOM* hFreeRoom;
            QUESTS_GetFreePosition(ptGame, hRoom, &tCoords, 2, 256, &hFreeRoom, 3, 100);
            if (hFreeRoom)
                hCain = sub_0000000140CA3EF0(ptGame, hFreeRoom, tCoords.nX, tCoords.nY, 146, 1, -1, 0);
        }
        if (hCain)
        {
            D2UnitStrc* ptCain = (D2UnitStrc*)hCain;
            ptCain = (D2UnitStrc*)hCain;
            ptCain->dwFlags |= 0x3000000;
            UNIT* hPlayer = SUNIT_GetServerUnit(ptGame, 0, pState->nPlayerGUID);
            if (hPlayer)
                SUNIT_AttachSound(hPlayer, 55, nullptr);
        }
        else
        {
#line 1399 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
            QUESTS_DebugOutput(ptGame, (void*)"Cain not created, look in town, dammit\n", __FILE__, __LINE__);
            pState->hTristramPlayer = nullptr;
            SUNIT_IterateUnitsOfType(ptGame, 0, hGibbet, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q4_UnitIterate_FindPlayersInTristram);
            if (pState->hTristramPlayer && !pState->bPortal)
            {
                if (D2GAME_CreatePortalObject(ptGame, pState->hTristramPlayer, hRoom, nX + 3, nY + 3, 1, nullptr, 59, 0, 0))
                    pState->bPortal = 1;
            }
            if (!pState->b51)
                pState->b52 = 1;
            pState->b63 = 1;
            if (pState->b46)   // read, and nothing done with it
            {
            }
        }
        return;
    }
    SUNIT_IterateUnitsOfType(ptGame, 0, hGibbet, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q4_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
    SUNIT_IterateUnitsOfType(ptGame, 0, hGibbet, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q4_UnitIterate_SetCompletionFlag);
    pQuest->nStatusFlags = 0;
    QUESTS_UnitIterate(pQuest, 6, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q4_UnitIterate_StatusCyclerEx, true);
    int nFrames = (((D2UnitStrc*)hGibbet)->nFrameCount << 8) / UnitGetAnimSpeed(hGibbet) >> 8;
    EVENT_SetEvent(pQuest->pGame, hGibbet, 7, pQuest->pGame->dwGameFrame + (nFrames - 17 > 1 ? nFrames - 17 : 1), 0, 0, 0);
    pState->bGibbetOpened = 1;
    SUNIT_AttachSound(hGibbet, 15, nullptr);
}
