#pragma once
// The client's own game: GAMEDATA is Blizzard's name for it, sgpGame the pointer that owns it. Its size is what it is made with (0x140381D20), and every first
// value is the constructor's (0x140385A70). Names from asserts: dwCurrSimulationTick, newLocalServerTick, rTimeScale, deferredOperateTp with its state and
// Inactive, queuedDesecratedLevels. The others are ours, for what the code does with them.
#include "D2R/Records.h"

extern const long long g_0000000145BB3240;   // 0x0000000145BB3240

// One level as the server sends it (0x140C76590).
struct D2DesecratedLevelPacketStrc
{
    unsigned char type;                     // 0x00
    unsigned char experienceBoost;          // 0x01
    short levelId;                          // 0x02
    short waypointLevelId;                  // 0x04
    short monsterLevel;                     // 0x06
};
struct D2ClientDesecratedLevelStrc
{
    int levelId = 0;                        // 0x00
    int waypointLevelId = 0;                // 0x04
    int monsterLevel = 0;                   // 0x08
    int experienceBoost = 0;                // 0x0C
    unsigned char type = 0;                 // 0x10
};
struct D2ClientDesecratedLevels
{
    D2ClientDesecratedLevelStrc* pData;     // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10
    char aInline[55 * 0x14];                // 0x18  55 of them, as many as a game has
    D2ClientDesecratedLevels();   // 0x0000000140384E10
    unsigned long long size() const;   // 0x000000014039A130
    D2ClientDesecratedLevelStrc* begin();   // 0x00000001403963E0
    D2ClientDesecratedLevelStrc* end();   // 0x0000000140397840
    D2ClientDesecratedLevelStrc& operator[](unsigned long long nIndex);   // 0x00000001405054B0
};
struct D2DesecratedLevelPackets
{
    D2DesecratedLevelPacketStrc* pData;     // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10
    char aInline[55 * 8];                   // 0x18  55 of them
    D2DesecratedLevelPackets();   // 0x0000000140384E40
    unsigned long long size() const;   // 0x000000014050A840
    D2DesecratedLevelPacketStrc* begin();   // 0x0000000140508EE0
    D2DesecratedLevelPacketStrc* end();   // 0x0000000140509330
    void clear();   // 0x0000000140508FA0
};
struct GAMEDATA
{
    // A town portal the player is to enter once it is there.
    struct DeferredOperateTownPortal
    {
        enum State : unsigned char { Inactive, Waiting, Operating };
        State state;                        // 0x00
        unsigned int dwStartTick = 0;       // 0x04
        D2CoordStrc tCoord;                 // 0x08
        int nPortalId = 0;                  // 0x10
    };
    long long nTime = g_0000000145BB3240;   // 0x00  in nanoseconds
    unsigned int dwCurrVisualTick = 0;      // 0x08  milliseconds, as the simulation's; between two steps of it when drawing is ahead
    unsigned int dwCurrSimulationTick = 0;  // 0x0C  40 a step
    bool newLocalServerTick = false;        // 0x10
    unsigned int dwFrameCount = 0;          // 0x14  GameGetFrameCount
    float rTimeScale = 1.0f;                // 0x18
    unsigned int dwNextPingTick = 0;        // 0x1C
    unsigned int dwLastPingTick = 0;        // 0x20
    int nPing = 0;                          // 0x24
    int dwNextSelectTick = 0;               // 0x28
    unsigned int nPingCount = 0;            // 0x2C
    int nAveragePing = 0;                   // 0x30  of the first ten
    int anPong[8] = {};                     // 0x34  the server's last answer; [4] is when it came
    int bAwaitingPong = 0;                  // 0x54
    int bTimedOut = 0;                      // 0x58
    unsigned char gameVersion = 1;          // 0x5C
    int bLadder = 0;                        // 0x60
    int n64 = 0;                            // 0x64
    int nLastCastId = 0;                    // 0x68
    DeferredOperateTownPortal deferredOperateTp;// 0x6C
    D2ClientDesecratedLevels desecratedLevels;// 0x80
    D2DesecratedLevelPackets queuedDesecratedLevels;// 0x4E8
};
static_assert(sizeof(GAMEDATA) == 0x6B8 && sizeof(D2ClientDesecratedLevelStrc) == 0x14, "what it is made with (0x140381D20)");
struct D2ClientGamePtr
{
    GAMEDATA* p;                            // 0x00
    GAMEDATA* operator->() const;   // 0x0000000140388900
    explicit operator bool() const;   // 0x0000000140388880
};
extern D2ClientGamePtr sgpGame;   // 0x0000000149D2C138
