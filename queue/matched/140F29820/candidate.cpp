// Opens the portal to Harrogath beside the player.
struct D2QuestDataStrc;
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
struct D2QuestObjectArgStrc
{
    D2GameStrc* ptGame;                     // 0x000
    UNIT* hObject;                          // 0x008
    UNIT* hPlayer;                          // 0x010
    char _unk0x018[0x8];
    int nObjectId;                          // 0x020
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2QuestStateStrc
{
    char _unk0x000[0x54];
    unsigned char bPortalPending;           // 0x054
    unsigned char bPortalOpen;              // 0x055
};
struct D2ObjectsTxt
{
    char _unk0x000[0x98];
    unsigned int dwFrameCnt[8];             // 0x098
};
struct D2UnitStrc
{
    char _unk0x000[0x124];
    unsigned int dwFlags;                   // 0x124
};

void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
// iblis: differs the records it takes are written out in this unit
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void QUESTS_GetFreePosition(void*, void*, void*, int, int, void*, int, int);   // 0x0000000140DA0C40
// iblis: differs the records it takes are written out in this unit
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
UNIT* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, ROOM*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the records it takes are written out in this unit
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140F29820
void ACT4Q2_SpawnPortalToHarrogath(D2QuestDataStrc* pQuest, D2QuestStateStrc* pState, D2QuestObjectArgStrc* pArgs)
{
    D2CoordStrc tCoords;
    UNITS_GetCoords(pArgs->hPlayer, &tCoords);
    tCoords.nX += 5;
    ROOM* hRoom = UnitGetRoom(pArgs->hPlayer);
    QUESTS_GetFreePosition(SUNIT_GetGameFromUnit(pArgs->hPlayer), UnitGetRoom(pArgs->hPlayer), &tCoords, 2, 0x400, &hRoom, 12, 100);
    if (hRoom)
    {
        D2UnitStrc* ptPortal = (D2UnitStrc*)sub_0000000140C98E50(2, 566, tCoords.nX, tCoords.nY, pArgs->ptGame, hRoom, 1, 1, 0, 0);
        D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pArgs->ptGame->gameVersion, 566);
        EVENT_SetEvent(pArgs->ptGame, (UNIT *)ptPortal, 1, pArgs->ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 7), 0, 0, 0);
        if (ptPortal)
        {
            pState->bPortalPending = 0;
            pState->bPortalOpen = 1;
            ptPortal->dwFlags |= 0x3000000;
        }
    }
}
