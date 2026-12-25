// Hands an object of a quest that has just been made, or whose time has come, to the quest it belongs to.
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

int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140F14340(void*, void*);   // 0x0000000140F14340
// iblis: differs the records it takes are written out in this unit
unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
int RoomGetLevelID(void*);   // 0x000000014090C630
void sub_0000000140CA4040(void*, UNIT*, int, int, int, unsigned short);   // 0x0000000140CA4040
void sub_0000000140F27CE0(void*, void*);   // 0x0000000140F27CE0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140F139A0(void*, void*);   // 0x0000000140F139A0
void sub_0000000140EA3700(void*, void*);   // 0x0000000140EA3700
// iblis: differs the records it takes are written out in this unit
void sub_0000000140F33810(void*, void*);   // 0x0000000140F33810
void sub_0000000140F33C60(void*, void*);   // 0x0000000140F33C60
// iblis: differs the records it takes are written out in this unit
void sub_0000000140F27930(void*, void*);   // 0x0000000140F27930
// iblis: differs the records it takes are written out in this unit
unsigned char DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
void sub_0000000140F14050(void*, void*);   // 0x0000000140F14050
// iblis: differs the records it takes are written out in this unit
void sub_0000000140E0D820(void*, void*);   // 0x0000000140E0D820
// iblis: differs the records it takes are written out in this unit
void sub_0000000140E0DB30(void*, void*);   // 0x0000000140E0DB30
// iblis: differs the records it takes are written out in this unit
void sub_0000000140E0DCE0(void*, void*);   // 0x0000000140E0DCE0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140E0E620(void*, void*);   // 0x0000000140E0E620
void sub_0000000140E0E030(void*, void*);   // 0x0000000140E0E030
// iblis: differs the records it takes are written out in this unit
void sub_0000000140E0E0E0(void*, void*);   // 0x0000000140E0E0E0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140F14290(void*, void*);   // 0x0000000140F14290
// iblis: differs the records it takes are written out in this unit

// 0x0000000140D9D6F0
void QUESTS_ObjectCallback(D2GameStrc* ptGame, UNIT* hUnit)
{
#line 2380 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    int nObjectId = UnitGetClassEx(hUnit, __FILE__, __LINE__);
    ROOM* hRoom = UnitGetRoom(hUnit);
    D2QuestDataStrc* pQuest;
    switch (nObjectId)
    {
    case 268:
        pQuest = QUESTS_GetQuestData(ptGame, 4);
        if (pQuest)
            sub_0000000140F14340(pQuest, hUnit);
        break;
    case 131:
        if (hRoom)
        {
            if (UnitGetMode(hUnit) == 1)
                UNITS_ChangeAnimMode(hUnit, 2);
            int nLevelId = RoomGetLevelID(hRoom);
            switch (nLevelId)
            {
            case 76:
                sub_0000000140CA4040(ptGame, hUnit, 301, 1, -1, 0);
                break;
            case 108:
                sub_0000000140F27CE0(ptGame, hUnit);
                break;
            }
        }
        break;
    case 26:
        sub_0000000140F139A0(ptGame, hUnit);
        break;
    case 122:
        pQuest = QUESTS_GetQuestData(ptGame, 11);
        if (pQuest)
            sub_0000000140EA3700(pQuest, hUnit);
        break;
    case 367:
        pQuest = QUESTS_GetQuestData(ptGame, 16);
        if (pQuest)
            sub_0000000140F33810(pQuest, hUnit);
        break;
    case 341:
        pQuest = QUESTS_GetQuestData(ptGame, 20);
        if (pQuest)
            sub_0000000140F33C60(pQuest, hUnit);
        break;
    case 376:
        pQuest = QUESTS_GetQuestData(ptGame, 24);
        if (pQuest)
            sub_0000000140F27930(pQuest, hUnit);
        break;
    case 189:
    {
        int nLevelId = RoomGetLevelID(hRoom);
        if (DrlgGetActNum(ptGame->gameVersion, nLevelId) == 0)
        {
            pQuest = QUESTS_GetQuestData(ptGame, 4);
            if (pQuest)
                sub_0000000140F14050(pQuest, hUnit);
        }
        else if (nLevelId == 109 || nLevelId >= 113)
        {
            pQuest = QUESTS_GetQuestData(ptGame, 33);
            if (pQuest)
                sub_0000000140E0D820(pQuest, hUnit);
        }
        else
        {
            pQuest = QUESTS_GetQuestData(ptGame, 32);
            if (pQuest)
                sub_0000000140E0DB30(pQuest, hUnit);
        }
        break;
    }
    case 474:
    case 475:
    case 476:
        pQuest = QUESTS_GetQuestData(ptGame, 35);
        if (pQuest)
            sub_0000000140E0DCE0(pQuest, hUnit);
        break;
    case 461:
        sub_0000000140E0E620(ptGame, hUnit);
        break;
    case 459:
        sub_0000000140E0E030(ptGame, hUnit);
        break;
    case 460:
        sub_0000000140E0E0E0(ptGame, hUnit);
        break;
    case 371:
        pQuest = QUESTS_GetQuestData(ptGame, 5);
        if (pQuest)
            sub_0000000140F14290(pQuest, hUnit);
        break;
    }
}
