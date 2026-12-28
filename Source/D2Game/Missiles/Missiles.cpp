// Source/D2Game/Missiles/Missiles.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 12 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2Assert.h"
#include "D2R/Game.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Game/MissilesPrivate.h"


struct D2CollisionTypeStrc;
struct D2DynamicPathStrc;
struct D2MissileEntryStrc;
struct D2MissileLinkStrc;
struct D2MissilePacketStrc;
struct D2MissilePathStrc;
struct D2MissileUnitStrc;
struct D2MissileValueStrc;
struct D2MissilesTxt;
struct D2StatEx;
struct D2StatListStrc;
struct D2UnitStrc;
struct MissileParams;
struct Object_140A3EC90;
struct Object_140AF4810;
struct Object_140AF4850_1;
struct Object_140AF6210;
struct Object_140C339E0_1;
struct Object_140DDB830;
struct Object_140DDB860;
struct Object_140DDC790;
struct Object_140DDCFA0;
struct Record_1400C5F30;
struct UNIT_PLAYER;


struct D2CollisionTypeStrc
{
    char _unk0x00[0x8];
    int nMask;                              // 0x08
    int n0C;                                // 0x0C
};
struct D2MissileValueStrc
{
    int nValue;                             // 0x00
};
struct D2MissilePathStrc
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct D2MissileEntryStrc
{
    int nMissileId;                         // 0x00
    int n04;                                // 0x04
    unsigned char b08;                      // 0x08
    int n09;                                // 0x09
    unsigned char b0D;                      // 0x0D
    int nX;                                 // 0x0E
    int nY;                                 // 0x12
    char nDX;                               // 0x16
    char nDY;                               // 0x17
    unsigned short wClass;                  // 0x18
    unsigned short wFrames;                 // 0x1A
    unsigned char nLevel;                   // 0x1C
    unsigned char nPierce;                  // 0x1D
    D2MissileValueStrc t1E;                 // 0x1E
    D2MissileValueStrc t22;                 // 0x22
    int n26;                                // 0x26
    unsigned char b2A;                      // 0x2A
    int nSeedLow;                           // 0x2B
    int nSeedHigh;                          // 0x2F
    D2MissilePathStrc t33;                  // 0x33
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2MissilePacketStrc
{
    unsigned char nHeader;                  // 0x00
    int n01;                                // 0x01
    int nSkillId;                           // 0x05
    int nCastId;                            // 0x09
    char _unk0x0D[0x2];
    unsigned char nOwnerType;               // 0x0F
    int nOwnerId;                           // 0x10
    unsigned char nMissiles;                // 0x14
    D2MissileEntryStrc atMissiles[5];       // 0x15

    D2MissilePacketStrc();   // 0x0000000140C507E0
};
#pragma pack(pop)
struct D2MissileUnitStrc
{
    char _unk0x00[0x1B4];
    unsigned char bSync;                    // 0x1B4
};
struct D2MissilesTxt
{
    char _unk0x00[0x24];
    unsigned char an24[4];                  // 0x24
    char _unk0x28[0x6];
    short wSrvHitFunc;                      // 0x2E
    char _unk0x30[0xA];
    short awSubMissile[3];                  // 0x3A
    char _unk0x40[0x6];
    short awHitSubMissile[1];               // 0x46
    char _unk0x48[0x10];
    short wHitOverlay;                      // 0x58
    int dwPar[5];                           // 0x5C
    int dwHitPar[2];                        // 0x70
    char _unk0x78[0x24];
    int n9C[1];                             // 0x9C
    char _unk0xA0[0x4];
    int dwCalc[1];                          // 0xA4
    char _unk0xA8[0x4];
    int dwSubCalc[1];                       // 0xAC
    char _unk0xB0[0x4];
    int dwB4[1];                            // 0xB4
    char _unk0xB8[0x4];
    int dwRangeCalc;                        // 0xBC
    unsigned char nVelocity;                // 0xC0
    unsigned char nVelocityPerLevel;        // 0xC1
    unsigned char nMaxVelocity;             // 0xC2
    short wAcceleration;                    // 0xC4
    char _unk0xC6[0xA];
    int dwHitFlags;                         // 0xD0
    unsigned short wResultFlags;            // 0xD4
    char _unk0xD6[0x88];
    unsigned char nActivate;                // 0x15E
    char _unk0x15F[0x49];
    unsigned char b1A8;                     // 0x1A8
    unsigned char b1A9;                     // 0x1A9
    unsigned char b1AA;                     // 0x1AA
    unsigned char nCollideType;             // 0x1AB
    unsigned char bSize;                    // 0x1AC
    char _unk0x1AD[0x1];
    unsigned char bCollideKill;             // 0x1AE
    char _unk0x1AF[0x1];
    unsigned char bNextHit;                 // 0x1B0
    unsigned char nNextDelay;               // 0x1B1
    char _unk0x1B2[0xE];
    int n1C0;                               // 0x1C0
    char _unk0x1C4[0x4];
    int dwHoming;                           // 0x1C8
};
struct D2StatEx
{
    int nLayerStat;                         // 0x00
    int nValue;                             // 0x04
};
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
    char tLink[20];                         // 0x84
};
struct Object_140C339E0_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_140DDB830
{
    char _unk0x00[0x3238];
    unsigned char n3238;                    // 0x3238
};
struct Object_140DDB860
{
    char _unk0x00[0x3238];
    void* ap3238[1];                        // 0x3238
};
struct Object_140DDC790
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x6C];
};
struct Object_140DDCFA0
{
    char _unk0x00[0x90];
};
struct Record_1400C5F30
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern Object_140C339E0_1 gtMissileCollision[];   // 0x00000001499C85B0



static void MISSILES_ApplyMissileDamage(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, unsigned char nArg6, unsigned char nArg7);
static void sub_0000000140DDD070(D2GameStrc* pArg1, UNIT* hMissile, UNIT* hSource);


// 0x0000000140DDB700
void sub_0000000140DDB700(void* pArg1, UNIT* hUnit, int nArg3)
{
#line 53 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    D2MissileDataStrc_Alloc(hUnit);
    sub_00000001409F3DB0(hUnit, nArg3);
    sub_00000001409F47E0(hUnit, 0);
    sub_00000001409F4720(hUnit, 0);
    sub_0000000140C94D70(pArg1, hUnit);
    EVENT_SetRecurringEvent(pArg1, hUnit, 0, 0, 0, 0);
}

// 0x0000000140DDB7C0
void sub_0000000140DDB7C0(void* pArg1, UNIT* hMissile)
{
#line 73 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    D2_ASSERT(hMissile);
    if (!hMissile)
        return;
    sub_0000000140AEFD10(hMissile);
    sub_0000000140C94DF0(pArg1, hMissile);
}

// 0x0000000140DDB830
void* sub_0000000140DDB830(Object_140DDB830* pArg1)
{
    return memset(&pArg1->n3238, 0, 0xE000);
}

// 0x0000000140DDB860
void MISSILES_RemoveAll(Object_140DDB860* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < 128; ++nLocal1)
    {
        void* pLocal2 = pArg1->ap3238[nLocal1];
        while (pLocal2)
        {
            void* pLocal3 = pLocal2;
            pLocal2 = SUNIT_GetNextUnitFromList(pLocal2);
            GameFreeUnit(pArg1, pLocal3);
        }
    }
}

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
    D2MissilesTxt* ptStats = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, ptCreate->eClass));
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
    if (ptStats->an24[0] & gdwBitMasks[3] && StatsGetState(ptCreate->hSource, 87))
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
        nFrames = sub_0000000140AE7410(ptGame->gameVersion, hMissile, ptCreate->hSource, (unsigned int)(ptStats->dwRangeCalc), ptCreate->eClass, ptCreate->nLevel);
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
    MISSILE_SetTotalFrames(hMissile, nFrames);
    MISSILE_SetCurrentFrame(hMissile, nFrames);
    if (ptCreate->nFlags & 0x800)
        sub_0000000140AF1490(hMissile, nFrames - ptCreate->n54);
    else
        sub_0000000140AF1490(hMissile, nFrames - ptStats->nActivate);
    D2DynamicPathStrc* hPath = UnitGetPath(hMissile);
#line 399 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    D2_ASSERT(hPath);
    if (!hPath)
        return nullptr;
#line 405 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    PATH_SetVelocity(hPath, 0, (void*)__FILE__, __LINE__);
    if (hTarget)
        PATH_SetPathTarget(hPath, hTarget);
    else
        PATH_SetTargetPos(hPath, nTargetX, nTargetY);
    if (ptStats->bSize)
        PATH_SetFootprintCollisionMask(hPath, 64);
    else
        PATH_SetFootprintCollisionMask(hPath, 0);
    PATH_SetMoveTestCollisionMask(hPath, ((D2CollisionTypeStrc*)gtMissileCollision)[ptStats->nCollideType].nMask);
    if (ptStats->an24[0] & gdwBitMasks[4])
        UNITS_SetUnitFlag04(hMissile, 1);
    if (nVelocity)
    {
#line 433 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
        PATH_SetVelocity(hPath, nVelocity, (void*)__FILE__, __LINE__);
        PATH_CalculatePath(hPath, hMissile, 0, 1);
    }
    sub_0000000140AF0BC0(hMissile, ptCreate->hSource);
    PATH_SetAcceleration(hPath, ptStats->wAcceleration);
    PATH_SetMaxVelocity(hPath, ptStats->nMaxVelocity << 8);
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
        MISSILE_SetCurrentFrame(hMissile, nWayFrames);
    }
    sub_0000000140910DA0(hMissile, 0, nullptr, nullptr);
    if (ptCreate->n70)
        sub_0000000140AF6210(hMissile, (Object_140AF6210*)ptCreate);
    bool bNoDamage = ptCreate->nFlags & 0x10000 ? true : false;
    bool bKeep = bNoDamage && ptCreate->n64;
    if (ptCreate->nCastId)
        UnitSetCastId(hMissile, ptCreate->nCastId);
    else if (ptCreate->hSource)
        UnitSetCastId(hMissile, GetUnitCastId(ptCreate->hSource));
    else
        UnitSetCastId(hMissile, -1);
    MISSILE_SetSkill(hMissile, ptCreate->nSkillId);
    MISSILE_SetLevel(hMissile, ptCreate->nLevel);
    MISSILES_ApplyMissileDamage(ptStats, hMissile, ptCreate->hSource, ptCreate->hSpawnLocation, ptCreate->nLevel, bNoDamage, bKeep);
    UNITS_StoreOwner((D2UnitStrc*)hMissile, ptCreate->hSource);
    sub_00000001409F47E0(hMissile, 0);
    sub_0000000140DDD070(ptGame, hMissile, ptCreate->hSource);
    if (ptStats->dwHoming != -1)
    {
        int nHoming = sub_0000000140AE7410(ptGame->gameVersion, hMissile, ptCreate->hSource, (unsigned int)(ptStats->dwHoming), ptCreate->eClass, ptCreate->nLevel);
        int nMost = 0x7FFF;
        int nLeast = 0;
        sub_0000000140AF12B0(hMissile, *(int*)sub_0000000140502C70((int*)(&nHoming), (int*)(&nLeast), (int*)(&nMost)));
    }
    if (MissileLinkIsValid((Object_140AF4810*)&ptCreate->tLink))
        sub_0000000140AF4850(hMissile, (Object_140AF4850_1*)&ptCreate->tLink);
    if (ptCreate->nFlags & 0x1000)
        STATLIST_SetUnitStat(hMissile, 19, ptCreate->n58, 0);
    if (ptCreate->nFlags & 0x20000)
    {
        int nHitClass = MISSILE_GetHitClass(hMissile);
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

// 0x0000000140DDC790
UNIT* sub_0000000140DDC790(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_140DDC790 tLocal1;
    tLocal1 = *(Object_140DDC790*)pArg2;
    tLocal1.n24 += nArg3;
    tLocal1.n28 += nArg4;
    return MISSILES_CreateMissileFromParams((D2GameStrc*)pArg1, (MissileParams*)(&tLocal1));
}

// 0x0000000140DDC830
bool sub_0000000140DDC830(void* pArg1, void* pArg2)
{
    void** pLocal1 = nullptr;
    unsigned int nLocal2 = 0;
    ROOM* pLocal3 = (ROOM*)ClientGetRoom(pArg1);
    if (pLocal3)
        RoomGetClientRooms(pLocal3, (ROOM***)(&pLocal1), (int*)(&nLocal2));
    void* pLocal4;
    void* pLocal5 = *(void**)sub_0000000140DDDB00(&pLocal4, &pArg2);
    void* pLocal6 = pLocal5;
    void* pLocal7 = &pLocal1[(unsigned long long)nLocal2];
    void** pLocal8 = pLocal1;
    return sub_0000000140DDDA90(pLocal8, pLocal7, pLocal6);
}

// 0x0000000140DDC8E0
void MISSILES_SyncToClient(D2ClientStrc* ptClient, D2GameStrc* ptGame, UNIT* hMissile, int bDelta)
{
#line 573 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != UNIT_MISSILE)
        return;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (!hOwner)
        return;
#line 585 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    D2MissilesTxt* ptStats = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(ptGame->gameVersion, UnitGetClassEx(hMissile, __FILE__, __LINE__)));
#line 586 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    D2_ASSERT(ptStats);
    if (!ptStats || (!(ptStats->an24[0] & gdwBitMasks[5]) && !((D2MissileUnitStrc*)hMissile)->bSync && !sub_0000000140AF4F00(hMissile, ptClient->n270)))
        return;
    D2MissilePacketStrc tPacket;
    memset(&tPacket, 0, sizeof(tPacket));
    tPacket.nHeader = 0x73;
    tPacket.n01 = 0;
    tPacket.nMissiles = 1;
    tPacket.nSkillId = MISSILE_GetSkill(hMissile);
    tPacket.nCastId = GetUnitCastId(hMissile);
    tPacket.nOwnerType = UnitGetType(hOwner);
#line 603 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    tPacket.nOwnerId = UnitGetIdEx(hOwner, __FILE__, __LINE__);
    D2MissileEntryStrc& tEntry = tPacket.atMissiles[0];
#line 605 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    tEntry.nMissileId = UnitGetIdEx(hMissile, __FILE__, __LINE__);
    tEntry.wClass = MissileGetClassIdFromUnit(hMissile);
    tEntry.nX = UnitGetGameX(hMissile);
    tEntry.nY = UnitGetGameY(hMissile);
    if (bDelta)
    {
        tEntry.nDX = sub_00000001409F5770(hMissile) - tEntry.nX;
        tEntry.nDY = sub_00000001409F57A0(hMissile) - tEntry.nY;
    }
    tEntry.wFrames = MISSILE_GetFramesLeft(hMissile);
    tEntry.nLevel = MISSILE_GetLevel(hMissile);
    tEntry.nPierce = StatsGetCurrentStat(hMissile, 328, 0);
    D2MissileValueStrc* pt1E = (D2MissileValueStrc*)sub_0000000140AF7D60(hMissile);
    if (pt1E)
        tEntry.t1E = *pt1E;
    D2MissileValueStrc* pt22 = (D2MissileValueStrc*)sub_0000000140AF7F00(hMissile);
    if (pt22)
        tEntry.t22 = *pt22;
    tEntry.n04 = -1;
    tEntry.b08 = 6;
    tEntry.n09 = -1;
    tEntry.b0D = 6;
    int n26 = sub_0000000140AF3FC0(hMissile);
    tEntry.n26 = n26;
    tEntry.b2A = ((unsigned char(*)(UNIT*))sub_0000000140AF3E20)(hMissile);
    sub_0000000140A3EC90((Object_140A3EC90*)UNITS_GetSeed(hMissile), &tEntry.nSeedLow, &tEntry.nSeedHigh);
    D2MissilePathStrc* ptPath = (D2MissilePathStrc*)sub_0000000140AF4980(hMissile);
    if (ptPath)
        tEntry.t33 = *ptPath;
    sub_0000000140C79E60(ptClient, &tPacket);
}

// 0x0000000140DDCD50
void sub_0000000140DDCD50(void* pArg1, void* pArg2, void* pArg3)
{
    D2ClientStrc* pLocal1 = (D2ClientStrc*)sub_0000000140C83BB0(pArg1);
    for (D2ClientStrc* pLocal2 = pLocal1 ? CLIENTS_GetNext(pLocal1) : nullptr; pLocal1; pLocal1 = pLocal2, pLocal2 = pLocal1 ? CLIENTS_GetNext(pLocal1) : nullptr)
    {
        if (sub_0000000140DDC830(pLocal1, pArg2))
            sub_0000000140C79F40(pLocal1, (UNIT*)pArg2, (UNIT*)pArg3);
    }
}

// 0x0000000140DDCE20
void sub_0000000140DDCE20(void* pArg1, void* pArg2)
{
    D2ClientStrc* pLocal1 = (D2ClientStrc*)sub_0000000140C83BB0(pArg1);
    for (D2ClientStrc* pLocal2 = pLocal1 ? CLIENTS_GetNext(pLocal1) : nullptr; pLocal1; pLocal1 = pLocal2, pLocal2 = pLocal1 ? CLIENTS_GetNext(pLocal1) : nullptr)
    {
        if (sub_0000000140DDC830(pLocal1, pArg2))
            ClientSend_SCMD_REMOVEMISSILE(pLocal1, pArg2);
    }
}

// 0x0000000140DDCFA0
static void MISSILES_ApplyMissileDamage(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, unsigned char nArg6, unsigned char nArg7)
{
    PLAYER_ApplyWeaponStatsForSkill(pArg3, 0);
    Object_140DDCFA0 tLocal1;
    MISSILE_GetSpecialParamValue(&tLocal1, pArg3, pArg4, pArg2, nArg5, nArg6, nArg7);
    sub_0000000140AF76A0(pArg3, pArg2, &tLocal1, nArg5);
    sub_0000000140BE2D50((UNIT*)pArg3, 0);
}

// 0x0000000140DDD070
static void sub_0000000140DDD070(D2GameStrc* pArg1, UNIT* hMissile, UNIT* hSource)
{
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    D2_ASSERT(hSource && hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hSource || !hMissile || UnitGetType(hMissile) != 3)
        return;
#line 119 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    D2_ASSERT(UnitGetType(hSource) == UNIT_PLAYER || UnitGetType(hSource) == UNIT_MONSTER);
    if (UnitGetType(hSource) && UnitGetType(hSource) != 1)
        return;
    int nLocal1 = UnitGetClassEx(hMissile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp", 125);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* ptStats = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
#line 126 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\Missiles.cpp"
    D2_ASSERT(ptStats);
    if (!(ptStats->an24[0] & gdwBitMasks[2]))
        return;
    int nLocal3 = StatsGetCurrentStat(hSource, 166, 0);
    int nLocal4 = nLocal3 + sub_0000000140912590(hSource, 156, 0);
    if (!UnitGetType(hSource))
    {
        UNIT* pLocal5 = sub_0000000140BE2AC0(hSource);
        if (pLocal5)
            nLocal4 += sub_00000001409D8060(hSource, pLocal5, nullptr, 3, nullptr);
    }
    if (nLocal4 == 0)
        return;
    int nLocal6 = STATLIST_GetUnitBaseStat(hSource, 328, 0);
    D2SeedStrc tLocal7;
    sub_0000000140A3EC10(&tLocal7, nLocal6);
    int nLocal8 = 0;
    int nLocal9 = 4;
    int nLocal10 = 1;
    while (nLocal10 != 0 && nLocal8 < nLocal9)
    {
        if (sub_0000000140491090((D2SeedStrc*)(&tLocal7), 100) < nLocal4)
            ++nLocal8;
        else
            nLocal10 = 0;
    }
    STATLIST_SetUnitStat(hMissile, 328, nLocal8, 0);
}

