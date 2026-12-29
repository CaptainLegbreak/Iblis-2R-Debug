#pragma once
// The unit: player, monster, object, missile, item or tile. Joined from every verified source that reads one; the names are the ones most of them
// use, placeholders where nobody knows. sub_0000000140A05530 copies a whole one, 0x1C0 bytes. Offsets in comments are Debug's.
#include "D2R/Seed.h"

struct D2MonsterInfoStrc;
struct D2PlrInfoStrc;
struct D2SkillListStrc;
struct D2StatListExStrc;

// The inventory's owner pointer and what frees it
struct UnitInventoryStrc
{
    UnitInventoryStrc();                    // 0x0000000140A04590
    long long _unk0x00[3];
};

struct UNIT
{
    int eType;                              // 0x00  UNIT_PLAYER 0, UNIT_MONSTER 1, UNIT_OBJECT 2, UNIT_MISSILE 3, UNIT_ITEM 4, UNIT_TILE 5
    int nClass;                             // 0x04
    int dwId;                               // 0x08
    union
    {
        int dwAnimMode;                     // 0x0C
        int playerMode;                     // 0x0C  the asserts' name where the unit is a player
    };
    union
    {
        D2MonsterInfoStrc* ptMonsterInfo;   // 0x10
        D2PlrInfoStrc* ptPlrInfo;           // 0x10
        void* hMissileData;                 // 0x10
    } uTypeData;
    unsigned char nAct;                     // 0x18
    void* pDrlgAct;                         // 0x20
    D2SeedStrc tSeed;                       // 0x28  8 bytes in ReleaseAssert, but what follows is aligned to the same places
    unsigned char nDataSet;                 // 0x34  the game version
    void* pPath;                            // 0x38  D2DynamicPathStrc or D2StaticPathStrc
    void* hAnimSequence;                    // 0x40
    int dwSeqMode;                          // 0x48
    int nSeqCurrentFrame;                   // 0x4C
    int n50;                                // 0x50
    int dwSeqSpeed;                         // 0x54
    int n58;                                // 0x58
    int nAnimFrame;                         // 0x5C  this and nAnimLength are the text's names, 8 bits of them the fraction
    int n60;                                // 0x60  nAnimFrame before the last step
    int nAnimLength;                        // 0x64
    short wAnimSpeed;                       // 0x68
    unsigned char nActionFrame;             // 0x6A
    UNIT* pUpdateUnit;                      // 0x70
    union
    {
        void* hGFX;                         // 0x78
    } uGfx;
    int n80;                                // 0x80
    D2StatListExStrc* pStatListEx;          // 0x88
    UnitInventoryStrc tInventory;           // 0x90
    union                                   // 0xA8  uMisc, tClient and uniqueId are the asserts' names; the other ones are ours
    {
        struct
        {
            void* pUnitSfxData;             // 0xA8
            int nStartLight;                // 0xB0
            int dwSfxLightIndex;            // 0xB4
            unsigned char nB8;              // 0xB8
            unsigned char bHasDest;         // 0xB9
            int nBC;                        // 0xBC
            unsigned char tHintList;        // 0xC0
            char _unk0xC1[0xB];
            int nCC;                        // 0xCC
            int nD0;                        // 0xD0
            unsigned short wDestX;          // 0xD4  where the server says it is going
            unsigned short wDestY;          // 0xD6
            void* uniqueId;                 // 0xD8
        } tClient;
        struct
        {
            int nA8;                        // 0xA8
            int nAC;                        // 0xAC
            unsigned char nB0;              // 0xB0
            unsigned short nUpdateType;     // 0xB2
            char _unk0xB4[0x4];
            UNIT* pB8;                      // 0xB8
            void* pQuestEventList;          // 0xC0
            unsigned char nC8;              // 0xC8
            void* pTimerArg;                // 0xD0
            void* pGame;                    // 0xD8
        } tServer;
    } uMisc;
    void* pE0;                              // 0xE0
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
    int nF0;                                // 0xF0
    int nF4;                                // 0xF4
    void* pHoverText;                       // 0xF8
    D2SkillListStrc* pSkills;               // 0x100
    void* p108;                             // 0x108
    int dwNodeIndex;                        // 0x110
    int n114;                               // 0x114
    unsigned int dwTickCount;               // 0x118
    int n11C;                               // 0x11C
    int n120;                               // 0x120
    int dwFlags;                            // 0x124
    int dwFlagEx;                           // 0x128
    int n12C;                               // 0x12C
    int nTargetListNo;                      // 0x130
    unsigned long long nTimestamp;          // 0x138
    void* p140;                             // 0x140
    void* pEventList;                       // 0x148
    UNIT* ptChangedNext;                    // 0x150
    UNIT* pListNext;                        // 0x158
    UNIT* ptRoomNext;                       // 0x160
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    struct
    {
        int eType;                          // 0x178  the unit's when the sizes were worked out
        int nClass;                         // 0x17C
        int nSizeX;                         // 0x180
        int nSizeY;                         // 0x184
    } tCachedSizeInfo;
    int n188;                               // 0x188
    struct                                  // the members of these names, put aside while the client runs ahead of the server
    {
        bool bInitialized = false;          // 0x18C
        int nSeqCurrentFrame;               // 0x190
        int n50;                            // 0x194
        int n58;                            // 0x198
        int nAnimFrame;                     // 0x19C
        int n60;                            // 0x1A0
        int nAnimLength;                    // 0x1A4
        unsigned char nActionFrame;         // 0x1A8
        int dwFlags;                        // 0x1AC
        int dwFlagEx;                       // 0x1B0
    } tSimulationStateCopy;
    unsigned char n1B4;                     // 0x1B4
    unsigned short n1B6;                    // 0x1B6
    unsigned short n1B8;                    // 0x1B8
    unsigned char portalDestLevelId;        // 0x1BA
    unsigned char n1BB;                     // 0x1BB
    unsigned char n1BC;                     // 0x1BC
    unsigned char n1BD;                     // 0x1BD

    UNIT& operator=(UNIT&&);                // 0x0000000140A05530
    ~UNIT();                                // 0x0000000140A053D0
};
#ifndef NDEBUG
static_assert(__builtin_offsetof(UNIT, pPath) == 0x38 && __builtin_offsetof(UNIT, dwFlags) == 0x124 && __builtin_offsetof(UNIT, uMisc) == 0xA8 && __builtin_offsetof(UNIT, n1BD) == 0x1BD && sizeof(UNIT) == 0x1C0, "UNIT");
#endif
