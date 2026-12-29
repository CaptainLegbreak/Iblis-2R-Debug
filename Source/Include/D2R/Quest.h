#pragma once
// A quest of a running game, joined from the 430 verified sources that read one. What a quest keeps for itself starts at tState (each quest file has its own
// struct for that) and the list of players at tPlayerGUIDs: only their first bytes stand here. Names nobody knows are placeholders.
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct D2QuestDataStrc;
struct D2QuestArgStrc
{
    D2GameStrc* ptGame;                     // 0x00
    int nEvent;                             // 0x08
    UNIT* hTarget;                          // 0x10
    UNIT* hPlayer;                          // 0x18
    char _unk0x20[0x8];                     // an array for certain: the compiler keeps a local of this type next to the stack cookie
    union
    {
        int nOldLevelId;                    // 0x28, when a player changes the level
        short nNpcId;                       // 0x28, when a message is over
    };
    int n2C;                                // 0x2C
    union
    {
        int nNewLevelId;                    // 0x30
        unsigned short nMessage;            // 0x30
    };
};
typedef void (*D2QuestCallback)(D2QuestDataStrc* pQuest, D2QuestArgStrc* pArgs);
typedef void (*D2QuestStatusFunction)(D2QuestDataStrc* pQuest);
struct D2QuestDataStrc
{
    int Id;                                 // 0x00
    D2GameStrc* pGame;                      // 0x08
    unsigned char nAct;                     // 0x10
    unsigned char bInThisGame;              // 0x11
    unsigned char bActive;                  // 0x12
    unsigned char fLastState;               // 0x13
    unsigned char fState;                   // 0x14
    int n18;                                // 0x18
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char tState;                   // 0x20
    char _unk0x21[0x1C7];
    unsigned char tPlayerGUIDs;             // 0x1E8
    char _unk0x1E9[0x87];
    D2QuestCallback apfnCallbacks[15];      // 0x270
    void* p2E8;                             // 0x2E8
    int nQuestFlag;                         // 0x2F0
    int n2F4;                               // 0x2F4
    void* p2F8;                             // 0x2F8
    void* p300;                             // 0x300
    D2QuestStatusFunction pfnStatus;        // 0x308
    D2QuestDataStrc* pNext;                 // 0x310
};
