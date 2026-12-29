#pragma once
// A moving unit's path. The members' names are the program's own: sub_00000001409EB670 (Path.cpp) compares two paths and prints every member under its
// name; hUnit, hTarget and snapshotCollection are the asserts'. Marked ones are ours. Offsets are Debug's.
struct D2StaticPathStrc;
struct ROOM;
struct SnapshotCollection;
struct UNIT;

struct D2PathCoordStrc
{
    unsigned short wX;                      // 0x00
    unsigned short wY;                      // 0x02
};

// These two stand at 0x8E, 0x262 and the like, so they are aligned to 2.
#pragma pack(push, 2)
struct D2PathPixelStrc
{
    int dwX;                                // 0x00
    int dwY;                                // 0x04
};
struct D2PathVectorStrc
{
    int nXV;                                // 0x00
    int nYV;                                // 0x04
};
// 16.16 fixed point: the subtile is the upper half
struct D2PathFixedStrc
{
    union
    {
        unsigned int dwX;                   // 0x00
        struct
        {
            unsigned short wOffsetX;        // 0x00
            unsigned short wPosX;           // 0x02
        };
    };
    union
    {
        unsigned int dwY;                   // 0x04
        struct
        {
            unsigned short wOffsetY;        // 0x04
            unsigned short wPosY;           // 0x06
        };
    };
};
#pragma pack(pop)

struct Vec2
{
    float x;                                // 0x00
    float y;                                // 0x04
};
extern const Vec2 g_0000000145CD1AC8;   // 0x0000000145CD1AC8

struct PathTimeStrc
{
    PathTimeStrc();                         // 0x0000000140535610
    long long n00;                          // 0x00
};

// The steps a unit took last, for following it. Its names are ours.
struct PathTrail
{
    D2PathCoordStrc tStart;                 // 0x00
    D2PathCoordStrc atCoords[50];           // 0x04
    unsigned char nCount;                   // 0xCC
    unsigned char nCD;                      // 0xCD
};

struct D2DynamicPathStrc
{
    D2PathFixedStrc tGameCoord;             // 0x00
    D2PathPixelStrc tPixelCoord;            // 0x08
    D2PathCoordStrc tTargetCoord;           // 0x10
    D2PathCoordStrc tPrevTargetCoord;       // 0x14
    D2PathCoordStrc tAdjEndCoord;           // 0x18
    ROOM* pRoom;                            // 0x20  ours
    void* pNextRoom;                        // 0x28  ours
    int nPathCurr;                          // 0x30
    int nPathLength;                        // 0x34
    int nStepLength;                        // 0x38
    UNIT* hUnit;                            // 0x40
    int dwFlags;                            // 0x48
    int nRefresh;                           // 0x4C
    int eType;                              // 0x50
    int ePrevType;                          // 0x54
    int nSize;                              // 0x58
    int eCollisionPattern;                  // 0x5C
    int eColMask;                           // 0x60
    int eTestMask;                          // 0x64
    unsigned short wLastCollision;          // 0x68
    UNIT* hTarget;                          // 0x70
    int eTargetTOU;                         // 0x78
    int dwTargetId;                         // 0x7C
    float rDir;                             // 0x80
    float rDirDest;                         // 0x84
    float rDirDelta;                        // 0x88
    unsigned char bTargetDirOffset;         // 0x8C
    unsigned char bTargetDistOffset;        // 0x8D
    D2PathVectorStrc tBaseVector;           // 0x8E
    D2PathVectorStrc tVector;               // 0x96
    int nVelocity;                          // 0xA0
    int nPrevVelocity;                      // 0xA4
    int nMaxVelocity;                       // 0xA8
    int nAcceleration;                      // 0xAC
    int nAccelCounter;                      // 0xB0
    int nRangePercent;                      // 0xB4
    int nB8;                                // 0xB8
    unsigned char bDistCount;               // 0xBC
    unsigned char bDistMax;                 // 0xBD
    unsigned char bIDAStarInitError;        // 0xBE
    unsigned char bTargetDistDouble;        // 0xBF
    unsigned char bMaxFinish;               // 0xC0
    int nDirOffset;                         // 0xC4
    D2PathCoordStrc ptPathNodes[78];        // 0xC8
    int nSteps;                             // 0x200
    D2PathCoordStrc ptStepNodes[10];        // 0x204
    Vec2 controllerDirection = g_0000000145CD1AC8; // 0x22C
    float controllerMagnitude = 0.0f;       // 0x234
    PathTimeStrc t238;                      // 0x238  when the controller was read last
    Vec2 previousSlideDirection = g_0000000145CD1AC8; // 0x240
    Vec2 previousPathDirectionDuringSlide = g_0000000145CD1AC8; // 0x248
    unsigned short slideCollisionCause = 0; // 0x250
    float targetMoveSpeedMultiplier = 1.0f; // 0x254
    float previousMoveSpeedMultiplier = 1.0f; // 0x258
    float previousMoveSpeedMultiplierVelocity = 0.0f; // 0x25C
    unsigned char bSaved = 0;               // 0x260  ours, as all from here: what sub_00000001409ED760 puts aside and sub_00000001409ED8B0 puts back
    D2PathFixedStrc tSavedGameCoord;        // 0x262
    D2PathPixelStrc tSavedPixelCoord;       // 0x26A
    UNIT* hSavedTarget = nullptr;           // 0x278
    float rSavedDir;                        // 0x280
    D2PathVectorStrc tSavedVector;          // 0x284
    int nSavedVelocity;                     // 0x28C
    int nSavedAcceleration;                 // 0x290
    int nSavedAccelCounter;                 // 0x294
    float savedTargetMoveSpeedMultiplier = 1.0f; // 0x298
    float savedPreviousMoveSpeedMultiplier = 1.0f; // 0x29C
    D2PathFixedStrc t2A0;                   // 0x2A0
    Vec2 t2A8;                              // 0x2A8
    bool b2B0;                              // 0x2B0
    unsigned short w2B2;                    // 0x2B2  never read: something stands here, or the next member could not be at 0x2B4
    PathTrail tTrail;                       // 0x2B4
    SnapshotCollection* snapshotCollection = nullptr; // 0x388
};
#ifndef NDEBUG
static_assert(sizeof(D2DynamicPathStrc) == 0x390 && __builtin_offsetof(D2DynamicPathStrc, tVector) == 0x96 && __builtin_offsetof(D2DynamicPathStrc, ptStepNodes) == 0x204
    && __builtin_offsetof(D2DynamicPathStrc, tSavedPixelCoord) == 0x26A && __builtin_offsetof(D2DynamicPathStrc, tTrail) == 0x2B4, "D2DynamicPathStrc");
#endif
