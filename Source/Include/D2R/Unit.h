#pragma once
// The unit: player, monster, object, missile, item or tile. Joined from every verified source that reads one; the names are the ones most of them
// use, placeholders where nobody knows. The whole size isn't known. Offsets in comments are Debug's.
#include "D2R/Seed.h"

struct D2MonsterInfoStrc;
struct D2PlrInfoStrc;
struct D2SkillListStrc;
struct D2StatListExStrc;

struct UNIT
{
    int eType;                              // 0x00  UNIT_PLAYER 0, UNIT_MONSTER 1, UNIT_OBJECT 2, UNIT_MISSILE 3, UNIT_ITEM 4, UNIT_TILE 5
    int nClass;                             // 0x04
    int dwId;                           // 0x08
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
    int nSeqCurrentFramePrecise;            // 0x5C
    int n60;                                // 0x60
    int dwFrameCountPrecise;                // 0x64
    short wAnimSpeed;                       // 0x68
    unsigned char nActionFrame;             // 0x6A
    UNIT* pUpdateUnit;                      // 0x70
    void* pRoomTileData;                    // 0x78
    char _unk0x80[0x8];
    D2StatListExStrc* pStatListEx;          // 0x88
    unsigned char n90;                      // 0x90
    char _unk0x91[0x17];
    void* pUnitSfxData;                     // 0xA8
    char _unk0xB0[0x2];
    unsigned short nUpdateType;             // 0xB2
    int dwSfxLightIndex;                    // 0xB4
    UNIT* pB8;                              // 0xB8
    void* pQuestEventList;                  // 0xC0
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xB];
    unsigned short nD4;                     // 0xD4
    unsigned short nD6;                     // 0xD6
    void* pGame;                            // 0xD8
    void* pE0;                              // 0xE0
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
    int nF0;                                // 0xF0
    int nF4;                                // 0xF4
    void* pHoverText;                       // 0xF8
    D2SkillListStrc* pSkills;               // 0x100
    void* p108;                             // 0x108
    int dwNodeIndex;                        // 0x110
    char _unk0x114[0x4];
    unsigned int dwTickCount;               // 0x118
    char _unk0x11C[0x8];
    int dwFlags;                            // 0x124
    int dwFlagEx;                           // 0x128
    int n12C;                               // 0x12C
    int nTargetListNo;                      // 0x130
    unsigned long long nTimestamp;          // 0x138
    char _unk0x140[0x8];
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
    unsigned char bInitialized;                     // 0x18C
    int n190;                               // 0x190
    int n194;                               // 0x194
    int n198;                               // 0x198
    int n19C;                               // 0x19C
    int n1A0;                               // 0x1A0
    int n1A4;                               // 0x1A4
    unsigned char n1A8;                     // 0x1A8
    int n1AC;                               // 0x1AC
    int n1B0;                               // 0x1B0
    unsigned char n1B4;                     // 0x1B4
    unsigned short n1B6;                    // 0x1B6
    unsigned short n1B8;                    // 0x1B8
    unsigned char portalDestLevelId;        // 0x1BA
    char _unk0x1BB[0x2];
    unsigned char n1BD;                     // 0x1BD
};
#ifndef NDEBUG
static_assert(__builtin_offsetof(UNIT, pPath) == 0x38 && __builtin_offsetof(UNIT, dwFlags) == 0x124 && __builtin_offsetof(UNIT, n1BD) == 0x1BD, "UNIT");
#endif
