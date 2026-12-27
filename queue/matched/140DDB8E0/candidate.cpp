// Makes a missile from the parameters the caller gives: place, target, speed, frames, damage and stats.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;
struct Object_140AF4810;
struct Object_140AF4850_1;
struct Object_140AF6210;
struct D2GameStrc;
struct ROOM;
struct Record_1400C5F30;
struct UNIT_PLAYER;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2MissilesTxt
{
    char _unk0x00[0x24];
    unsigned char an24[4];                  // 0x24
    char _unk0x28[0x94];
    int dwRangeCalc;                        // 0xBC
    unsigned char nVelocity;                // 0xC0
    unsigned char nVelocityPerLevel;        // 0xC1
    unsigned char nMaxVelocity;             // 0xC2
    char _unk0xC3[0x1];
    short wAcceleration;                    // 0xC4
    char _unk0xC6[0x98];
    unsigned char nActivate;                // 0x15E
    char _unk0x15F[0x49];
    unsigned char b1A8;                     // 0x1A8
    unsigned char b1A9;                     // 0x1A9
    unsigned char b1AA;                     // 0x1AA
    unsigned char nCollideType;             // 0x1AB
    unsigned char bSize;                    // 0x1AC
    char _unk0x1AD[0x13];
    int n1C0;                               // 0x1C0
    char _unk0x1C4[0x4];
    int dwHoming;                           // 0x1C8
};
enum
{
    UNIT_PLAYER = 0,
    UNIT_MONSTER = 1
};
struct D2MissileLinkStrc;
struct MissileParams
{
    int nFlags;                             // 0x00
    UNIT* hSource;                          // 0x08
    UNIT* hSpawnLocation;                   // 0x10
    UNIT* hTarget;                          // 0x18
    int eClass;                             // 0x20
    int nX;                                 // 0x24
    int nY;                                 // 0x28
    int nTargetX;                           // 0x2C
    int nTargetY;                           // 0x30
    int n34;                                // 0x34
    int nVelocity;                          // 0x38
    int nSkillId;                           // 0x3C
    int nLevel;                             // 0x40
    int n44;                                // 0x44
    char _unk0x48[0x8];
    int n50;                                // 0x50
    int n54;                                // 0x54
    int n58;                                // 0x58
    int nFrames;                            // 0x5C
    int n60;                                // 0x60
    int n64;                                // 0x64
    int nCastId;                            // 0x68
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    char _unk0x74[0x10];
    char tLink[0x14];                       // 0x84
};
struct D2CollisionTypeStrc
{
    char _unk0x00[0x8];
    int nMask;                              // 0x08
    int n0C;                                // 0x0C
};
struct D2StatEx
{
    int n00;                                // 0x00
    int nValue;                             // 0x04
};
extern D2CollisionTypeStrc gtMissileCollision[];   // 0x00000001499C85B0
// iblis: differs its records are written out in this unit

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int sub_000000014041DF40(int);   // 0x000000014041DF40
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs it returns the new unit
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F5610(void* hUnit, int nFrame);   // 0x00000001409F5610
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF0330(UNIT*, int);   // 0x0000000140AF0330
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560
void sub_0000000140AF1490(UNIT*, int);   // 0x0000000140AF1490
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409E85E0(D2DynamicPathStrc*, int, void*, int);   // 0x00000001409E85E0
// iblis: differs the types here are placeholders, and the code is the same
void PATH_SetPathTarget(void*, void*);   // 0x00000001409E9160
void PATH_SetTargetPos(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
// iblis: differs the types here are placeholders, and the code is the same
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E92C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9450(D2DynamicPathStrc*, int);   // 0x00000001409E9450
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
void sub_0000000140AF0BC0(UNIT*, UNIT*);   // 0x0000000140AF0BC0
void sub_00000001409E8740(D2DynamicPathStrc*, int);   // 0x00000001409E8740
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E86E0(D2DynamicPathStrc*, int);   // 0x00000001409E86E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A27E0(UNIT*, int, int);   // 0x00000001409A27E0
void sub_0000000140910DA0(void*, int, void*, void*);   // 0x0000000140910DA0
void sub_0000000140AF6210(void*, Object_140AF6210*);   // 0x0000000140AF6210
void sub_00000001409F65C0(UNIT*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_0000000140AF0100(UNIT*, int);   // 0x0000000140AF0100
void sub_0000000140AEFF60(UNIT*, unsigned int);   // 0x0000000140AEFF60
void sub_0000000140DDCFA0(void*, void*, void*, void*, int, unsigned char, unsigned char);   // 0x0000000140DDCFA0
void sub_00000001409FBB80(D2UnitStrc*, UNIT*);   // 0x00000001409FBB80
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
void sub_0000000140DDD070(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140DDD070
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF12B0(UNIT*, unsigned int);   // 0x0000000140AF12B0
void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
// iblis: differs the types here are placeholders, and the code is the same
bool MissileLinkIsValid(Object_140AF4810*);   // 0x0000000140AF4810
void sub_0000000140AF4850(UNIT*, Object_140AF4850_1*);   // 0x0000000140AF4850
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AEFDC0(UNIT*);   // 0x0000000140AEFDC0
void sub_0000000140AEFE90(UNIT*, int);   // 0x0000000140AEFE90
void* sub_0000000140912480(UNIT*, int, unsigned short);   // 0x0000000140912480
void MONSTERUNIQUE_ExecuteUModMissileCallbacks(D2GameStrc* ptGame, UNIT* hSource, UNIT* hMissile);   // 0x0000000140CA9ED0

// 0x0000000140DDB8E0
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc* ptGame, MissileParams* ptCreate)
{
#line 202 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    D2_ASSERT(ptCreate->hSource);
    if (!ptCreate->hSource)
        return nullptr;
#line 227 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    D2_ASSERT(ptCreate->eClass >= 0 && ptCreate->eClass < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (ptCreate->eClass < 0 || ptCreate->eClass >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return nullptr;
#line 233 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    D2_ASSERT(UnitGetType(ptCreate->hSource) == UNIT_PLAYER || UnitGetType(ptCreate->hSource) == UNIT_MONSTER);
    if (UnitGetType(ptCreate->hSource) != UNIT_PLAYER && UnitGetType(ptCreate->hSource) != UNIT_MONSTER)
        return nullptr;
    D2MissilesTxt* ptStats = (D2MissilesTxt*)sub_00000001403A81B0(ptGame->gameVersion, ptCreate->eClass);
#line 240 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    D2_ASSERT(ptStats);
    if (!ptStats)
        return nullptr;
    int nX;
    int nY;
    if (ptCreate->nFlags & 1)
    {
        nX = ptCreate->nX;
        nY = ptCreate->nY;
    }
    else
    {
#line 255 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
        D2_ASSERT(ptCreate->hSpawnLocation);
        if (!ptCreate->hSpawnLocation)
            return nullptr;
        nX = UnitGetGameX(ptCreate->hSpawnLocation);
        nY = UnitGetGameY(ptCreate->hSpawnLocation);
    }
    ROOM* hRoom = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(ptCreate->hSource), nX, nY);
    if (!hRoom)
        return nullptr;
    int nTargetX;
    int nTargetY;
    if (ptCreate->nFlags & 2)
    {
        nTargetX = nX + ptCreate->nTargetX;
        nTargetY = nY + ptCreate->nTargetY;
    }
    else if (ptCreate->nFlags & 32)
    {
        nTargetX = ptCreate->nTargetX;
        nTargetY = ptCreate->nTargetY;
    }
    else
    {
        nTargetX = nX;
        nTargetY = nY;
    }
    int nVelocity;
    if (ptCreate->nFlags & 4)
    {
        if (ptCreate->nFlags & 16)
            nVelocity = ptCreate->nVelocity;
        else
            nVelocity = ptCreate->nVelocity << 8;
    }
    else
    {
        nVelocity = (ptStats->nVelocity + ptStats->nVelocityPerLevel * ptCreate->nLevel / 8) << 8;
    }
    if (ptStats->an24[0] & gdwBitMasks[3] && StatsGetState_1409D1C80(ptCreate->hSource, 87))
    {
        void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)ptCreate->hSource, 87);
        if (hStatList)
        {
            int nSpeed = STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hStatList, 161, 0);
            nVelocity = nVelocity * nSpeed / 100;
        }
    }
    if (nVelocity)
        nVelocity = nVelocity * 75 / 100;
    UNIT* hTarget = ptCreate->hTarget;
    if (nVelocity)
    {
        if (!hTarget && nTargetX == nX && nTargetY == nY)
        {
            ++nTargetX;
            ++nTargetY;
        }
        else if (hTarget && hTarget != ptCreate->hSource && UnitGetGameX(hTarget) == UnitGetGameX(ptCreate->hSource) && UnitGetGameY(hTarget) == UnitGetGameY(ptCreate->hSource))
        {
            hTarget = nullptr;
            ++nTargetX;
            ++nTargetY;
        }
        int nEndX = nTargetX;
        int nEndY = nTargetY;
        if (hTarget)
        {
            nEndX = UnitGetGameX(hTarget);
            nEndY = UnitGetGameY(hTarget);
        }
        if (sub_000000014041DF40(nEndX - nX) >= 100 || sub_000000014041DF40(nEndY - nY) >= 100)
            return nullptr;
    }
    UNIT* hMissile = (UNIT*)sub_0000000140C98E50(3, ptCreate->eClass, nX, nY, ptGame, (UNIT*)hRoom, 1, ptStats->nCollideType, 0, nullptr);
    if (!hMissile)
        return nullptr;
    int nPercent = 100;
    int nFrames;
    if (ptCreate->nFlags & 0x8000)
    {
        nFrames = ptCreate->nFrames;
    }
    else
    {
        nFrames = sub_0000000140AE7410(ptGame->gameVersion, hMissile, ptCreate->hSource, ptStats->dwRangeCalc, ptCreate->eClass, ptCreate->nLevel);
        if (ptCreate->nFlags & 8 && ptStats->b1A8)
            nFrames += ptCreate->n44 * (ptStats->b1AA - ptStats->b1A9);
        if (nPercent && nPercent != 100)
            nFrames += nFrames * 100 / nPercent;
    }
    if (ptCreate->nFlags & 0x200)
    {
        nFrames -= ptCreate->n50;
        sub_00000001409F5610(hMissile, ptCreate->n50);
    }
    sub_0000000140AF0330(hMissile, nFrames);
    sub_0000000140AF0560(hMissile, nFrames);
    if (ptCreate->nFlags & 0x800)
        sub_0000000140AF1490(hMissile, nFrames - ptCreate->n54);
    else
        sub_0000000140AF1490(hMissile, nFrames - ptStats->nActivate);
    D2DynamicPathStrc* hPath = sub_00000001409F41F0(hMissile);
#line 399 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    D2_ASSERT(hPath);
    if (!hPath)
        return nullptr;
#line 405 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    sub_00000001409E85E0((D2DynamicPathStrc*)hPath, 0, (void*)__FILE__, __LINE__);
    if (hTarget)
        PATH_SetPathTarget(hPath, hTarget);
    else
        PATH_SetTargetPos(hPath, nTargetX, nTargetY);
    if (ptStats->bSize)
        PATH_SetFootprintCollisionMask(hPath, 64);
    else
        PATH_SetFootprintCollisionMask(hPath, 0);
    sub_00000001409E9450((D2DynamicPathStrc*)hPath, gtMissileCollision[ptStats->nCollideType].nMask);
    if (ptStats->an24[0] & gdwBitMasks[4])
        UNITS_SetUnitFlag04(hMissile, 1);
    if (nVelocity)
    {
#line 433 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
        sub_00000001409E85E0((D2DynamicPathStrc*)hPath, nVelocity, (void*)__FILE__, __LINE__);
        PATH_CalculatePath(hPath, hMissile, 0, 1);
    }
    sub_0000000140AF0BC0(hMissile, ptCreate->hSource);
    sub_00000001409E8740((D2DynamicPathStrc*)hPath, ptStats->wAcceleration);
    sub_00000001409E86E0((D2DynamicPathStrc*)hPath, ptStats->nMaxVelocity << 8);
    if (ptCreate->nFlags & 0x400)
    {
        unsigned int nDistance = sub_00000001409A27E0(hMissile, nTargetX, nTargetY);
        if (!nDistance)
            nDistance = 1;
        nDistance <<= 16;
        unsigned int nXYVel = nVelocity;
        nXYVel <<= 4;
#line 451 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
        D2_ASSERT(nXYVel);
        int nWayFrames = 0;
        if (nXYVel)
            nWayFrames = nDistance / nXYVel;
        sub_0000000140AF0560(hMissile, nWayFrames);
    }
    sub_0000000140910DA0(hMissile, 0, nullptr, nullptr);
    if (ptCreate->n70)
        sub_0000000140AF6210(hMissile, (Object_140AF6210*)ptCreate);
    bool bNoDamage = ptCreate->nFlags & 0x10000 ? true : false;
    bool bKeep = bNoDamage && ptCreate->n64;
    if (ptCreate->nCastId)
        sub_00000001409F65C0((UNIT*)hMissile, ptCreate->nCastId);
    else if (ptCreate->hSource)
        sub_00000001409F65C0((UNIT*)hMissile, GetUnitCastId(ptCreate->hSource));
    else
        sub_00000001409F65C0((UNIT*)hMissile, -1);
    sub_0000000140AF0100(hMissile, ptCreate->nSkillId);
    sub_0000000140AEFF60(hMissile, ptCreate->nLevel);
    sub_0000000140DDCFA0(ptStats, hMissile, ptCreate->hSource, ptCreate->hSpawnLocation, ptCreate->nLevel, bNoDamage, bKeep);
    sub_00000001409FBB80((D2UnitStrc*)hMissile, ptCreate->hSource);
    sub_00000001409F47E0(hMissile, 0);
    sub_0000000140DDD070((D2GameStrc*)ptGame, hMissile, ptCreate->hSource);
    if (ptStats->dwHoming != -1)
    {
        int nHoming = sub_0000000140AE7410(ptGame->gameVersion, hMissile, ptCreate->hSource, ptStats->dwHoming, ptCreate->eClass, ptCreate->nLevel);
        int nMost = 0x7FFF;
        int nLeast = 0;
        sub_0000000140AF12B0(hMissile, *(int*)sub_0000000140502C70(&nHoming, &nLeast, &nMost));
    }
    if (MissileLinkIsValid((Object_140AF4810*)&ptCreate->tLink))
        sub_0000000140AF4850(hMissile, (Object_140AF4850_1*)&ptCreate->tLink);
    if (ptCreate->nFlags & 0x1000)
        STATLIST_SetUnitStat(hMissile, 19, ptCreate->n58, 0);
    if (ptCreate->nFlags & 0x20000)
    {
        int nHitClass = sub_0000000140AEFDC0(hMissile);
        sub_0000000140AEFE90(hMissile, nHitClass | 2);
    }
    if (ptCreate->hSource)
    {
        D2StatEx* ptStat = (D2StatEx*)sub_0000000140912480(ptCreate->hSource, 360, 0);
        if (ptStat)
            STATLIST_SetUnitStat(hMissile, 360, ptStat->nValue, 0);
    }
    MONSTERUNIQUE_ExecuteUModMissileCallbacks(ptGame, ptCreate->hSource, hMissile);
    STATLIST_SetUnitStat(hMissile, 327, ptStats->n1C0, 0);
    return hMissile;
}
